/* class_141c8b7b0::vf81 @ 0x14071f010
 * name: class_141c8b7b0::vf81 (vtable); C name class_141c8b7b0__vf81
 * 449 bytes, 30 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071f03b sub_1406f98a0
 *   0x14071f0cd (indirect)
 * tail calls:
 *   sub_1403f5890
 * structure: 16 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141c8b7b0 (slot 81, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 81 of 0x141c8b7b0 vtable_141c8b7b0 [code]
 * interface:
 *   signature: void class_141c8b7b0__vf81(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c8b7b0; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32 */

struct s_1406f98a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14071f010_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* pointer */
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071f010_32) == 244, "");

struct s_14071f010_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071f010_33) == 648, "");

struct s_14071f010_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071f010_34) == 648, "");

struct s_14071f010_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071f010_35) == 144, "");

// 0x14071f010 class_141c8b7b0__vf81 (449 bytes)
// likely: that there is no result (heuristic)
void class_141c8b7b0__vf81(struct class_141c8b7b0 *this, struct s_1406f98a0_0 *a2)
{
    struct s_14071f010_32 *v1;
    int32_t v2, v3, v4, v10, v14, v15, v16, v17, v24, v27, v28;
    uint64_t v5, v6, v8, v9, v12, v18, v19, v21, v22, v23;
    void *v7, *v13, *v20;
    struct s_14071f010_33 *v11;
    struct s_14071f010_34 *v25;
    struct s_14071f010_35 *v26;

    if (*(uint32_u *)&g_1423b8e00 == 0 || *(uint32_u *)&g_1423c1728 != 0) {
        sub_1403f5890((void *)this + 96, 0); return;
    }
    v1 = (struct s_14071f010_32 *)sub_1406f98a0(a2);
    if (v1 == NULL) {
        sub_1403f5890((void *)this + 96, 0); return;
    }
    v2 = v1->f0xf0_32;
    if (v2 < 1) {
        v3 = v2;
    } else {
        v4 = 0;
        v5 = 0;
        v6 = 0;
        v3 = v2;
        for (;;) {
            if (v4 >= (int32_t)this->f0x68_32) break;
            v7 = (void *)v1->f0xe8_64;
            if (*(int32_u *)(v7 + v5 + 16) < 1) goto continue_b12;
            v8 = 0;
            v9 = 0;
            v10 = 0;
            do {
                v11 = *(ptr_u *)(v8 + *(uint64_u *)(v6 + this->f0x60_64));
                if (v11 == NULL) goto continue_b11;
                v12 = *(uint64_u *)(v7 + v5 + 8) + v9;
                v13 = *(ptr_u *)v12;
                if (v13 != NULL) {
                    VCALL(v13, 139)(v13, *(uint32_u *)(v12 + 8), v11->f0x280_64) /* likely */;
                }
            continue_b11:
                v7 = (void *)v1->f0xe8_64;
                v14 = v10 + 1;
                v8 = v8 + 8;
                v9 = v9 + 16;
                v10 = v14;
            } while (v10 < *(int32_u *)(v7 + v5 + 16));
        continue_b12:
            v15 = v1->f0xf0_32;
            v16 = v4 + 1;
            if (v16 >= v15) {
                v3 = v15;
                break;
            }
            v4 = v16;
            v5 = v5 + 40;
            v6 = v6 + 32;
            v3 = v15;
        }
    }
    if (v3 < 1) {
        sub_1403f5890((void *)this + 96, 0); return;
    }
    v17 = 0;
    v18 = 0;
    v19 = 0;
    do {
        if (v17 >= (int32_t)this->f0x68_32) break;
        v20 = (void *)v1->f0xe8_64;
        v21 = v18 + (uint64_t)v20;
        if (*(int32_u *)(v21 + 32) < 1) goto continue_b23;
        v22 = (int64_t)*(int32_u *)(v21 + 16) << 3;
        v23 = 0;
        v24 = 0;
        do {
            v25 = *(ptr_u *)(*(uint64_u *)(v19 + this->f0x60_64) + v22 + v23);
            if (v25 == NULL) goto continue_14071f180;
            v26 = *(ptr_u *)(v23 + *(uint64_u *)(v20 + v18 + 24));
            if (v26 != NULL) {
                v26->f0x88_64 = v25->f0x280_64;
            }
        continue_14071f180:
            v20 = (void *)v1->f0xe8_64;
            v27 = v24 + 1;
            v23 = v23 + 8;
            v24 = v27;
        } while (v24 < *(int32_u *)(v20 + v18 + 32));
    continue_b23:
        v28 = v17 + 1;
        v17 = v28;
        v18 = v18 + 40;
        v19 = v19 + 32;
    } while (v17 < (int32_t)v1->f0xf0_32);
    sub_1403f5890((void *)this + 96, 0); return;
}
