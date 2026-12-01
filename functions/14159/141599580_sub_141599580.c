/* sub_141599580 @ 0x141599580
 * 1035 bytes, 31 blocks, 244 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415995d1 sub_141613380
 *   0x1415995dc sub_14165ad20
 *   0x1415995ef sub_1413c5580
 *   0x14159962d sub_1415c96a0
 *   0x14159963a sub_141360190
 *   0x141599643 sub_1413617f0
 *   0x141599654 sub_1415c8c40
 *   0x14159966b sub_141594e00
 *   0x1415996c3 sub_14159c5b0
 *   0x1415996de sub_14163b090
 *   0x1415996f9 sub_141617000
 *   0x141599707 sub_1416457d0
 *   0x141599728 sub_141650600
 *   0x14159972f sub_141650390
 *   0x14159973e sub_14159c5b0
 *   0x141599776 sub_1413a23a0
 *   0x141599796 sub_141617000
 *   0x1415997ab sub_1416456c0
 *   0x1415997cc sub_141650600
 *   0x1415997d3 sub_141650390
 *   0x1415998d4 sub_1413cc2a0
 *   0x1415998f2 sub_141390d60
 *   0x141599922 sub_1413a27f0
 *   0x141599940 sub_141613380
 *   0x14159994b sub_14165ad20
 *   0x14159995a sub_1413c5580
 *   0x141599976 __security_check_cookie
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * strings:
 *   0x14202fe20 "flash.display.DisplayObject"
 * interface:
 *   signature: void sub_141599580(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i8 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 25 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141595220_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_141599580_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1413cc2a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141599580_2) == 104, "");

struct s_141599580_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141599580_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141599580_0) == 48, "");

struct s_1415c96a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415c8c40_1; /* likely: accessed elsewhere (types.h) */

struct s_141599580_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
    union { uint64_t f0x58_64; double f0x58_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141599580_32) == 96, "");

struct s_141599580_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141599580_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141599580_33) == 136, "");

struct s_141599580_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64; /* struct s_14163fa10_2 * */
    uint8_t _pad_0x1b0[296];
    uint64_t f0x2d8_64; /* struct s_141599580_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141599580_34) == 736, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141599580_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141599580_35) == 28, "");

struct s_1415c96a0_1; /* likely: accessed elsewhere (types.h) */

struct s_1415c8c40_0; /* likely: accessed elsewhere (types.h) */

struct s_1413a23a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141599580_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416457d0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141599580_36) == 48, "");

struct s_1416457d0_2; /* likely: accessed elsewhere (types.h) */

struct s_141617000_0; /* likely: accessed elsewhere (types.h) */

struct s_14163fa10_2; /* likely: accessed elsewhere (types.h) */

struct s_1413cc2a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141599580_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141390d60_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141599580_37) == 24, "");

struct s_141390d60_0; /* likely: accessed elsewhere (types.h) */

struct s_141599580_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141599580_38) == 28, "");

// 0x141599580 sub_141599580 (1035 bytes)
// likely: that there is no result (heuristic)
void sub_141599580(struct s_141599580_0 *a1, uint64_t a2, struct s_141599580_2 *a3, struct s_1415c96a0_0 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    struct s_1415c8c40_1 *v1;
    void *v2, *v16;
    struct s_141599580_32 *v3;
    struct s_1415c8c40_0 *v4;
    uint64_t v5, v14, v19, v31, v32;
    bool v6;
    double v7, v8, v9, v10;
    struct s_1413a23a0_0 *v11;
    struct s_1416457d0_2 *v12;
    struct s_141599580_34 *v13, *v17, *v33, *v36;
    uint32_t v15, v20, v35, v38;
    struct s_14163fa10_2 *v18;
    float v21, v22, v24, v25, v26, v27, v28, v29, v30;
    struct s_1413cc2a0_0 *v23;
    struct s_141599580_38 *v34;
    struct s_141599580_35 *v37;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[8];
    uint8_t local_c0[8];
    uint32_t local_b8;
    uint64_t local_b0;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_1415c8c40_1 *)a5;
    v2 = (void *)a6;
    v3 = (struct s_141599580_32 *)a7;
    if (a3 != NULL) {
        *(uint64_u *)local_e8 = 0x3f800000;
        *(uint64_u *)&local_e8[8] = 0;
        *(uint64_u *)local_d8 = 0x3f80000000000000;
        *(uint64_u *)&local_d8[8] = 0;
        if (a4 != NULL) {
            sub_141360190(local_e8, sub_1415c96a0(a4, &local_b8));
        }
        sub_1413617f0(&local_98);
        if (v1 != NULL) {
            v4 = (struct s_1415c8c40_0 *)sub_1415c8c40(&local_b8, v1);
            local_98 = *(uint128_u *)v4;
            local_88 = *(uint128_u *)((void *)v4 + 16);
        }
        v5 = sub_141594e00(v2);
        *(uint64_u *)local_c8 = 0;
        *(uint64_u *)local_c0 = 0;
        v6 = v3 == NULL;
        if (!v6) {
            v7 = v3->f0x50_f64;
            v8 = v3->f0x58_f64;
            v9 = v7 + v3->f0x48_f64;
            *(uint32_u *)local_c8 = f64_to_i32_trunc(v7);
            v10 = v8 + v3->f0x40_f64;
            *(uint32_u *)&local_c8[4] = f64_to_i32_trunc(v8);
            *(uint32_u *)local_c0 = f64_to_i32_trunc(v9);
            *(uint32_u *)&local_c0[4] = f64_to_i32_trunc(v10);
        }
        v11 = (struct s_1413a23a0_0 *)sub_14159c5b0(a1, a1);
        if (v11 != NULL) {
            v12 = *(ptr_u *)(sub_14163b090(a1->f0x28_64) + 40);
            v13 = *(ptr_u *)(a1->f0x28_64 + 128);
            v14 = sub_1416457d0(v13, sub_141617000(&local_b8, a3), v12);
            v15 = local_b8;
            if ((uint8_t)(v15 & 0x1f) >= 10) {
                if (((uint8_t)(v15 >> 9) & 1) == 0) {
                    sub_141650390(&local_b8);
                } else {
                    sub_141650600(&local_b8);
                }
            }
            if ((uint8_t)v14 != 0) {
                v16 = (void *)sub_14159c5b0(a1, a3);
                sub_1413a23a0(v11, v16, local_e8, &local_98, (uint32_t)v5, v6 ? 0 : (uint64_t)local_c8, a8) /* likely */;
                return;
            }
            v17 = *(ptr_u *)(a1->f0x28_64 + 128);
            v18 = (struct s_14163fa10_2 *)v17->f0x1a8_64;
            v19 = sub_1416456c0(v17, sub_141617000(&local_b8, a3), "flash.display.DisplayObject", v18);
            v20 = local_b8;
            if ((uint8_t)(v20 & 0x1f) >= 10) {
                if (((uint8_t)(v20 >> 9) & 1) == 0) {
                    sub_141650390(&local_b8);
                } else {
                    sub_141650600(&local_b8);
                }
            }
            if ((uint8_t)v19 != 0) {
                v21 = *(float_u *)&local_e8[4];
                v22 = *(float_u *)&local_d8[4];
                v23 = (struct s_1413cc2a0_0 *)a3->f0x60_64;
                v24 = *(float_u *)local_e8;
                v25 = *(float_u *)local_d8;
                *(uint32_u *)&local_d8[8] = 0;
                v26 = v21 * 0.0f;
                *(uint32_u *)&local_e8[8] = 0;
                v27 = v24 * 0.0f;
                v28 = v22 * 0.0f;
                *(float_u *)local_e8 = v24 * 0.05f + v26;
                v29 = v25 * 0.0f;
                *(float_u *)&local_e8[4] = v21 * 0.05f + v27;
                *(float_u *)local_d8 = v25 * 0.05f + v28;
                v30 = *(float_u *)&local_e8[12];
                *(float_u *)&local_d8[4] = v22 * 0.05f + v29;
                *(float_u *)&local_e8[12] = v30 + (v27 + v26);
                *(float_u *)&local_d8[12] = *(float_u *)&local_d8[12] + (v29 + v28);
                if (v23 == NULL) {
                    return;
                }
                v31 = sub_1413cc2a0(v23);
                sub_141390d60(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 728) + 16));
                sub_1413a27f0(v11, v31, local_e8, &local_98, (uint32_t)v5, v6 ? 0 : (uint64_t)local_c8);
                return;
            }
            v32 = 1508;
        } else {
            v32 = 2015;
        }
        v33 = *(ptr_u *)(a1->f0x28_64 + 128);
        sub_14165ad20(v33, sub_141613380(&local_b8, v32, v33));
        v34 = (struct s_141599580_38 *)local_b0;
        v35 = v34->f0x18_32;
        v34->f0x18_32 = v35 - 1;
        if (v35 != 1) {
            return;
        }
        sub_1413c5580(v34);
        return;
    }
    v36 = *(ptr_u *)(a1->f0x28_64 + 128);
    sub_14165ad20(v36, sub_141613380(&local_b8, 1508, v36));
    v37 = (struct s_141599580_35 *)local_b0;
    v38 = v37->f0x18_32;
    v37->f0x18_32 = v38 - 1;
    if (v38 == 1) {
        sub_1413c5580(v37);
    }
    return;
}
