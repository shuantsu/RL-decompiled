/* sub_1415a0800 @ 0x1415a0800
 * 598 bytes, 25 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415a0813 __chkstk
 *   0x1415a0906 sub_141560fd0
 *   0x1415a091c sub_141626760
 *   0x1415a093e sub_14159c5b0
 *   0x1415a094e sub_14159c5b0
 *   0x1415a09f3 sub_1413a3a80
 *   0x1415a0a12 sub_141613380
 *   0x1415a0a1d sub_14165ad20
 *   0x1415a0a2d sub_1413c5580
 *   0x1415a0a45 __security_check_cookie
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1415a0800(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141595220_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_1415a0800_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[24];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a0800_3) == 88, "");

struct s_1415a0800_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415a0800_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a0800_0) == 48, "");

struct s_141626760_0; /* likely: accessed elsewhere (types.h) */

struct s_14139ff40_0; /* likely: accessed elsewhere (types.h) */

struct s_14159c5b0_1; /* likely: accessed elsewhere (types.h) */

struct s_1415a0800_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
    union { uint64_t f0x58_64; double f0x58_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a0800_32) == 96, "");

struct s_1415a0800_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a0800_33) == 80, "");

struct s_1415a0800_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a0800_34) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415a0800_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a0800_35) == 28, "");

// 0x1415a0800 sub_1415a0800 (598 bytes)
// likely: that there is no result (heuristic)
void sub_1415a0800(struct s_1415a0800_0 *a1, uint64_t a2, uint64_t a3, struct s_1415a0800_3 *a4)
{
    uint64_t v1, v2, v3, v4, v5, v7, v8, v9, v20;
    void *v6, *v13;
    struct s_141626760_0 *v10;
    uint32_t v11, v23;
    struct s_14139ff40_0 *v12;
    struct s_1415a0800_32 *v14;
    struct s_1415a0800_33 *v15;
    double v16, v17, v18, v19;
    struct s_141613380_2 *v21;
    struct s_1415a0800_35 *v22;
    uint8_t local_10e8[48];
    uint8_t local_10b8[8];
    uint8_t local_10b0[8];
    uint64_t local_10a8;
    uint8_t local_10a0[8];
    uint8_t local_1098[8];
    uint8_t local_1090[72];
    uint8_t local_1048[4096];

    if ((uint32_t)a3 < 3) {
        return;
    }
    __chkstk();
    v1 = a4->f0x30_64;
    v2 = a4->f0x10_64;
    v3 = a4->f0x50_64;
    *(uint64_u *)local_10b0 = v2;
    *(uint64_u *)local_10a0 = v1;
    local_10a8 = v3;
    if (v2 != 0) {
        if (v1 != 0) {
            if (v3 != 0) {
                v4 = 0;
                v5 = 0;
                do {
                    if ((uint32_t)v4 < (uint32_t)(a3 - 3)) {
                        v6 = *(ptr_u *)((void *)a4 + ((uint64_t)(uint32_t)(v4 + 3) << 5) + 16);
                        if (v6 != NULL) {
                            v7 = (uint64_t)local_10e8 + v5 + 88;
                            *(ptr_u *)v7 = (void *)local_1048 + ((uint64_t)(uint32_t)v4 << 10);
                            v8 = 0;
                            v9 = 256;
                            do {
                                v10 = (struct s_141626760_0 *)sub_141560fd0(v6 + 64, v8);
                                sub_141626760(v10, local_10b8, *(uint64_u *)v7 + (v8 << 2));
                                v8 = v8 + 1;
                                v9 = v9 - 1;
                            } while (v9 != 0);
                        } else {
                            *(uint64_u *)(local_10e8 + v5 + 88) = 0;
                        }
                    } else {
                        *(uint64_u *)(local_10e8 + v5 + 88) = 0;
                    }
                    v11 = (uint32_t)v4 + 1;
                    v4 = v11;
                    v5 = v5 + 8;
                } while (v11 < 4);
                v12 = (struct s_14139ff40_0 *)sub_14159c5b0(a1, a1);
                v13 = (void *)sub_14159c5b0(a1, *(uint64_u *)local_10b0);
                if (v12 != NULL && v13 != NULL) {
                    v14 = *(ptr_u *)local_10a0;
                    v15 = (struct s_1415a0800_33 *)local_10a8;
                    v16 = v14->f0x58_f64;
                    v17 = v14->f0x50_f64;
                    *(uint32_u *)local_10b0 = f64_to_i32_trunc(v15->f0x40_f64);
                    *(uint32_u *)&local_10b0[4] = f64_to_i32_trunc(v15->f0x48_f64);
                    v18 = v16 + v14->f0x40_f64;
                    *(uint32_u *)&local_10a0[4] = f64_to_i32_trunc(v16);
                    v19 = v17 + v14->f0x48_f64;
                    *(uint32_u *)local_10a0 = f64_to_i32_trunc(v17);
                    *(uint32_u *)local_1098 = f64_to_i32_trunc(v19);
                    *(uint32_u *)&local_1098[4] = f64_to_i32_trunc(v18);
                    sub_1413a3a80(v12, v13, local_10a0, local_10b0, local_1090);
                    return;
                }
                v20 = 2015;
            } else {
                v20 = 2007;
            }
        } else {
            v20 = 2007;
        }
    } else {
        v20 = 2007;
    }
    v21 = *(ptr_u *)(a1->f0x28_64 + 128);
    sub_14165ad20(v21, sub_141613380(local_10a0, v20, v21));
    v22 = *(ptr_u *)local_1098;
    v23 = v22->f0x18_32;
    v22->f0x18_32 = v23 - 1;
    if (v23 == 1) {
        sub_1413c5580(v22);
    }
    return;
}
