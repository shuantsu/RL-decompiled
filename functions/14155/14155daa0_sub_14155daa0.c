/* sub_14155daa0 @ 0x14155daa0
 * 687 bytes, 45 blocks, 179 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14155dae4 sub_141625d40
 *   0x14155db0e sub_1413c5280
 *   0x14155db41 sub_1416257c0
 *   0x14155db6a sub_1416257c0
 *   0x14155dbbf sub_1413c92c0
 *   0x14155dbfa sub_1413c92c0
 *   0x14155dc67 sub_1413c5280
 *   0x14155dc98 sub_1413c56d0
 *   0x14155dcab sub_141622670
 *   0x14155dcba sub_1413c5580
 *   0x14155dcd7 sub_141650600
 *   0x14155dcde sub_141650390
 *   0x14155dcfb sub_141650600
 *   0x14155dd02 sub_141650390
 *   0x14155dd41 sub_1413c5580
 * structure: 20 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_14155daa0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141625d40_0; /* likely: accessed elsewhere (types.h) */

struct s_141622670_0; /* likely: accessed elsewhere (types.h) */

struct s_14155daa0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14155daa0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155daa0_1) == 24, "");

struct s_14155daa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_14155daa0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155daa0_32) == 512, "");

struct s_14155daa0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155daa0_33) == 92, "");

struct s_1416257e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14155daa0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155daa0_34) == 28, "");

struct s_14155daa0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155daa0_35) == 28, "");

struct s_14155daa0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155daa0_36) == 28, "");

// 0x14155daa0 sub_14155daa0 (687 bytes)
// likely: that there is no result (heuristic)
void sub_14155daa0(uint64_t a1, struct s_14155daa0_1 *a2, struct s_141625d40_0 *a3, struct s_141622670_0 *a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v3, v9, v10, v18;
    struct s_14155daa0_33 *v2;
    uint32_t v4, v12, v13, v21, v22, v23, v25;
    struct s_1416257e0_0 *v5;
    int64_t v6;
    uint128_t v7, v8;
    double v11;
    int32_t v14, v15, v16, v17;
    struct s_14155daa0_34 *v19;
    struct s_14155daa0_35 *v20;
    struct s_14155daa0_36 *v24;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    *(uint32_u *)shadow_1 = 0;
    v1 = a2->f0x10_64 + 504;
    v2 = *(ptr_u *)v1;
    local_78 = (uint64_t)v2 + 64;
    v2->f0x58_32 = v2->f0x58_32 + 1;
    if (*(uint8_t *)sub_141625d40(a3, shadow_1, &local_78) != 0) {
        v3 = sub_1413c5280(&local_78);
        v4 = a5;
        v5 = (struct s_1416257e0_0 *)a6;
        local_80 = 0;
        local_88 = 0x41dfffffffc00000;
        v6 = (uint32_t)v3;
        if (v4 == 0) {
            v7 = 0x41dfffffffc00000;
            v8 = 0;
        } else {
            if (*(uint8_t *)sub_1416257c0(v5, shadow_1, &local_80) == 0) goto L_b40;
            v7 = local_88;
            v8 = local_80;
        }
        if (v4 >= 2) {
            if (*(uint8_t *)sub_1416257c0((void *)v5 + 32, shadow_1, &local_88) == 0) goto L_b40;
            v8 = local_80;
            v7 = local_88;
        }
        *(uint64_u *)shadow_1 = v8;
        v9 = *(uint64_u *)shadow_1;
        local_40 = v8;
        local_50 = 4;
        local_48 = 0;
        if ((v9 & 0x7ff0000000000000) == 0x7ff0000000000000 && (v9 & 0xfffffffffffff) != 0) {
            sub_1413c92c0(/*out xmm0*/ &v8);
            local_80 = v8;
            v7 = local_88;
        }
        *(uint64_u *)shadow_1 = v7;
        v10 = *(uint64_u *)shadow_1;
        local_60 = v7;
        local_70 = 4;
        local_68 = 0;
        if ((v10 & 0x7ff0000000000000) == 0x7ff0000000000000 && (v10 & 0xfffffffffffff) != 0) {
            sub_1413c92c0(/*out xmm0*/ &v7);
            v8 = local_80;
            local_88 = v7;
        }
        if (f64_unordered(as_f64((uint64_t)v7), as_f64((uint64_t)v8)) || f64_lessgreater(as_f64((uint64_t)v7), as_f64((uint64_t)v8))) {
            v11 = (double)v6;
            if (as_f64((uint64_t)v8) > v11) {
                v12 = v6;
            } else {
                v12 = f64_to_i32_trunc(as_f64((uint64_t)v8));
            }
            if (!(as_f64((uint64_t)v7) > v11)) {
                v6 = f64_to_i32_trunc(as_f64((uint64_t)v7));
            }
            if ((int32_t)v6 < (int32_t)v12) {
                v13 = v6;
                v6 = v12;
                v12 = v13;
            }
            v14 = (int32_t)v12 > -1 ? v12 : 0;
            v15 = (uint32_t)v6 - v14;
            if ((uint32_t)v6 != (uint32_t)v14) {
                v16 = v14 > -1 ? v14 : 0;
                v17 = (uint32_t)sub_1413c5280(&local_78);
                if (v16 < v17) {
                    if (v15 < 0 || v16 + v15 > v17) {
                        v18 = (uint32_t)(v17 - v16);
                    } else {
                        v18 = (uint32_t)v15;
                    }
                    v19 = (struct s_14155daa0_34 *)sub_1413c56d0(&local_78, (uint32_t)v16, (uint32_t)((uint32_t)v16 + v18));
                } else {
                    v19 = (struct s_14155daa0_34 *)(*(uint64_u *)v1 + 64);
                }
            } else {
                v19 = (struct s_14155daa0_34 *)(*(uint64_u *)v1 + 64);
            }
        } else {
            v19 = (struct s_14155daa0_34 *)(*(uint64_u *)v1 + 64);
        }
        *(ptr_u *)shadow_1 = v19;
        v19->f0x18_32 = v19->f0x18_32 + 1;
        sub_141622670(a4, shadow_1);
        v20 = *(ptr_u *)shadow_1;
        v21 = v20->f0x18_32;
        v20->f0x18_32 = v21 - 1;
        if (v21 == 1) {
            sub_1413c5580(v20);
        }
        v22 = local_70;
        if ((uint8_t)(v22 & 0x1f) >= 10) {
            if (((uint8_t)(v22 >> 9) & 1) == 0) {
                sub_141650390(&local_70);
            } else {
                sub_141650600(&local_70);
            }
        }
        v23 = local_50;
        if ((uint8_t)(v23 & 0x1f) >= 10) {
            if (((uint8_t)(v23 >> 9) & 1) == 0) {
                sub_141650390(&local_50);
            } else {
                sub_141650600(&local_50);
            }
        }
    L_b40:;
    }
    v24 = (struct s_14155daa0_36 *)local_78;
    v25 = v24->f0x18_32;
    v24->f0x18_32 = v25 - 1;
    if (v25 == 1) {
        sub_1413c5580(v24);
    }
    return;
}
