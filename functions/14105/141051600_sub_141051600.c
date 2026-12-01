/* sub_141051600 @ 0x141051600
 * 1105 bytes, 41 blocks, 279 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105182a void AK::MemoryMgr::Free(int, void*)
 *   0x141051870 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141051897 memcpy (import)
 *   0x141051900 sub_140ff6870
 *   0x1410519a5 sub_140ff6870
 *   0x141051a17 sub_141051220
 * structure: 19 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141f1dd20 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_141051600(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141051600_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    union { uint32_t f0x6_32; float f0x6_f32; };
    union { uint32_t f0xa_32; float f0xa_f32; };
    uint32_t f0xe_32;
    uint32_t f0x12_32;
    uint32_t f0x16_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141051600_1) == 26, "");

struct class_141f1dd20; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_32, f0x1f8_8, f0x1f9_8, f0x1fa_8, f0x1fb_8, f0x1fc_8, f0x1fd_8, f0x1fe_8, f0x1ff_8, f0x200_8, f0x201_8, f0x202_8, … (25 in all) */

struct s_141051600_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint16_t f0x1_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141051600_32) == 3, "");

struct s_141051600_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141051600_34 * */
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141051600_33) == 20, "");

struct s_141051600_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141051600_34) == 20, "");

// 0x141051600 sub_141051600 (1105 bytes)
// likely: the result (heuristic)
int32_t sub_141051600(struct class_141f1dd20 *this, struct s_141051600_1 *a2, uint32_t a3)
{
    uint8_t v1, v2, v6, v11, v26;
    void *v3, *v4, *v12, *v18;
    struct s_141051600_32 *v5, *v7;
    struct s_141051600_33 *v8;
    uint32_t v9, v10, v17, v20, v24, v28, v30, v31;
    uint16_t v13;
    struct s_141051600_34 *v14, *v23, *v25;
    uint64_t v15, v16, v19, v21, v22, v27, v29;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (-(int32_t)(a2->f0x4_8 != 0) & 2) | (this->f0x20b_8 & 0xfd);
    this->f0x20b_8 = v1;
    v2 = a2->f0x5_8;
    this->f0x20b_8 = (v2 != 0) | (v1 & 0xfe);
    if (v2 == 0) {
        v3 = (void *)a2 + 6;
        v4 = (void *)a2 + 6;
    } else {
        this->f0x18_f32 = a2->f0x6_f32 * 0.008726646f;
        this->f0x1c_f32 = a2->f0xa_f32 * 0.008726646f;
        this->f0x20_32 = a2->f0xe_32;
        v3 = (void *)a2 + 26;
        this->f0x24_32 = a2->f0x12_32;
        this->f0x28_32 = a2->f0x16_32;
        v4 = v3;
    }
    v5 = v4 + 20;
    this->f0x1f8_8 = *(uint8_t *)v3;
    this->f0x1f9_8 = *(uint8_t *)(v4 + 1);
    this->f0x1fa_8 = *(uint8_t *)(v4 + 2);
    this->f0x1fb_8 = *(uint8_t *)(v4 + 3);
    this->f0x1fc_8 = *(uint8_t *)(v4 + 4);
    this->f0x1fd_8 = *(uint8_t *)(v4 + 5);
    this->f0x1fe_8 = *(uint8_t *)(v4 + 6);
    this->f0x1ff_8 = *(uint8_t *)(v4 + 7);
    this->f0x200_8 = *(uint8_t *)(v4 + 8);
    this->f0x201_8 = *(uint8_t *)(v4 + 9);
    this->f0x202_8 = *(uint8_t *)(v4 + 10);
    this->f0x203_8 = *(uint8_t *)(v4 + 11);
    this->f0x204_8 = *(uint8_t *)(v4 + 12);
    this->f0x205_8 = *(uint8_t *)(v4 + 13);
    this->f0x206_8 = *(uint8_t *)(v4 + 14);
    this->f0x207_8 = *(uint8_t *)(v4 + 15);
    this->f0x208_8 = *(uint8_t *)(v4 + 16);
    this->f0x209_8 = *(uint8_t *)(v4 + 17);
    this->f0x20a_8 = *(uint8_t *)(v4 + 18);
    v6 = *(uint8_t *)(v4 + 19);
    if (v6 == 0) {
        return 2;
    }
    v7 = v5;
    v8 = (void *)this + 48;
    v9 = 0;
    v10 = a3;
    do {
        v11 = v5->f0x0_8;
        v12 = (void *)v7 + 3;
        v13 = v7->f0x1_16;
        if (v11 == v8->f0xc_8) {
            if (v13 == v8->f0x8_32 - 2 && (uint64_t)v7 != 0xfffffffffffffffd) {
                v14 = (struct s_141051600_34 *)v8->f0x0_64;
                if (v14 != NULL) {
                    if (v13 != 0) {
                        v15 = 0;
                        v16 = 0;
                        do {
                            v17 = v15 + 1;
                            v18 = (void *)v14 + (uint64_t)v17 * 12;
                            v19 = v16 + (uint64_t)v12;
                            if (f32_lessgreater(*(float_u *)v18, *(float_u *)v19)) goto L_b16;
                            if (f32_lessgreater(*(float_u *)(v18 + 4), *(float_u *)(v19 + 4)) || *(uint32_u *)(v19 + 8) != *(uint32_u *)(v18 + 8)) goto L_b16;
                            v15 = v17;
                            v16 = v16 + 12;
                        } while (v17 < v13);
                    }
                    v20 = 3;
                    goto continue_b36;
                }
            }
        }
        if (v8->f0x0_64 != 0) {
        L_b16:
            AK__MemoryMgr__Free(0) /* likely */;
        }
        v8->f0x0_64 = 0;
        v8->f0x8_32 = 0;
        v8->f0xc_8 = 0;
        v8->f0x10_32 = 1;
        if ((uint64_t)v7 == 0xfffffffffffffffd || v13 == 0) {
            v20 = 31;
        } else {
            v21 = (uint64_t)v13 + 2;
            v8->f0x10_32 = 1;
            v8->f0x8_32 = v21;
            v22 = AK__MemoryMgr__Malloc(0, (uint32_t)(v21 * 5) << 2) /* likely */;
            v8->f0x0_64 = v22;
            if (v22 == 0) {
                v8->f0x8_32 = 0;
                v20 = 52;
            } else {
                v8->f0xc_8 = v11;
                memcpy(v22 + 12, v12, (uint32_t)((uint64_t)v13 * 3) << 2) /* likely */;
                *(uint32_u *)(v8->f0x0_64 + 8) = 9;
                *(uint32_u *)v8->f0x0_64 = 0xff7fffff;
                v23 = (struct s_141051600_34 *)v8->f0x0_64;
                v23->f0x4_32 = v23->f0x10_32;
                *(uint32_u *)(v8->f0x0_64 + (uint64_t)(v8->f0x8_32 - 1) * 12 + 8) = 9;
                *(uint32_u *)(v8->f0x0_64 + (uint64_t)(v8->f0x8_32 - 1) * 12) = 0x7f7fffff;
                v24 = v8->f0x8_32;
                v25 = (struct s_141051600_34 *)v8->f0x0_64;
                *(uint32_u *)((void *)v25 + (uint64_t)(v24 - 1) * 12 + 4) = *(uint32_u *)((void *)v25 + (uint64_t)(v24 - 2) * 12 + 4);
                sub_140ff6870(v8);
                if (this->f0x1f8_8 != v9 && this->f0x1f9_8 != v9 && this->f0x1fa_8 != v9 && this->f0x1ff_8 != v9 && this->f0x202_8 != v9 && this->f0x205_8 != v9 && this->f0x208_8 != v9) {
                    v20 = 1;
                    goto continue_b36;
                }
                v26 = v8->f0xc_8;
                if (v26 != 0) {
                    if (v26 != 2) {
                        v20 = 1;
                        goto continue_b36;
                    }
                    if (v8->f0x8_32 != 0) {
                        v27 = 0;
                        do {
                            v28 = (uint32_t)v27 + 1;
                            v29 = v8->f0x0_64 + v27 * 12 + 4;
                            *(float_u *)v29 = *(float_u *)v29 + 1.0f;
                            v27 = v28;
                        } while (v28 < v8->f0x8_32);
                    }
                    v8->f0xc_8 = 0;
                    sub_140ff6870(v8);
                    v20 = 1;
                } else {
                    v8->f0xc_8 = 4;
                    v20 = 1;
                }
            }
        }
    continue_b36:
        v30 = v9 + 1;
        v5 = v12 + (uint64_t)v13 * 12;
        v31 = v10 + (uint32_t)v13 * 0xfffffff4;
        v7 = v5;
        v8 = (void *)v8 + 24;
        v9 = v30;
        v10 = v31;
    } while (v9 < v6);
    shadow_1 = (uint64_t)v5;
    shadow_2 = v31;
    if (v20 != 1) {
        return v20;
    }
    return sub_141051220(&shadow_1, &shadow_2, this);
}
