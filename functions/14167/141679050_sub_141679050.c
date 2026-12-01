/* sub_141679050 @ 0x141679050
 * 543 bytes, 32 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416790ab sub_1416202b0
 *   0x1416790b2 sub_141620270
 *   0x1416790ec sub_1416202b0
 *   0x1416790f3 sub_141620270
 *   0x1416790f8 sub_141640f40
 *   0x141679123 sub_141633190
 *   0x14167914a sub_1416257c0
 *   0x1416791a7 sub_1413c9200
 *   0x1416791be sub_1413c9220
 *   0x14167921e sub_141650600
 *   0x141679225 sub_141650390
 *   0x141679249 sub_141650600
 *   0x141679250 sub_141650390
 * structure: 16 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P1/P8(b) a callee-saved register reloaded from its save slot holds its entry value
 * interface:
 *   signature: i32@rax sub_141679050(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r14, r15, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141679050_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141679050_2) == 16, "");

struct s_141679050_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141679050_3) == 16, "");

struct s_141633190_1; /* likely: accessed elsewhere (types.h) */

struct s_141679050_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141679050_0) == 177, "");

struct s_141657ce0_2; /* likely: accessed elsewhere (types.h) */

// 0x141679050 sub_141679050 (543 bytes)
// likely: the result (heuristic)
int32_t sub_141679050(struct s_141679050_0 *a1, struct s_141633190_1 *a2, struct s_141679050_2 *a3, struct s_141679050_3 *a4)
{
    uint64_t r14; // = r14 at entry
    uint128_t v1, v4;
    uint32_t v2, v3, v5, v10, v11;
    uint64_t v6, v8, v9;
    double v7;
    uint32_t local_78;
    uint64_t local_70;
    uint32_t local_58;
    uint64_t local_50;
    uint128_t local_48;
    uint32_t local_38;
    uint64_t local_30;
    uint128_t local_28;
    uint64_t local_18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_18 = r14;
    v1 = *(uint128_u *)((void *)a3 + 16);
    local_50 = a3->f0x8_64;
    v2 = a3->f0x0_32;
    local_78 = 0;
    local_70 = 0;
    local_58 = v2;
    local_48 = v1;
    if ((uint8_t)(v2 & 0x1f) >= 10) {
        if (((uint8_t)(v2 >> 9) & 1) == 0) {
            sub_141620270(a3);
        } else {
            sub_1416202b0(a3);
        }
    }
    v3 = a4->f0x0_32;
    v4 = *(uint128_u *)((void *)a4 + 16);
    local_30 = a4->f0x8_64;
    local_38 = v3;
    local_28 = v4;
    if ((uint8_t)(v3 & 0x1f) >= 10) {
        if (((uint8_t)(v3 >> 9) & 1) == 0) {
            sub_141620270(a4);
        } else {
            sub_1416202b0(a4);
        }
    }
    sub_141633190(a1, a2, sub_141640f40(), &local_78, 2, &local_58, 0);
    if (a1->f0xb0_8 != 0) {
        v5 = 0;
    } else if (*(uint8_t *)sub_1416257c0(&local_78, &shadow_0, &shadow_2) == 0) {
        v5 = 0;
    } else {
        v6 = shadow_2;
        shadow_0 = v6;
        if (shadow_0 != 0xfff0000000000000) {
            shadow_0 = v6;
            if (shadow_0 != 0x7ff0000000000000) {
                if ((uint8_t)sub_1413c9200(v6) == 0) {
                    if ((uint8_t)sub_1413c9220(shadow_2) == 0) {
                        v7 = as_f64(shadow_2);
                        if (f64_unordered(v7, 0.0) || f64_lessgreater(v7, 0.0)) {
                            v5 = 0.0 > v7 ? (uint32_t)0xffffffff : 1;
                        } else {
                            v5 = 0;
                        }
                    } else {
                        v5 = 1;
                    }
                } else {
                    v5 = 0xffffffff;
                }
            } else {
                v5 = 1;
            }
        } else {
            v5 = 0xffffffff;
        }
    }
    v8 = (uint64_t)&local_18;
    v9 = 2;
    do {
        v8 = v8 - 32;
        v10 = *(uint32_u *)v8;
        if ((uint8_t)(v10 & 0x1f) < 10) goto continue_b26;
        if (((uint8_t)(v10 >> 9) & 1) == 0) {
            sub_141650390(v8);
        } else {
            sub_141650600(v8);
        }
    continue_b26:
        v9 = v9 - 1;
    } while (v9 != 0);
    v11 = local_78;
    if ((uint8_t)(v11 & 0x1f) >= 10) {
        if (((uint8_t)(v11 >> 9) & 1) == 0) {
            sub_141650390(&local_78);
        } else {
            sub_141650600(&local_78);
        }
    }
    return v5;
}
