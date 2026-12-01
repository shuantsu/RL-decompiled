/* class_141c8b7b0::vf78 @ 0x14071c1c0
 * name: class_141c8b7b0::vf78 (vtable); C name class_141c8b7b0__vf78
 * 381 bytes, 22 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071c1ce sub_1406f98a0
 *   0x14071c245 sub_140324c10
 *   0x14071c26d sub_1402d7bd0
 *   0x14071c291 sub_140324c10
 *   0x14071c2d6 (indirect)
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c8b7b0 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141c8b7b0 vtable_141c8b7b0 [code]
 * interface:
 *   signature: void class_141c8b7b0__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c8b7b0; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32 */

struct s_1406f98a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14071c1c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[12];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071c1c0_32) == 264, "");

// 0x14071c1c0 class_141c8b7b0__vf78 (381 bytes)
// likely: that there is no result (heuristic)
void class_141c8b7b0__vf78(struct class_141c8b7b0 *this, struct s_1406f98a0_0 *a2)
{
    struct s_14071c1c0_32 *v1;
    int32_t v2, v6, v11, v13, v19, v23, v24;
    uint64_t v3, v4, v8, v9, v14, v16, v18, v20, v21;
    void *v5, *v7, *v10, *v12, *v15, *v17, *v22;

    v1 = (struct s_14071c1c0_32 *)sub_1406f98a0(a2);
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
            v14 = sub_1402d7bd0((uint32_t)v11, (uint32_t)v13, 4);
            *(uint32_u *)v12 = v14;
            v15 = (void *)(v9 + 16);
            v16 = *(uint64_u *)v15;
            if (v16 != 0 || (int32_t)v14 >= 1) {
                *(uint64_u *)v15 = sub_140324c10(v16, (uint32_t)(v14 << 2), 8) /* likely */;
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
                if ((uint32_t)VCALL(v22, 84)(v22, v1->f0x100_64, *(uint64_u *)(v21 + 16) + ((int64_t)v19 << 2)) /* likely */ != 0) goto continue_b16;
            }
            *(uint32_u *)(v20 + *(uint64_u *)(v21 + 16)) = 0;
        continue_b16:
            v17 = (void *)this->f0x60_64;
            v23 = v19 + 1;
            v18 = v18 + 8;
            v19 = v23;
            v20 = v20 + 4;
        } while (v19 < *(int32_u *)(v17 + v3 + 8));
    continue_b18:
        v24 = v2 + 1;
        v2 = v24;
        v3 = v3 + 32;
    } while (v2 < (int32_t)v1->f0xf0_32);
    return;
}
