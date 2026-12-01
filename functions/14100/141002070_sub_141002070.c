/* sub_141002070 @ 0x141002070
 * 744 bytes, 38 blocks, 188 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410021d7 sub_140fbdf00
 *   0x1410022e7 sub_140fbc430
 * structure: 21 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141f1c420 g_141f1c420 read|addr|indexed 4
 *   0x142517b90 g_142517b90 read 4
 * interface:
 *   signature: void sub_141002070(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fbb960_0 (likely: the first parameter of 25 functions, structs.tsv)
 */
struct s_141002070_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141002070_1) == 32, "");

struct s_141002070_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141002070_34 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141002070_3) == 16, "");

struct s_141002070_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[148];
    uint64_t f0xb8_64; /* pointer */
    uint8_t _pad_0xc0[12];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141002070_0) == 205, "");

struct s_141002070_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[3];
    uint8_t f0xa3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141002070_32) == 164, "");

struct s_141002070_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141002070_33) == 16, "");

struct s_141002070_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141002070_34) == 12, "");

// 0x141002070 sub_141002070 (744 bytes)
// likely: that there is no result (heuristic)
void sub_141002070(struct s_141002070_0 *a1, struct s_141002070_1 *a2, uint64_t a3, struct s_141002070_3 *a4, uint64_t a5)
{
    void *v1, *v4, *v5, *v10, *v13, *v18, *v28;
    uint32_t v2, v8, v9, v15, v17, v19, v21, v22, v27;
    uint8_t v3, v7, v12;
    struct s_141002070_32 *v6;
    uint64_t v11, v14, v20, v23, v25;
    struct s_141002070_34 *v16;
    bool v24;
    float v26;
    struct s_141002070_33 *v29;
    uint32_t local_a8;
    uint8_t local_a0[4];
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint8_t local_80[16];
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x18_64;
    v2 = a1->f0x20_32;
    v3 = (a1->f0xcc_8 >> 6) & 1;
    shadow_1 = v3;
    local_a8 = v2;
    if (v1 == NULL) {
        v4 = NULL;
        v5 = NULL;
    } else {
        v4 = v1 + 1;
        v5 = v1 + (((uint64_t)*(uint8_t *)v1 + 8) & 0xfffffff8);
    }
    v6 = (struct s_141002070_32 *)a5;
    v7 = v3;
    v8 = v2;
    v9 = *(uint32_u *)&local_80[8];
    for (;;) {
        v10 = (void *)a2->f0x18_64;
        if (v10 == NULL) {
            v11 = 0;
        } else {
            v11 = (uint64_t)*(uint8_t *)v10 + 1 + (uint64_t)v10;
        }
        if ((uint64_t)v4 == v11) {
            return;
        }
        v12 = *(uint8_t *)v4;
        if (v12 == 7) {
            if (!f32_lessgreater(1.0f, *(float_u *)v5)) goto continue_b31;
            v13 = (void *)a1->f0xb8_64;
            *(ptr_u *)local_80 = a1;
            v14 = a4->f0x8_32;
            v15 = (v13 == a2) | (v9 & 0xfffffffc);
            v16 = (struct s_141002070_34 *)a4->f0x0_64;
            v17 = (v15 & 0xffffff3f) | 0x3c;
            *(uint32_u *)&local_80[8] = v17;
            v18 = (void *)v16 + v14 * 24;
            if (v16 != v18) {
                while (v16->f0x0_64 != (uint64_t)a1 || ((uint8_t)(v15 ^ v16->f0x8_32) & 1) != 0) {
                    v16 = (void *)v16 + 24;
                    if (v16 == v18) break;
                }
            }
            v19 = a4->f0x8_32;
            v20 = (uint64_t)v16 == a4->f0x0_64 + (uint64_t)v19 * 24 ? 0 : (uint64_t)v16 + 16;
            if (v20 == 0) {
                v21 = a4->f0xc_32;
                if (v19 >= v21) {
                    if ((uint8_t)sub_140fbc430(a4, v21 == 0 ? 1 : (v21 >> 1) + v21) == 0) goto L_b29;
                }
                if (v19 < a4->f0xc_32) {
                    v22 = a4->f0x8_32;
                    a4->f0x8_32 = v22 + 1;
                    v23 = a4->f0x0_64 + (uint64_t)v22 * 24;
                    if (v23 == 0) {
                        v9 = v17;
                        goto continue_b31;
                    }
                    *(uint128_u *)v23 = *(uint128_u *)local_80;
                    *(uint32_u *)(v23 + 16) = *(uint32_u *)v5;
                    v9 = v17;
                    goto continue_b31;
                }
            } else {
                *(uint32_u *)v20 = *(uint32_u *)v5;
            }
        L_b29:
            v9 = v17;
        } else {
            v24 = v12 > 30;
            if (v24) goto continue_b31;
            v25 = (uint64_t)1 << (v12 & 0x3f);
            if ((v6->f0x90_64 & v25) == 0) goto continue_b31;
            v26 = *(float_u *)v5;
            if (v24) goto continue_b31;
            v27 = *(uint32_u *)(g_141f1c420 + ((uint64_t)v12 << 2));
            if (v27 != 26) {
                if (*(uint32_u *)&g_142517b90 != 1 || (v6->f0x98_64 & v25) == 0) {
                    v28 = (void *)v6 + ((uint64_t)v27 << 2);
                    *(float_u *)v28 = v26 + *(float_u *)v28;
                } else if (f32_lessgreater(v26, 0.0f)) {
                    *(uint32_u *)local_a0 = 0;
                    *(uint8_t *)local_a0 = v12;
                    *(uint8_t *)&local_a0[2] = v7;
                    *(uint8_t *)&local_a0[1] = 1;
                    local_90 = *(uint32_u *)local_a0;
                    shadow_0 = 0;
                    local_8c = 0;
                    local_88 = v8;
                    v29 = (struct s_141002070_33 *)sub_140fbdf00((void *)v6 + 104, &local_90, &shadow_0);
                    if (v29 != NULL) {
                        if (shadow_0 == 0) {
                            v29->f0xc_32 = 0;
                        }
                        v29->f0xc_f32 = v26 + v29->f0xc_f32;
                    }
                    v6->f0xa3_8 = v6->f0xa3_8 | 4;
                }
            }
        }
    continue_b31:
        v4 = v4 + 1;
        v5 = v5 + 16;
        v7 = shadow_1;
        v8 = local_a8;
    }
}
