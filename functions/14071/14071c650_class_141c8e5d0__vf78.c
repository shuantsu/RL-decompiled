/* class_141c8e5d0::vf78 @ 0x14071c650
 * name: class_141c8e5d0::vf78 (vtable); C name class_141c8e5d0__vf78
 * 416 bytes, 23 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071c65e sub_1406f9b40
 *   0x14071c6d0 sub_140324c10
 *   0x14071c6f8 sub_1402d7bd0
 *   0x14071c71b sub_140324c10
 *   0x14071c75c (indirect)
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c8e5d0 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141c8e5d0 vtable_141c8e5d0 [code]
 * interface:
 *   signature: void class_141c8e5d0__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c8e5d0; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32 */

struct s_1406f9b40_0; /* likely: accessed elsewhere (types.h) */

struct s_14071c650_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[12];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071c650_32) == 264, "");

// 0x14071c650 class_141c8e5d0__vf78 (416 bytes)
// likely: that there is no result (heuristic)
void class_141c8e5d0__vf78(struct class_141c8e5d0 *this, struct s_1406f9b40_0 *a2)
{
    struct s_14071c650_32 *v1;
    int32_t v2, v6, v11, v13, v20, v27, v28;
    uint64_t v3, v4, v8, v9, v14, v16, v18, v19, v21, v25, v26;
    void *v5, *v7, *v10, *v12, *v15, *v17, *v22;
    uint32_t v23, v24;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;

    v1 = (struct s_14071c650_32 *)sub_1406f9b40(a2);
    if (v1 == NULL) {
        return;
    }
    if ((int32_t)v1->f0xf0_32 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        if (v2 >= (int32_t)this->f0x68_32) break;
        v4 = v3 + this->f0x60_64;
        v5 = (void *)(v4 + 28);
        v6 = *(uint32_u *)v5;
        *(uint32_u *)(v4 + 24) = 0;
        if (v6 <= -1) {
            *(uint32_u *)v5 = 0;
            v7 = (void *)(v4 + 16);
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                *(uint64_u *)v7 = sub_140324c10(v8, 0, 8) /* likely */;
            }
        }
        v9 = v3 + this->f0x60_64;
        v10 = (void *)(v9 + 24);
        v11 = *(uint32_u *)(v9 + 8) + *(uint32_u *)v10;
        v12 = (void *)(v9 + 28);
        v13 = *(uint32_u *)v12;
        *(uint32_u *)v10 = v11;
        if (v11 > v13) {
            v14 = sub_1402d7bd0((uint32_t)v11, (uint32_t)v13, 12);
            *(uint32_u *)v12 = v14;
            v15 = (void *)(v9 + 16);
            v16 = *(uint64_u *)v15;
            if (v16 != 0 || (int32_t)v14 >= 1) {
                *(uint64_u *)v15 = sub_140324c10(v16, (uint32_t)(v14 * 3) << 2, 8) /* likely */;
            }
        }
        v17 = (void *)this->f0x60_64;
        if (*(int32_u *)(v17 + v3 + 8) < 1) goto continue_b18;
        v18 = 0;
        v19 = 0;
        v20 = 0;
        do {
            v21 = v3 + (uint64_t)v17;
            v22 = *(ptr_u *)(v18 + *(uint64_u *)v21);
            if (v22 != NULL) {
                if ((uint32_t)VCALL(v22, 87)(v22, v1->f0x100_64, &local_38) /* likely */ != 0) {
                    v23 = local_34;
                    v24 = local_30;
                    v25 = *(uint64_u *)(v21 + 16) + v19;
                    *(uint32_u *)v25 = local_38;
                    *(uint32_u *)(v25 + 4) = v23;
                    *(uint32_u *)(v25 + 8) = v24;
                    goto continue_b17;
                }
            }
            v26 = *(uint64_u *)(v21 + 16) + v19;
            *(uint64_u *)v26 = 0;
            *(uint32_u *)(v26 + 8) = 0;
        continue_b17:
            v17 = (void *)this->f0x60_64;
            v27 = v20 + 1;
            v18 = v18 + 8;
            v19 = v19 + 12;
            v20 = v27;
        } while (v20 < *(int32_u *)(v17 + v3 + 8));
    continue_b18:
        v28 = v2 + 1;
        v2 = v28;
        v3 = v3 + 32;
    } while (v2 < (int32_t)v1->f0xf0_32);
    return;
}
