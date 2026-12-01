/* class_141ce1b48::vf53 @ 0x14090d2b0
 * name: class_141ce1b48::vf53 (vtable); C name class_141ce1b48__vf53
 * 840 bytes, 52 blocks, 209 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14090d304 sub_14033eb60
 *   0x14090d310 sub_14033eb60
 *   0x14090d356 sub_140324c10
 *   0x14090d381 sub_140324c10
 *   0x14090d3c0 sub_1408ee4d0
 *   0x14090d3cd sub_1417096b8
 *   0x14090d408 sub_140324c10
 *   0x14090d44c (indirect)
 *   0x14090d4c3 (indirect)
 *   0x14090d4e3 (indirect)
 *   0x14090d500 (indirect)
 *   0x14090d52f (indirect)
 *   0x14090d56c sub_140324c10
 * structure: 30 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e08 g_1423b8e08 read 4
 *   0x1424f69cc g_1424f69cc read 4
 * class: class_141ce1b48 (slot 53, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 53 of 0x141ce1b48 vtable_141ce1b48 [code]
 * interface:
 *   signature: void class_141ce1b48__vf53(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ce1b48::vf13 at 0x14090ca00, through class_141ce1b48::vf53 (vf53_DumpTempAllocsToFile)
 */
struct class_141ce1b48; /* likely: a class, its layout is in types.h; fields used here: f0x130_64, f0x138_32, f0x140_64, f0x1c0_64, f0x1c8_32, f0x1cc_32 */

struct s_14090d2b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14090d2b0_32) == 28, "");

struct s_1408ee4d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14090d2b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint8_t f0x64_8;
    uint8_t _pad_0x65[3];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14090d2b0_33) == 112, "");

struct s_14090d2b0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[40];
    uint8_t f0x44_8;
    uint8_t _pad_0x45[3];
    uint64_t f0x48_64; /* pointer */
    uint8_t _pad_0x50[4];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[96];
    uint64_t f0xb8_64; /* pointer */
    uint8_t _pad_0xc0[96];
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[16];
    uint64_t f0x138_64; /* pointer */
    uint32_t f0x140_32;
    uint32_t f0x144_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14090d2b0_34) == 328, "");

// 0x14090d2b0 class_141ce1b48__vf53 (840 bytes)
// likely: that there is no result (heuristic)
void class_141ce1b48__vf53(struct class_141ce1b48 *this, uint32_t a2)
{
    uint64_t v1, v4, v6, v10, v14, v19, v20, v25, v32, v33, v36, v38, v41;
    int32_t v2, v5, v15, v16, v21, v24, v26, v31, v37, v39, v40, v42, v43, v44;
    struct s_14090d2b0_32 *v3;
    void *v7, *v9, *v11, *v13, *v23, *v28, *v29, *v30, *v34;
    uint32_t v8, v12, v18, v35;
    struct s_1408ee4d0_0 *v17;
    struct s_14090d2b0_33 *v22;
    struct s_14090d2b0_34 *v27;

    if ((a2 & 0xfffc0001) == 0) {
        if ((int32_t)this->f0x138_32 >= 1) {
            v1 = 0;
            v2 = 0;
            do {
                v3 = *(ptr_u *)(v1 + this->f0x130_64);
                sub_14033eb60((void *)v3 + 328);
                sub_14033eb60((void *)v3 + 416);
                if ((int32_t)v3->f0x18_32 < 1) goto continue_b12;
                v4 = 0;
                v5 = 0;
                do {
                    v6 = v3->f0x10_64 + v4;
                    v7 = (void *)(v6 + 20);
                    v8 = *(uint32_u *)v7;
                    *(uint32_u *)(v6 + 16) = 0;
                    if (v8 != 0) {
                        *(uint32_u *)v7 = 0;
                        v9 = (void *)(v6 + 8);
                        v10 = *(uint64_u *)v9;
                        if (v10 != 0) {
                            *(uint64_u *)v9 = sub_140324c10(v10, 0, 8) /* likely */;
                        }
                    }
                    v11 = (void *)(v6 + 36);
                    v12 = *(uint32_u *)v11;
                    *(uint32_u *)(v6 + 32) = 0;
                    if (v12 == 0) goto continue_b11;
                    *(uint32_u *)v11 = 0;
                    v13 = (void *)(v6 + 24);
                    v14 = *(uint64_u *)v13;
                    if (v14 != 0) {
                        *(uint64_u *)v13 = sub_140324c10(v14, 0, 8) /* likely */;
                    }
                continue_b11:
                    v15 = v5 + 1;
                    v4 = v4 + 72;
                    v5 = v15;
                } while (v5 < (int32_t)v3->f0x18_32);
            continue_b12:
                v16 = v2 + 1;
                v1 = v1 + 8;
                v2 = v16;
            } while (v2 < (int32_t)this->f0x138_32);
        }
        v17 = (struct s_1408ee4d0_0 *)this->f0x140_64;
        if (v17 != NULL) {
            sub_1408ee4d0(v17);
            sub_14038f780();
        }
        this->f0x140_64 = 0;
        v18 = this->f0x1cc_32;
        this->f0x1c8_32 = 0;
        if (v18 != 0) {
            this->f0x1cc_32 = 0;
            v19 = this->f0x1c0_64;
            if (v19 != 0) {
                this->f0x1c0_64 = sub_140324c10(v19, 0, 8) /* likely */;
            }
        }
    }
    if ((a2 & 0x4051) == 0) {
        if ((int32_t)this->f0x138_32 >= 1) {
            v20 = 0;
            v21 = 0;
            do {
                v22 = *(ptr_u *)(v20 + this->f0x130_64);
                v23 = (void *)v22->f0x68_64;
                if (v23 != NULL) {
                    VCALL(v23, 0)(v23, 1, 0) /* likely */;
                    v22->f0x68_64 = 0;
                }
                v24 = v21 + 1;
                v22->f0x64_8 = 2;
                v20 = v20 + 8;
                v21 = v24;
            } while (v21 < (int32_t)this->f0x138_32);
        }
    }
    if (((a2 & 0xffffdffd) != 0 && *(uint32_u *)&g_1424f69cc == 0) || *(uint32_u *)&g_1423b8e08 != 0) {
        return;
    }
    if ((int32_t)this->f0x138_32 < 1) {
        return;
    }
    v25 = 0;
    v26 = 0;
    do {
        v27 = *(ptr_u *)(v25 + this->f0x130_64);
        v28 = (void *)v27->f0xb8_64;
        if (v28 != NULL) {
            VCALL(v28, 0)(v28, 1, 0) /* likely */;
        }
        v27->f0xb8_64 = 0;
        v29 = (void *)v27->f0x120_64;
        if (v29 != NULL) {
            VCALL(v29, 0)(v29, 1, 0) /* likely */;
        }
        v27->f0x120_64 = 0;
        v30 = (void *)v27->f0x48_64;
        if (v30 != NULL) {
            VCALL(v30, 0)(v30, 1, 0) /* likely */;
            v27->f0x48_64 = 0;
        }
        v27->f0x44_8 = 2;
        v31 = v27->f0x140_32;
        if (v31 >= 1) {
            v32 = 0;
            v33 = v31;
            do {
                v34 = (void *)(v27->f0x138_64 + v32);
                VCALL(v34, 0)(v34, 0) /* likely */;
                v32 = v32 + 232;
                v33 = v33 - 1;
            } while (v33 != 0);
        }
        v35 = v27->f0x144_32;
        v27->f0x140_32 = 0;
        if (v35 != 0) {
            v27->f0x144_32 = 0;
            v36 = v27->f0x138_64;
            if (v36 != 0) {
                v27->f0x138_64 = sub_140324c10(v36, 0, 8) /* likely */;
            }
        }
        v37 = v27->f0x8_32;
        v27->f0x54_32 = 0;
        if (v37 >= 1) {
            v38 = 0;
            v39 = 0;
            do {
                v38 = v38 + 16;
                v40 = v39 + 1;
                *(uint64_u *)(v27->f0x0_64 + v38 - 12) = 0;
                v39 = v40;
            } while (v39 < (int32_t)v27->f0x8_32);
        }
        if ((int32_t)v27->f0x18_32 < 1) goto continue_b49;
        v41 = 0;
        v42 = 0;
        do {
            v41 = v41 + 72;
            v43 = v42 + 1;
            *(uint32_u *)(v41 + v27->f0x10_64 - 72) = 0;
            v42 = v43;
        } while (v42 < (int32_t)v27->f0x18_32);
    continue_b49:
        v44 = v26 + 1;
        v25 = v25 + 8;
        v26 = v44;
    } while (v26 < (int32_t)this->f0x138_32);
    return;
}
