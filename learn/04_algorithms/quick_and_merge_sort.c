#include<stdio.h>
// 快速排序算法

void quick_sort(int arr[],int start,int end){
    if(start >= end){
        return;
    }
    int left = start;
    int right = end;
    int pivot = arr[left];
    while(left < right){
      while(arr[right] >= pivot && left < right){
        right--;
      }
      arr[left] = arr[right];
      
      while(arr[left] <= pivot && left < right){
        left++;
      }
      arr[right] = arr[left];

    
    }
    arr[left] = pivot;
    quick_sort(arr,start,left-1);
    quick_sort(arr,left+1,end);
}

// 归并排序算法
void merge(int arr[],int temp[],int left,int right,int mid){
    int i = left;
    int j = mid+1;
    int k = left;
    while(i <= mid && j <= right){
        if(arr[i] <= arr[j]){
            temp[k++] = arr[i++];
        }else{
            temp[k++] = arr[j++];
        }
    }
    while(i <= mid){
        temp[k++] = arr[i++];
    }
    while(j <= right){
        temp[k++] = arr[j++];
    }
    for(i = left;i <= right;i++){
        arr[i] = temp[i];
    }
}

void merge_sort(int arr[],int temp[],int left,int right){
    if(left >= right){
        return;
    }
    int mid = (left + right) / 2;
    merge_sort(arr,temp,left,mid);
    merge_sort(arr,temp,mid+1,right);
    merge(arr,temp,left,right,mid);
}