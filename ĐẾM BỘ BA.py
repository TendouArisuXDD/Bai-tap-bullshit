n,s=map(int,input().split())
a=list(map(int, input().split()))
a.sort()
dem=0
for i in range(n-2):
    l=i+1
    r=n-1
    while l<r:
        tong=a[i]+a[l]+a[r]
        if tong<s:
            l+=1
        elif tong>s:
            r-=1
        else:
            if a[l]==a[r]:
                m=r-l+1
                dem+=m*(m-1)//2
                break
            x,y=1,1
            while l+1<r and a[l]==a[l+1]:
                x+=1
                l+=1
            while r-1>l and a[r]==a[r-1]:
                y+=1
                r-=1
            dem+=x*y
            l+=1
            r-=1
print(dem)