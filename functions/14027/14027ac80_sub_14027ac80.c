/* sub_14027ac80 @ 0x14027ac80
 * 673 bytes, 39 blocks, 173 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14027ac98 (indirect)
 *   0x14027acd9 (indirect)
 *   0x14027acfa sub_14026ed60
 *   0x14027ad9b (indirect)
 *   0x14027addc sub_14026ed60
 *   0x14027ae16 sub_1402c4250
 *   0x14027ae89 sub_1402c4290
 * structure: 18 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a609d0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_14027ac80(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a609d0; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64 */

struct class_141a60bd8; /* likely: a class, its layout is in types.h */

struct class_141a60940; /* likely: a class, its layout is in types.h */

struct s_14027ac80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027ac80_32) == 25, "");

struct s_14027ac80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027ac80_33) == 72, "");

struct s_14027ac80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027ac80_34) == 72, "");

// 0x14027ac80 sub_14027ac80 (673 bytes)
// likely: the result; parameter a2 (heuristic)
uint64_t sub_14027ac80(struct class_141a609d0 *this, struct class_141a60bd8 *a2)
{
    struct class_141a60940 *v1, *v3, *v19;
    uint64_t v2, v10, v11, v24, v27, v28, v29, v30, v32;
    struct s_14027ac80_32 *v4;
    int32_t v5, v6, v7, v12, v20, v21, v22, v23, v25;
    uint32_t v8, v18, v31, v33;
    uint128_t v9, v17;
    void *v13, *v15, *v16, *v26;
    struct s_14027ac80_33 *v14;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct class_141a60940 *)this->f0xe0_64;
    v2 = v1->vt->vf13(v1) /* likely */;
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v3 = (struct class_141a60940 *)this->f0xe0_64;
    v4 = (struct s_14027ac80_32 *)v3->vt->vf6(v3) /* likely */;
    v5 = v4->f0x4_32;
    if (v5 < 2) {
        v2 = (uint64_t)v4;
    } else {
        v2 = sub_14026ed60(v4, shadow_0, 0, (uint32_t)(v5 - 1));
    }
    v6 = v4->f0x4_32;
    if (v6 < 1) {
        v7 = v6;
        v8 = 0;
    } else {
        v9 = 0;
        v10 = 0;
        v11 = (uint32_t)v6;
        v8 = 0;
        v12 = 0;
        do {
            v13 = (void *)(v4->f0x10_64 + v10);
            v14 = *(ptr_u *)v13;
            if ((uint64_t)v14 != (uint64_t)v9 || *(uint64_u *)(v13 + 8) != (uint64_t)v_shuffle8x16(v9, v9, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) {
                v9 = *(uint128_u *)v13;
                v15 = *(ptr_u *)(*(uint64_u *)(v13 + 8) + 64);
                v16 = (void *)v14->f0x40_64;
                v17 = v_fcmp_olt32x4(*(uint128_u *)(v15 + 16), *(uint128_u *)v16) | v_fcmp_olt32x4(*(uint128_u *)(v16 + 16), *(uint128_u *)v15);
                v18 = v_shuffle8x16(v17, v17, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
                if (((uint32_t)v17 | (uint32_t)v_shuffle8x16(v17, v17, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) | v18) == 0) {
                    v2 = v18;
                    goto continue_b10;
                }
            } else {
                v9 = *(uint128_u *)v13;
            }
            v19 = (struct class_141a60940 *)this->f0xe0_64;
            v19->vt->vf7_DumpTempAllocsToFile(v19, v13, a2, v11) /* likely */;
            *(uint64_u *)v13 = 0;
            *(uint64_u *)(v13 + 8) = 0;
            v8 = v8 + 1;
            v2 = 0;
        continue_b10:
            v20 = v4->f0x4_32;
            v21 = v12 + 1;
            v10 = v10 + 32;
            v11 = (uint32_t)v20;
            v12 = v21;
        } while (v12 < v20);
        v7 = v20;
    }
    if (v7 >= 2) {
        v2 = sub_14026ed60(v4, shadow_0, 0, (uint32_t)(v7 - 1));
    }
    v22 = v4->f0x4_32;
    v23 = v22 - v8;
    if (v23 < v22) {
        v4->f0x4_32 = v23;
        return v2;
    }
    if (v23 > v22) {
        if ((int32_t)v4->f0x8_32 < v23) {
            if ((uint32_t)v22 == v8) {
                v24 = 0;
            } else {
                v24 = sub_1402c4250((int64_t)v23 << 5, 16) /* likely */;
            }
            v25 = v4->f0x4_32;
            if (v25 >= 1) {
                v26 = (void *)(v24 + 16);
                v27 = v25;
                do {
                    if ((uint64_t)v26 != 16) {
                        v28 = v4->f0x10_64 + (0xfffffffffffffff0 - v24) + (uint64_t)v26;
                        *(uint64_u *)(v26 - 16) = *(uint64_u *)v28;
                        *(uint64_u *)(v26 - 8) = *(uint64_u *)(v28 + 8);
                        *(uint64_u *)v26 = *(uint64_u *)(v28 + 16);
                        *(uint64_u *)(v26 + 8) = *(uint64_u *)(v28 + 24);
                    }
                    v26 = v26 + 32;
                    v27 = v27 - 1;
                } while (v27 != 0);
            }
            v29 = v4->f0x10_64;
            if (v29 != 0 && v4->f0x18_8 != 0) {
                sub_1402c4290(v29);
            }
            v4->f0x18_8 = 1;
            v4->f0x10_64 = v24;
            v4->f0x8_32 = v23;
        }
    }
    *(uint32_u *)shadow_0 = v22;
    if (v22 >= v23) {
        v2 = v22;
        v4->f0x4_32 = v23;
        return v2;
    }
    v30 = (int64_t)v22 << 5;
    v31 = v22;
    v32 = v23 - (int64_t)v22;
    do {
        v2 = v4->f0x10_64 + v30;
        *(uint64_u *)shadow_0 = v2;
        if (v2 != 0) {
            *(uint64_u *)v2 = 0;
            *(uint64_u *)(v2 + 8) = 0;
            *(uint64_u *)(v2 + 16) = 0;
            *(uint64_u *)(v2 + 24) = 0;
        }
        v33 = v31 + 1;
        *(uint32_u *)shadow_0 = v33;
        v30 = v30 + 32;
        v31 = v33;
        v32 = v32 - 1;
    } while (v32 != 0);
    v4->f0x4_32 = v23;
    return v2;
}
