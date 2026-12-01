/* sub_1415a1060 @ 0x1415a1060
 * 562 bytes, 20 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415a10a6 sub_141613380
 *   0x1415a10b1 sub_14165ad20
 *   0x1415a10c5 sub_1413c5580
 *   0x1415a10fe sub_141613380
 *   0x1415a1109 sub_14165ad20
 *   0x1415a111d sub_1413c5580
 *   0x1415a1152 sub_141613380
 *   0x1415a115d sub_14165ad20
 *   0x1415a1171 sub_1413c5580
 *   0x1415a1183 sub_14159c5b0
 *   0x1415a1191 sub_14159c5b0
 *   0x1415a1222 sub_1413a3c80
 *   0x1415a1245 sub_141613380
 *   0x1415a1250 sub_14165ad20
 *   0x1415a1260 sub_1413c5580
 *   0x1415a127f __security_check_cookie
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1415a1060(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141595220_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_1415a1060_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
    union { uint64_t f0x58_64; double f0x58_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a1060_3) == 96, "");

struct s_14159c5b0_1; /* likely: accessed elsewhere (types.h) */

struct s_1415a1060_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415a1060_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a1060_0) == 48, "");

struct s_1415a1060_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a1060_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415a1060_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a1060_33) == 28, "");

struct s_1415a1060_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a1060_34) == 80, "");

struct s_1415a1060_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a1060_35) == 28, "");

struct s_1415a1060_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a1060_36) == 28, "");

struct s_1413a3c80_0; /* likely: accessed elsewhere (types.h) */

struct s_1415a1060_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a1060_37) == 28, "");

// 0x1415a1060 sub_1415a1060 (562 bytes)
// likely: that there is no result (heuristic)
void sub_1415a1060(struct s_1415a1060_0 *a1, void *a2, struct s_14159c5b0_1 *a3, struct s_1415a1060_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    struct s_1415a1060_34 *v1;
    int32_t v2, v10;
    struct s_1413a3c80_0 *v3;
    void *v4;
    struct s_141613380_2 *v5, *v13, *v16, *v19;
    struct s_1415a1060_37 *v6;
    uint32_t v7, v15, v18, v21;
    double v8, v9, v11, v12;
    struct s_1415a1060_36 *v14;
    struct s_1415a1060_35 *v17;
    struct s_1415a1060_33 *v20;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50[8];

    if (a3 != NULL && a4 != NULL) {
        v1 = (struct s_1415a1060_34 *)a5;
        if (v1 != NULL) {
            v2 = a7;
            if (v2 > -1) {
                v3 = (struct s_1413a3c80_0 *)sub_14159c5b0(a1, a1);
                v4 = (void *)sub_14159c5b0(a1, a3);
                if (v3 == NULL || v4 == NULL) {
                    v5 = *(ptr_u *)(a1->f0x28_64 + 128);
                    sub_14165ad20(v5, sub_141613380(&local_58, 2015, v5));
                    v6 = *(ptr_u *)local_50;
                    v7 = v6->f0x18_32;
                    v6->f0x18_32 = v7 - 1;
                    if (v7 == 1) {
                        sub_1413c5580(v6);
                    }
                } else {
                    v8 = a4->f0x58_f64;
                    v9 = a4->f0x50_f64;
                    local_68 = a8;
                    local_64 = f64_to_i32_trunc(v1->f0x40_f64);
                    v10 = f64_to_i32_trunc(v1->f0x48_f64);
                    local_54 = f64_to_i32_trunc(v8);
                    v11 = v8 + a4->f0x40_f64;
                    local_60 = v10;
                    v12 = v9 + a4->f0x48_f64;
                    local_58 = f64_to_i32_trunc(v9);
                    *(uint32_u *)local_50 = f64_to_i32_trunc(v12);
                    *(uint32_u *)&local_50[4] = f64_to_i32_trunc(v11);
                    *(uint32_u *)a2 = (uint32_t)sub_1413a3c80(v3, v4, &local_58, &local_64, a6, v2, &local_68);
                }
            } else {
                v13 = *(ptr_u *)(a1->f0x28_64 + 128);
                sub_14165ad20(v13, sub_141613380(&local_58, 2027, v13));
                v14 = *(ptr_u *)local_50;
                v15 = v14->f0x18_32;
                v14->f0x18_32 = v15 - 1;
                if (v15 == 1) {
                    sub_1413c5580(v14);
                }
            }
        } else {
            v16 = *(ptr_u *)(a1->f0x28_64 + 128);
            sub_14165ad20(v16, sub_141613380(&local_58, 2007, v16));
            v17 = *(ptr_u *)local_50;
            v18 = v17->f0x18_32;
            v17->f0x18_32 = v18 - 1;
            if (v18 == 1) {
                sub_1413c5580(v17);
            }
        }
    } else {
        v19 = *(ptr_u *)(a1->f0x28_64 + 128);
        sub_14165ad20(v19, sub_141613380(&local_58, 2007, v19));
        v20 = *(ptr_u *)local_50;
        v21 = v20->f0x18_32;
        v20->f0x18_32 = v21 - 1;
        if (v21 == 1) {
            sub_1413c5580(v20);
        }
    }
    return;
}
