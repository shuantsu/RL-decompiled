/* sub_1415a0c20 @ 0x1415a0c20
 * 1082 bytes, 40 blocks, 255 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415a0c7a sub_141613380
 *   0x1415a0c85 sub_14165ad20
 *   0x1415a0c98 sub_1413c5580
 *   0x1415a0ccd sub_1416257c0
 *   0x1415a0ce8 sub_1416257c0
 *   0x1415a0d04 sub_141626760
 *   0x1415a0d20 sub_141626760
 *   0x1415a0d45 sub_1416253e0
 *   0x1415a0d59 sub_1416253e0
 *   0x1415a0d84 sub_141626760
 *   0x1415a0da6 sub_1416253e0
 *   0x1415a0ddb memset (import)
 *   0x1415a0e27 sub_1416202b0
 *   0x1415a0e2e sub_141620270
 *   0x1415a0e4c sub_1416456c0
 *   0x1415a0e6f sub_141650600
 *   0x1415a0e76 sub_141650390
 *   0x1415a0e93 sub_14157fff0
 *   0x1415a0edd sub_141560fd0
 *   0x1415a0eff sub_141617000
 *   0x1415a0f14 sub_1416456c0
 *   0x1415a0f35 sub_141650600
 *   0x1415a0f3c sub_141650390
 *   0x1415a0f97 sub_14159c5b0
 *   0x1415a0fbb sub_141613380
 *   0x1415a0fc6 sub_14165ad20
 *   0x1415a0fd5 sub_1413c5580
 *   0x1415a1020 sub_1413a3b40
 *   0x1415a1047 __security_check_cookie
 * structure: 23 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x14201903c "Array"
 *   0x1420303a8 "flash.geom.Point"
 * interface:
 *   signature: void sub_1415a0c20(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, r15, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141595220_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_1415a0c20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415a0c20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a0c20_0) == 48, "");

struct s_1415a0c20_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[4];
    uint64_t f0x108_64;
    uint64_t f0x110_64; /* struct s_14157fff0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a0c20_3) == 280, "");

struct s_1415a0c20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415a0c20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a0c20_32) == 136, "");

struct s_1415a0c20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64; /* struct s_14163fa10_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a0c20_33) == 432, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415a0c20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a0c20_34) == 28, "");

struct s_14163fa10_2; /* likely: accessed elsewhere (types.h) */

struct s_14157fff0_0; /* likely: accessed elsewhere (types.h) */

struct s_141560fd0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415a0c20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415a0c20_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a0c20_35) == 48, "");

struct s_1415a0c20_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415a0c20_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a0c20_36) == 24, "");

struct s_1415a0c20_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a0c20_37) == 80, "");

struct s_1415a0c20_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415a0c20_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a0c20_38) == 136, "");

struct s_1415a0c20_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64; /* struct s_14163fa10_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a0c20_39) == 432, "");

struct s_141617000_0; /* likely: accessed elsewhere (types.h) */

struct s_1413a3b40_0; /* likely: accessed elsewhere (types.h) */

struct s_1415a0c20_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a0c20_40) == 28, "");

// 0x1415a0c20 sub_1415a0c20 (1082 bytes)
// likely: that there is no result (heuristic)
void sub_1415a0c20(struct s_1415a0c20_0 *a1, uint64_t a2, uint32_t a3, struct s_1415a0c20_3 *a4)
{
    uint8_t v1, v2, v3, v6;
    uint32_t v4, v9, v12, v14, v15, v25, v29, v32;
    uint64_t v5, v11, v18, v19, v20, v24;
    struct s_1415a0c20_32 *v7;
    struct s_14163fa10_2 *v8;
    uint128_t v10;
    struct s_14157fff0_0 *v13;
    struct s_141560fd0_0 *v16;
    struct s_1415a0c20_35 *v17;
    struct s_1415a0c20_37 *v21;
    struct s_1415a0c20_39 *v22;
    struct s_14163fa10_2 *v23;
    struct s_1413a3b40_0 *v26;
    struct s_1415a0c20_33 *v27, *v30;
    struct s_1415a0c20_40 *v28;
    struct s_1415a0c20_34 *v31;
    uint8_t local_2b8;
    uint8_t local_2b7;
    uint8_t local_2b6;
    uint8_t local_2b5[1];
    uint32_t local_2b4;
    uint32_t local_2b0;
    uint32_t local_2ac;
    uint32_t local_2a8;
    uint64_t local_2a0;
    uint64_t local_298;
    uint64_t local_290;
    uint64_t local_288;
    uint64_t local_280;
    uint32_t local_278;
    uint64_t local_270;
    uint128_t local_268;
    uint64_t local_258;
    uint8_t local_248[512];

    local_2a0 = (uint64_t)a1;
    local_2b4 = 0;
    if (a3 > 5) {
        local_290 = 0x3ff0000000000000;
        local_298 = 0x3ff0000000000000;
        local_2a8 = 1;
        local_2ac = 0;
        if (*(uint8_t *)sub_1416257c0(a4, &local_2b6, &local_290) == 0) {
            return;
        }
        if (*(uint8_t *)sub_1416257c0((void *)a4 + 32, &local_2b7, &local_298) == 0) {
            return;
        }
        if (*(uint8_t *)sub_141626760((void *)a4 + 64, &local_2b8, &local_2a8) == 0) {
            return;
        }
        if (*(uint8_t *)sub_141626760((void *)a4 + 96, local_2b5, &local_2ac) == 0) {
            return;
        }
        v1 = (uint8_t)sub_1416253e0((void *)a4 + 128);
        local_2b7 = v1;
        v2 = (uint8_t)sub_1416253e0((void *)a4 + 160);
        local_2b6 = v2;
        local_2b0 = 7;
        if (a3 >= 7) {
            if (*(uint8_t *)sub_141626760((void *)a4 + 192, local_2b5, &local_2b0) == 0) {
                return;
            }
        }
        if (a3 < 8) {
            local_2b8 = 0;
        } else {
            local_2b8 = (uint8_t)sub_1416253e0((void *)a4 + 224);
        }
        if (a3 < 9) {
            v3 = v1;
            v4 = 0;
            v5 = 0;
            v6 = v2;
        } else if (a4->f0x110_64 == 0) {
            v3 = v1;
            v4 = 0;
            v5 = 0;
            v6 = v2;
        } else {
            memset(local_248, 0, 512) /* likely */;
            v7 = (struct s_1415a0c20_32 *)a1->f0x28_64;
            local_288 = (uint64_t)local_248;
            v8 = *(ptr_u *)(v7->f0x80_64 + 424);
            v9 = a4->f0x100_32;
            v10 = *(uint128_u *)&a4->f0x110_64;
            local_270 = a4->f0x108_64;
            local_278 = v9;
            local_268 = v10;
            if ((uint8_t)(v9 & 0x1f) >= 10) {
                if (((uint8_t)(v9 >> 9) & 1) == 0) {
                    sub_141620270((void *)a4 + 256);
                } else {
                    sub_1416202b0((void *)a4 + 256);
                }
            }
            v11 = sub_1416456c0(*(uint64_u *)(a1->f0x28_64 + 128), &local_278, "Array", v8);
            v12 = local_278;
            if ((uint8_t)(v12 & 0x1f) >= 10) {
                if (((uint8_t)(v12 >> 9) & 1) == 0) {
                    sub_141650390(&local_278);
                } else {
                    sub_141650600(&local_278);
                }
            }
            if ((uint8_t)v11 == 0) {
                return;
            }
            v13 = (struct s_14157fff0_0 *)a4->f0x110_64;
            sub_14157fff0(v13, &local_2b4);
            v14 = local_2b4;
            v15 = v14 > 128 ? 128 : v14;
            local_2b4 = v15;
            if (v15 == 0) {
                v3 = v1;
                v4 = v15;
                v5 = (uint64_t)local_248;
                v6 = v2;
            } else {
                v16 = (void *)v13 + 64;
                v17 = (struct s_1415a0c20_35 *)local_2a0;
                local_258 = (uint64_t)v16;
                v18 = 0;
                v19 = (uint64_t)local_248;
                v20 = v15;
                do {
                    *(uint64_u *)v19 = 0;
                    v21 = *(ptr_u *)(sub_141560fd0(v16, v18) + 16);
                    v22 = *(ptr_u *)(v17->f0x28_64 + 128);
                    v23 = (struct s_14163fa10_2 *)v22->f0x1a8_64;
                    v24 = sub_1416456c0(v22, sub_141617000(&local_278, v21), "flash.geom.Point", v23);
                    v25 = local_278;
                    if ((uint8_t)(v25 & 0x1f) >= 10) {
                        if (((uint8_t)(v25 >> 9) & 1) == 0) {
                            sub_141650390(&local_278);
                        } else {
                            sub_141650600(&local_278);
                        }
                    }
                    if ((uint8_t)v24 != 0) {
                        *(uint32_u *)v19 = v_fconvert64to32x2((uint128_t)v21->f0x40_64);
                        *(uint32_u *)(v19 + 4) = v_fconvert64to32x2((uint128_t)v21->f0x48_64);
                    }
                    v18 = v18 + 1;
                    v19 = v19 + 8;
                    v16 = (struct s_141560fd0_0 *)local_258;
                    v20 = v20 - 1;
                } while (v20 != 0);
                a1 = (struct s_1415a0c20_0 *)local_2a0;
                v3 = local_2b7;
                v4 = local_2b4;
                v5 = local_288;
                v6 = local_2b6;
            }
        }
        v26 = (struct s_1413a3b40_0 *)sub_14159c5b0(a1, a1);
        if (v26 != NULL) {
            sub_1413a3b40(v26, v_fconvert64to32x2((uint128_t)local_290), v_fconvert64to32x2((uint128_t)local_298), local_2a8, local_2ac, v3, v6, local_2b0, local_2b8, v5, v4);
            return;
        }
        v27 = *(ptr_u *)(a1->f0x28_64 + 128);
        sub_14165ad20(v27, sub_141613380(&local_288, 2015, v27));
        v28 = (struct s_1415a0c20_40 *)local_280;
        v29 = v28->f0x18_32;
        v28->f0x18_32 = v29 - 1;
        if (v29 != 1) {
            return;
        }
        sub_1413c5580(v28);
    } else {
        v30 = *(ptr_u *)(a1->f0x28_64 + 128);
        sub_14165ad20(v30, sub_141613380(&local_288, 1063, v30));
        v31 = (struct s_1415a0c20_34 *)local_280;
        v32 = v31->f0x18_32;
        v31->f0x18_32 = v32 - 1;
        if (v32 == 1) {
            sub_1413c5580(v31);
        }
    }
    return;
}
