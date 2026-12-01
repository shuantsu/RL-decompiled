/* class_141a60a38::vf7 @ 0x140272c40
 * name: class_141a60a38::vf7 (vtable); C name class_141a60a38__vf7
 * 985 bytes, 66 blocks, 261 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140272c5c (indirect)
 *   0x140272c97 (indirect)
 *   0x140272cb8 sub_14026ed60
 *   0x140272cfe sub_1402c4250
 *   0x140272d69 sub_1402c4290
 *   0x140272e8d (indirect)
 *   0x140272edb sub_14026ed60
 *   0x140272f10 sub_1402c4250
 *   0x140272f79 sub_1402c4290
 * structure: 32 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423afe08 g_1423afe08 read|write 4
 * class: class_141a60a38 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x141a60a38 vtable_141a60a38 [code]
 * interface:
 *   signature: i64@rax class_141a60a38__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a60a38; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x9c_32 */

struct s_140272c40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140272c40_32) == 25, "");

// 0x140272c40 class_141a60a38__vf7 (985 bytes)
// likely: the result (heuristic)
uint64_t class_141a60a38__vf7(struct class_141a60a38 *this, uint64_t a2)
{
    void *v1, *v3, *v11, *v25, *v28, *v34, *v42;
    uint64_t v2, v9, v12, v13, v14, v15, v17, v18, v23, v26, v27, v30, v32, v40, v43, v44, v45, v46, v48,
        v49;
    struct s_140272c40_32 *v4;
    int32_t v5, v6, v8, v10, v20, v21, v24, v35, v36, v37, v39, v41;
    uint32_t v7, v16, v19, v38, v47, v50;
    uint128_t v22;
    int64_t v29;
    uint16_t v31, v33;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    v1 = (void *)this->f0x88_64;
    v2 = VCALL(v1, 13)(v1) /* likely */;
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v3 = (void *)this->f0x88_64;
    v4 = (struct s_140272c40_32 *)VCALL(v3, 6)(v3) /* likely */;
    v5 = v4->f0x4_32;
    if (v5 < 2) {
        v2 = (uint64_t)v4;
    } else {
        v2 = sub_14026ed60(v4, shadow_0, 0, (uint32_t)(v5 - 1));
    }
    v6 = v4->f0x4_32;
    v7 = this->f0x9c_32;
    v8 = v6 - v7;
    if (v8 >= v6) {
        if (v8 > v6) {
            if ((int32_t)v4->f0x8_32 < v8) {
                if ((uint32_t)v6 == v7) {
                    v9 = 0;
                } else {
                    v9 = sub_1402c4250((int64_t)v8 << 5, 16) /* likely */;
                }
                v10 = v4->f0x4_32;
                if (v10 >= 1) {
                    v11 = (void *)(v9 + 16);
                    v12 = v10;
                    do {
                        if ((uint64_t)v11 != 16) {
                            v13 = v4->f0x10_64 + (0xfffffffffffffff0 - v9) + (uint64_t)v11;
                            *(uint64_u *)(v11 - 16) = *(uint64_u *)v13;
                            *(uint64_u *)(v11 - 8) = *(uint64_u *)(v13 + 8);
                            *(uint64_u *)v11 = *(uint64_u *)(v13 + 16);
                            *(uint64_u *)(v11 + 8) = *(uint64_u *)(v13 + 24);
                        }
                        v11 = v11 + 32;
                        v12 = v12 - 1;
                    } while (v12 != 0);
                }
                v14 = v4->f0x10_64;
                if (v14 != 0 && v4->f0x18_8 != 0) {
                    sub_1402c4290(v14);
                }
                v4->f0x10_64 = v9;
                a2 = shadow_1;
                v4->f0x18_8 = 1;
                v4->f0x8_32 = v8;
            }
        }
        *(uint32_u *)shadow_0 = v6;
        if (v6 >= v8) {
            v2 = v6;
        } else {
            v15 = (int64_t)v6 << 5;
            v16 = v6;
            v17 = v8 - (int64_t)v6;
            do {
                v18 = v4->f0x10_64 + v15;
                *(uint64_u *)shadow_0 = v18;
                if (v18 != 0) {
                    *(uint64_u *)v18 = 0;
                    *(uint64_u *)(v18 + 8) = 0;
                    *(uint64_u *)(v18 + 16) = 0;
                    *(uint64_u *)(v18 + 24) = 0;
                }
                v19 = v16 + 1;
                *(uint32_u *)shadow_0 = v19;
                v15 = v15 + 32;
                v16 = v19;
                v17 = v17 - 1;
            } while (v17 != 0);
            v2 = v6;
        }
    }
    v4->f0x4_32 = v8;
    this->f0x9c_32 = 0;
    v20 = v4->f0x4_32;
    if (v20 < 1) {
        v21 = v20;
    } else {
        v22 = 0;
        v23 = 0;
        v24 = 0;
        do {
            v25 = (void *)(v4->f0x10_64 + v23);
            v26 = *(uint64_u *)v25;
            if (v26 != (uint64_t)v22 || *(uint64_u *)(v25 + 8) != (uint64_t)v_shuffle8x16(v22, v22, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) {
                v22 = *(uint128_u *)v25;
                v27 = *(uint64_u *)(v25 + 8) - v26;
                v28 = (void *)(v26 + 70);
                v29 = 0;
                for (;;) {
                    v30 = v27 + (uint64_t)v28;
                    v31 = *(uint16_u *)(v30 - 6);
                    if (*(uint16_u *)v28 < v31) {
                        v32 = v31;
                    } else {
                        v33 = *(uint16_u *)(v28 - 6);
                        if (*(uint16_u *)v30 >= v33) goto continue_140272e66;
                        v32 = v33;
                    }
                    v2 = (v32 & 0xffffffffffffff00) | 1;
                    break;
                continue_140272e66:
                    v29 = v29 + 1;
                    if (v29 >= 3) {
                        v2 = ((uint64_t)v33 & 0xffffffffffffff00) | 0;
                        break;
                    }
                    v28 = v28 + 2;
                }
                if ((uint8_t)v2 == 0) goto continue_b37;
            } else {
                v22 = *(uint128_u *)v25;
            }
            v34 = (void *)this->f0x88_64;
            VCALL(v34, 7)(v34, v25, a2, v26) /* likely */;
            *(uint64_u *)v25 = 0;
            *(uint64_u *)(v25 + 8) = 0;
            this->f0x9c_32 = this->f0x9c_32 + 1;
            *(uint32_u *)&g_1423afe08 = *(uint32_u *)&g_1423afe08 - 1;
            v2 = 0;
        continue_b37:
            v35 = v4->f0x4_32;
            v36 = v24 + 1;
            v23 = v23 + 32;
            v24 = v36;
        } while (v24 < v35);
        v21 = v35;
    }
    if (v21 >= 2) {
        v2 = sub_14026ed60(v4, shadow_0, 0, (uint32_t)(v21 - 1));
    }
    v37 = v4->f0x4_32;
    v38 = this->f0x9c_32;
    v39 = v37 - v38;
    if (v39 >= v37) {
        if (v39 > v37) {
            if ((int32_t)v4->f0x8_32 < v39) {
                if ((uint32_t)v37 == v38) {
                    v40 = 0;
                } else {
                    v40 = sub_1402c4250((int64_t)v39 << 5, 16) /* likely */;
                }
                v41 = v4->f0x4_32;
                if (v41 >= 1) {
                    v42 = (void *)(v40 + 16);
                    v43 = v41;
                    do {
                        if ((uint64_t)v42 != 16) {
                            v44 = v4->f0x10_64 + (0xfffffffffffffff0 - v40) + (uint64_t)v42;
                            *(uint64_u *)(v42 - 16) = *(uint64_u *)v44;
                            *(uint64_u *)(v42 - 8) = *(uint64_u *)(v44 + 8);
                            *(uint64_u *)v42 = *(uint64_u *)(v44 + 16);
                            *(uint64_u *)(v42 + 8) = *(uint64_u *)(v44 + 24);
                        }
                        v42 = v42 + 32;
                        v43 = v43 - 1;
                    } while (v43 != 0);
                }
                v45 = v4->f0x10_64;
                if (v45 != 0 && v4->f0x18_8 != 0) {
                    sub_1402c4290(v45);
                }
                v4->f0x18_8 = 1;
                v4->f0x10_64 = v40;
                v4->f0x8_32 = v39;
            }
        }
        *(uint32_u *)shadow_0 = v37;
        if (v37 >= v39) {
            v2 = v37;
        } else {
            v46 = (int64_t)v37 << 5;
            v47 = v37;
            v48 = v39 - (int64_t)v37;
            do {
                v49 = v4->f0x10_64 + v46;
                *(uint64_u *)shadow_0 = v49;
                if (v49 != 0) {
                    *(uint64_u *)v49 = 0;
                    *(uint64_u *)(v49 + 8) = 0;
                    *(uint64_u *)(v49 + 16) = 0;
                    *(uint64_u *)(v49 + 24) = 0;
                }
                v50 = v47 + 1;
                *(uint32_u *)shadow_0 = v50;
                v46 = v46 + 32;
                v47 = v50;
                v48 = v48 - 1;
            } while (v48 != 0);
            v2 = v37;
        }
    }
    v4->f0x4_32 = v39;
    this->f0x9c_32 = 0;
    return v2;
}
