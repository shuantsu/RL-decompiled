/* sub_14070ac00 @ 0x14070ac00
 * 815 bytes, 43 blocks, 210 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14070ac49 (indirect)
 *   0x14070acb7 (indirect)
 *   0x14070accc (indirect)
 *   0x14070acd8 sub_14059cf60
 *   0x14070ad0e sub_140381900
 *   0x14070add3 sub_14070ac00
 *   0x14070ae06 sub_14070ac00
 * structure: 22 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_14070ac00(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140706510_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14070ac00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
    uint8_t _pad_0xd0[8];
    uint8_t f0xd8_8;
    uint8_t _pad_0xd9[7];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    uint8_t _pad_0xe4[4];
    uint8_t f0xe8_8;
    uint8_t _pad_0xe9[7];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070ac00_0) == 252, "");

struct s_14070ac00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_14070ac00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070ac00_1) == 72, "");

struct s_14070ac00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_14070ac00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070ac00_32) == 72, "");

struct s_14070ac00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[576];
    uint64_t f0x240_64; /* pointer */
    uint32_t f0x248_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070ac00_33) == 588, "");

struct s_14070ac00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_14070ac00_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070ac00_34) == 104, "");

struct s_14070ac00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070ac00_35) == 128, "");

struct s_14059cf60_0; /* likely: accessed elsewhere (types.h) */

struct s_14070ac00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_14059cf60_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070ac00_36) == 648, "");

struct s_14070ac00_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070ac00_37) == 4, "");

// 0x14070ac00 sub_14070ac00 (815 bytes)
// likely: that there is no result (heuristic)
void sub_14070ac00(struct s_14070ac00_0 *a1, struct s_14070ac00_1 *a2, int32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v3, v5, v6, v29;
    struct s_14070ac00_32 *v4;
    struct s_14070ac00_33 *v7;
    int32_t v8, v11;
    void *v9, *v12, *v21, *v22, *v23, *v28, *v30;
    int64_t v10;
    struct s_14059cf60_0 *v13, *v15;
    struct s_14070ac00_36 *v14;
    uint8_t v16, v20;
    bool v17, v19;
    struct s_14070ac00_37 *v18;
    float v24, v25, v26, v27;
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50[24];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    v1 = a3;
    v2 = v1 * 12;
    v3 = a1->f0xf0_64 + v2;
    if (*(uint64_u *)v3 != 0 && a2 != NULL) {
        v4 = (struct s_14070ac00_32 *)a2->f0x40_64;
        v5 = VCALL(v4, 78)(v4) /* likely */;
        v6 = *(uint64_u *)v3;
        if (v6 != 0) {
            v7 = *(ptr_u *)(a2->f0x40_64 + 64);
            v8 = v7->f0x248_32;
            if (v8 >= 1) {
                v9 = (void *)v7->f0x240_64;
                v10 = 0;
                v11 = 0;
                do {
                    if (*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v9 + (v10 << 3)) + 96) + 120) == v6) {
                        v12 = *(ptr_u *)(v9 + ((int64_t)v11 << 3));
                        goto L_b8;
                    }
                    v10 = v10 + 1;
                    v11 = v11 + 1;
                } while (v10 < v8);
            }
        }
        v12 = NULL;
    L_b8:
        if (v5 != 0 && v12 != NULL) {
            if (VCALL(v12, 78)(v12) /* likely */ != 0) {
                v13 = (struct s_14059cf60_0 *)VCALL(v12, 78)(v12) /* likely */;
                v14 = (struct s_14070ac00_36 *)sub_14059cf60(v13);
                if (v14 != NULL) {
                    v15 = (struct s_14059cf60_0 *)v14->f0x280_64;
                    v13 = v15 != NULL ? v15 : v13;
                }
                v16 = a1->f0xe8_8;
                v17 = v16 == 0;
                if (v17 || (uint8_t)(v16 - 1) < 2) {
                    v18 = (void *)v13 + 144;
                    if (v17) goto L_b23;
                    v19 = v16 == 1;
                } else {
                    v18 = (struct s_14070ac00_37 *)sub_140381900((void *)v13 + 156, local_50);
                    v20 = a1->f0xe8_8;
                    if (v20 == 3) goto L_b23;
                    v19 = v20 == 4;
                }
                if (v19) {
                    v18 = (void *)v18 + 4;
                } else {
                    v18 = (void *)v18 + 8;
                }
            L_b23:
                v21 = (void *)a5;
                v22 = (void *)a7;
                v23 = (void *)a6;
                *(uint32_u *)v21 = v18->f0x0_32;
                *(uint32_u *)shadow_3 = *(uint32_u *)(a1->f0xf0_64 + v2 + 8);
                if (v22 == NULL && v23 == NULL) {
                    return;
                }
                if (a3 != 0) {
                    if ((uint32_t)a3 != a1->f0xf8_32 - 1) {
                        sub_14070ac00(a1, a2, (uint32_t)(a3 - 1), &local_54, &shadow_2, 0, 0) /* likely */;
                        sub_14070ac00(a1, a2, (uint32_t)(a3 + 1), &local_58, &shadow_0, 0, 0) /* likely */;
                        v24 = *(float_u *)v21;
                        v25 = 1.0f - a1->f0xe0_f32;
                        v26 = v24 - as_f32(shadow_2) + (as_f32(shadow_0) - v24);
                        if (a1->f0xd8_8 != 0) {
                            v27 = v26 * (v25 * 0.5f);
                        } else {
                            v27 = v26 * v25 / as_f32((uint32_t)v_fconvert64to32x2(insert128(0x3f1a36e2e0000000, as_u64(f64_max_x86(9.999999747378752e-5, as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(as_f32(local_58) - as_f32(local_54)))))), 0, 64)));
                        }
                        if (v23 != NULL) {
                            *(float_u *)v23 = v27;
                        }
                        if (v22 == NULL) {
                            return;
                        }
                        *(float_u *)v22 = v27;
                        return;
                    }
                }
                if (v23 != NULL) {
                    *(uint32_u *)v23 = 0;
                }
                if (v22 == NULL) {
                    return;
                }
                *(uint32_u *)v22 = 0;
                return;
            }
        }
    }
    v28 = (void *)a6;
    v29 = v1 * 28;
    *(uint32_u *)a4 = *(uint32_u *)(v29 + a1->f0xc8_64);
    *(uint32_u *)a5 = *(uint32_u *)(v29 + a1->f0xc8_64 + 4);
    if (v28 != NULL) {
        *(uint32_u *)v28 = *(uint32_u *)(v29 + a1->f0xc8_64 + 8);
    }
    v30 = (void *)a7;
    if (v30 == NULL) {
        return;
    }
    *(uint32_u *)v30 = *(uint32_u *)(v29 + a1->f0xc8_64 + 12);
    return;
}
