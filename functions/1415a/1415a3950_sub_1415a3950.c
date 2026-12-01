/* sub_1415a3950 @ 0x1415a3950
 * 923 bytes, 53 blocks, 228 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415a39cc sub_141613380
 *   0x1415a39d7 sub_14165ad20
 *   0x1415a39ea sub_1413c5580
 *   0x1415a3b1e sub_141626760
 *   0x1415a3b41 sub_141626760
 *   0x1415a3b64 sub_141626760
 *   0x1415a3b7f sub_1416253e0
 *   0x1415a3b8e sub_14159c5b0
 *   0x1415a3b9d sub_14159c5b0
 *   0x1415a3c20 sub_1413a4410
 *   0x1415a3c3e sub_141613380
 *   0x1415a3c49 sub_14165ad20
 *   0x1415a3c58 sub_1413c5580
 *   0x1415a3c66 sub_1413c5580
 *   0x1415a3c92 __security_check_cookie
 *   0x1415a3cbc sub_141613380
 *   0x1415a3cc7 sub_14165ad20
 *   0x1415a3cd6 sub_1413c5580
 *   0x1415a3ce4 sub_1413c5580
 * structure: 21 ifs, 0 switches, 0 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 16 loads from read-only memory folded
 * interface:
 *   signature: void sub_1415a3950(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141595220_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_1415a3950_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415a3950_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a3950_0) == 48, "");

struct s_1415a3950_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1415a3950_32 * */
    uint8_t _pad_0x38[24];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64; /* struct s_1415a3950_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a3950_3) == 120, "");

struct s_1415a3950_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
    union { uint64_t f0x58_64; double f0x58_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a3950_32) == 96, "");

struct s_1415a3950_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a3950_33) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415a3950_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a3950_34) == 28, "");

struct s_1415a3950_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a3950_35) == 28, "");

struct s_1413a4410_0; /* likely: accessed elsewhere (types.h) */

struct s_14159c5b0_1; /* likely: accessed elsewhere (types.h) */

struct s_1415a3950_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a3950_36) == 80, "");

struct s_1415a3950_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a3950_37) == 28, "");

struct s_1415a3950_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a3950_38) == 28, "");

// 0x1415a3950 sub_1415a3950 (923 bytes)
// likely: that there is no result (heuristic)
void sub_1415a3950(struct s_1415a3950_0 *a1, uint64_t a2, uint32_t a3, struct s_1415a3950_3 *a4)
{
    uint64_t v1, v2;
    struct s_1415a3950_32 *v3;
    struct s_1415a3950_35 *v4;
    void *v5, *v13;
    uint32_t v6, v9, v10, v16, v22, v25;
    struct s_141613380_2 *v7, *v14, *v23;
    struct s_1415a3950_38 *v8;
    uint8_t v11;
    struct s_1413a4410_0 *v12;
    struct s_1415a3950_37 *v15;
    struct s_1415a3950_36 *v17;
    double v18, v19, v20, v21;
    struct s_1415a3950_34 *v24;
    uint8_t local_68[4];
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[8];
    uint8_t local_50[8];
    uint8_t local_48[8];

    if (a3 < 5) {
        return;
    }
    local_5c = 0;
    v1 = a4->f0x10_64;
    v2 = a4->f0x50_64;
    v3 = (struct s_1415a3950_32 *)a4->f0x30_64;
    *(uint64_u *)local_58 = v1;
    *(uint64_u *)local_50 = v2;
    if (v1 != 0 && v3 != NULL && v2 != 0) {
        v4 = (struct s_1415a3950_35 *)a4->f0x70_64;
        v4->f0x18_32 = v4->f0x18_32 + 1;
        v5 = (void *)v4->f0x0_64;
        if (*(uint8_t *)v5 == 60) {
            if (*(uint8_t *)(v5 + 1) == 61 && *(uint8_t *)(v5 + 2) == 0) {
                v6 = 1;
                goto L_b28;
            }
        }
        if (*(uint8_t *)v5 != 60 || *(uint8_t *)(v5 + 1) != 0) {
            if (*(uint8_t *)v5 != 62 || *(uint8_t *)(v5 + 1) != 0) {
                if (*(uint8_t *)v5 != 62 || *(uint8_t *)(v5 + 1) != 61 || *(uint8_t *)(v5 + 2) != 0) {
                    if (*(uint8_t *)v5 != 33 || *(uint8_t *)(v5 + 1) != 61 || *(uint8_t *)(v5 + 2) != 0) {
                        if (*(uint8_t *)v5 != 61 || *(uint8_t *)(v5 + 1) != 61 || *(uint8_t *)(v5 + 2) != 0) {
                            v7 = *(ptr_u *)(a1->f0x28_64 + 128);
                            sub_14165ad20(v7, sub_141613380(local_50, 1508, v7));
                            v8 = *(ptr_u *)local_48;
                            v9 = v8->f0x18_32;
                            v8->f0x18_32 = v9 - 1;
                            if (v9 == 1) {
                                sub_1413c5580(v8);
                            }
                            v10 = v4->f0x18_32;
                            v4->f0x18_32 = v10 - 1;
                            if (v10 != 1) {
                                return;
                            }
                            sub_1413c5580(v4);
                            return;
                        }
                        v6 = 4;
                    } else {
                        v6 = 5;
                    }
                } else {
                    v6 = 3;
                }
            } else {
                v6 = 2;
            }
        } else {
            v6 = 0;
        }
    L_b28:
        local_60 = 0;
        local_64 = 0xffffffff;
        if (*(uint8_t *)sub_141626760((void *)a4 + 128, local_68, &local_5c) != 0) {
            if (a3 >= 6) {
                if (*(uint8_t *)sub_141626760((void *)a4 + 160, local_68, &local_60) == 0) goto L_b40;
            }
            if (a3 >= 7) {
                if (*(uint8_t *)sub_141626760((void *)a4 + 192, local_68, &local_64) == 0) goto L_b40;
            }
            if (a3 < 8) {
                v11 = 1;
            } else {
                v11 = (uint8_t)sub_1416253e0((void *)a4 + 224);
            }
            v12 = (struct s_1413a4410_0 *)sub_14159c5b0(a1, a1);
            v13 = (void *)sub_14159c5b0(a1, *(uint64_u *)local_58);
            if (v12 == NULL || v13 == NULL) {
                v14 = *(ptr_u *)(a1->f0x28_64 + 128);
                sub_14165ad20(v14, sub_141613380(local_50, 2015, v14));
                v15 = *(ptr_u *)local_48;
                v16 = v15->f0x18_32;
                v15->f0x18_32 = v16 - 1;
                if (v16 == 1) {
                    sub_1413c5580(v15);
                }
            } else {
                v17 = *(ptr_u *)local_50;
                v18 = v3->f0x58_f64;
                v19 = v3->f0x50_f64;
                *(uint32_u *)local_58 = f64_to_i32_trunc(v17->f0x40_f64);
                *(uint32_u *)&local_58[4] = f64_to_i32_trunc(v17->f0x48_f64);
                v20 = v18 + v3->f0x40_f64;
                *(uint32_u *)&local_50[4] = f64_to_i32_trunc(v18);
                v21 = v19 + v3->f0x48_f64;
                *(uint32_u *)local_50 = f64_to_i32_trunc(v19);
                *(uint32_u *)local_48 = f64_to_i32_trunc(v21);
                *(uint32_u *)&local_48[4] = f64_to_i32_trunc(v20);
                sub_1413a4410(v12, v13, local_50, local_58, v6, local_5c, local_60, local_64, v11);
            }
        }
    L_b40:
        v22 = v4->f0x18_32;
        v4->f0x18_32 = v22 - 1;
        if (v22 == 1) {
            sub_1413c5580(v4);
        }
        return;
    }
    v23 = *(ptr_u *)(a1->f0x28_64 + 128);
    sub_14165ad20(v23, sub_141613380(local_50, 2007, v23));
    v24 = *(ptr_u *)local_48;
    v25 = v24->f0x18_32;
    v24->f0x18_32 = v25 - 1;
    if (v25 == 1) {
        sub_1413c5580(v24);
    }
    return;
}
