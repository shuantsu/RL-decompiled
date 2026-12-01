/* sub_14109e700 @ 0x14109e700
 * 418 bytes, 25 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109e723 AK::WriteBytesCount::WriteBytesCount(void)
 *   0x14109e730 sub_14109f020
 *   0x14109e73f AK::WriteBytesMem::WriteBytesMem(void)
 *   0x14109e74b void AK::WriteBytesMem::SetMemPool(int)
 *   0x14109e755 virtual int AK::WriteBytesCount::Count(void) const
 *   0x14109e761 virtual bool AK::WriteBytesMem::Reserve(int)
 *   0x14109e772 sub_14109f020
 *   0x14109e781 int AK::ReadBytesSkip::Count(void)
 *   0x14109e78e virtual unsigned char* AK::WriteBytesMem::Detach(void)
 *   0x14109e79e virtual AK::WriteBytesMem::~WriteBytesMem(void)
 *   0x14109e7a8 virtual AK::WriteBytesCount::~WriteBytesCount(void)
 *   0x14109e7da sub_14109ddb0
 *   0x14109e82a void AK::MemoryMgr::Free(int, void*)
 *   0x14109e85a void AK::MemoryMgr::Free(int, void*)
 *   0x14109e862 sub_14109e180
 *   0x14109e86c sub_14109e180
 *   0x14109e881 void AK::MemoryMgr::Free(int, void*)
 * structure: 16 ifs, 0 switches, 0 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14109e700(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14109d0a0_0 (likely: the first parameter of 25 functions, structs.tsv)
 */
struct s_14109e700_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
    uint32_t f0x50_32;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109e700_0) == 88, "");

// 0x14109e700 sub_14109e700 (418 bytes)
// likely: that there is no result (heuristic)
void sub_14109e700(struct s_14109e700_0 *a1)
{
    uint64_t v1, v4, v9;
    uint32_t v2, v3, v6, v7, v8, v12, v14, v15;
    bool v5, v10;
    void *v11, *v13;
    uint8_t local_58[16];
    uint8_t local_48[32];

    AK__WriteBytesCount__WriteBytesCount((struct class_142070758 *)local_58);
    if ((uint32_t)sub_14109f020(a1, local_58) != 1) {
        v1 = 0;
        v2 = 0;
        v3 = 0xffffffff;
    } else {
        AK__WriteBytesMem__WriteBytesMem((struct class_141f173a8 *)local_48);
        AK__WriteBytesMem__SetMemPool(local_48, 0);
        v4 = AK__WriteBytesCount__Count(local_58);
        if ((uint8_t)AK__WriteBytesMem__Reserve((struct class_141f173a8 *)local_48, (uint32_t)v4) == 0) {
            v1 = 0;
            v2 = 0;
            v3 = 0xffffffff;
        } else if ((uint32_t)sub_14109f020(a1, local_48) != 1) {
            v1 = 0;
            v2 = 0;
            v3 = 0xffffffff;
        } else {
            v2 = (uint32_t)AK__ReadBytesSkip__Count(local_48);
            v1 = AK__WriteBytesMem__Detach((struct class_141f173a8 *)local_48);
            v3 = 0;
        }
        AK__WriteBytesMem__dtor((struct class_141f173a8 *)local_48);
    }
    AK__WriteBytesCount__dtor((struct class_142070758 *)local_58);
    v5 = v1 == 0;
    if (!v5) {
        *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    }
    v6 = a1->f0x50_32;
    v7 = a1->f0x54_32;
    if (v6 >= v7) {
        if ((uint8_t)sub_14109ddb0((void *)a1 + 72, v7 == 0 ? 1 : (v7 >> 1) + v7) == 0) goto L_b18;
    }
    if (v6 < a1->f0x54_32) {
        v8 = a1->f0x50_32;
        a1->f0x50_32 = v8 + 1;
        v9 = ((uint64_t)v8 << 4) + a1->f0x48_64;
        v10 = v9 == 0;
        if (!v10) {
            *(uint64_u *)v9 = 0;
            *(uint32_u *)(v9 + 8) = 0;
            *(uint32_u *)(v9 + 12) = 0xffffffff;
        }
        if (!v10) {
            v11 = *(ptr_u *)v9;
            if (v11 != NULL) {
                v12 = *(uint32_u *)v11;
                *(uint32_u *)v11 = v12 - 1;
                if (v12 == 1) {
                    AK__MemoryMgr__Free(*(uint32_u *)(v9 + 12)) /* likely */;
                }
            }
            v13 = (void *)(v9 + 8);
            *(uint32_u *)v13 = 0;
            *(uint32_u *)v13 = v2;
            *(uint64_u *)v9 = v1;
            *(uint32_u *)(v9 + 12) = v3;
            if (v5) goto L_b21;
            *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
            goto L_b19;
        }
    }
L_b18:
    if (!v5) {
    L_b19:
        v14 = *(uint32_u *)v1;
        *(uint32_u *)v1 = v14 - 1;
        if (v14 == 1) {
            AK__MemoryMgr__Free(v3) /* likely */;
            sub_14109e180(a1);
            goto L_b22;
        }
    }
L_b21:
    sub_14109e180(a1);
    if (v5) {
        return;
    }
L_b22:
    v15 = *(uint32_u *)v1;
    *(uint32_u *)v1 = v15 - 1;
    if (v15 != 1) {
        return;
    }
    AK__MemoryMgr__Free(v3) /* likely */;
    return;
}
