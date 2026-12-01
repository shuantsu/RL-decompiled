/* sub_1415627b0 @ 0x1415627b0
 * 539 bytes, 32 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141562802 sub_1416202b0
 *   0x141562809 sub_141620270
 *   0x141562843 sub_1416202b0
 *   0x14156284a sub_141620270
 *   0x141562852 sub_141640f40
 *   0x14156287e sub_141633190
 *   0x1415628a8 sub_1416257c0
 *   0x141562905 sub_1413c9200
 *   0x14156291c sub_1413c9220
 *   0x14156297e sub_141650600
 *   0x141562985 sub_141650390
 *   0x1415629a9 sub_141650600
 *   0x1415629b0 sub_141650390
 * structure: 16 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P1/P8(b) a callee-saved register reloaded from its save slot holds its entry value
 * interface:
 *   signature: i32@rax sub_1415627b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r14, r15, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415627b0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415627b0_1) == 16, "");

struct s_1415627b0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415627b0_2) == 16, "");

struct s_1415627b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1415627b0_32 * */
    uint64_t f0x8_64; /* struct s_141633190_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415627b0_0) == 16, "");

struct s_1415627b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415627b0_32) == 177, "");

struct s_141657ce0_2; /* likely: accessed elsewhere (types.h) */

struct s_141633190_1; /* likely: accessed elsewhere (types.h) */

// 0x1415627b0 sub_1415627b0 (539 bytes)
// likely: the result (heuristic)
int32_t sub_1415627b0(struct s_1415627b0_0 *a1, struct s_1415627b0_1 *a2, struct s_1415627b0_2 *a3)
{
    uint64_t r14; // = r14 at entry
    uint128_t v1, v4;
    uint32_t v2, v3, v7, v12, v13;
    struct s_1415627b0_32 *v5;
    struct s_141657ce0_2 *v6;
    uint64_t v8, v10, v11;
    double v9;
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
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    local_18 = r14;
    v1 = *(uint128_u *)((void *)a2 + 16);
    local_50 = a2->f0x8_64;
    v2 = a2->f0x0_32;
    local_78 = 0;
    local_70 = 0;
    local_58 = v2;
    local_48 = v1;
    if ((uint8_t)(v2 & 0x1f) >= 10) {
        if (((uint8_t)(v2 >> 9) & 1) == 0) {
            sub_141620270(a2);
        } else {
            sub_1416202b0(a2);
        }
    }
    v3 = a3->f0x0_32;
    v4 = *(uint128_u *)((void *)a3 + 16);
    local_30 = a3->f0x8_64;
    local_38 = v3;
    local_28 = v4;
    if ((uint8_t)(v3 & 0x1f) >= 10) {
        if (((uint8_t)(v3 >> 9) & 1) == 0) {
            sub_141620270(a3);
        } else {
            sub_1416202b0(a3);
        }
    }
    v5 = (struct s_1415627b0_32 *)a1->f0x0_64;
    v6 = (struct s_141657ce0_2 *)sub_141640f40();
    sub_141633190(v5, a1->f0x8_64, v6, &local_78, 2, &local_58, 0);
    if (*(uint8_t *)(a1->f0x0_64 + 176) != 0) {
        v7 = 0;
    } else if (*(uint8_t *)sub_1416257c0(&local_78, &shadow_0, &shadow_1) == 0) {
        v7 = 0;
    } else {
        v8 = shadow_1;
        shadow_0 = v8;
        if (shadow_0 != 0xfff0000000000000) {
            shadow_0 = v8;
            if (shadow_0 != 0x7ff0000000000000) {
                if ((uint8_t)sub_1413c9200(v8) == 0) {
                    if ((uint8_t)sub_1413c9220(shadow_1) == 0) {
                        v9 = as_f64(shadow_1);
                        if (f64_unordered(v9, 0.0) || f64_lessgreater(v9, 0.0)) {
                            v7 = 0.0 > v9 ? (uint32_t)0xffffffff : 1;
                        } else {
                            v7 = 0;
                        }
                    } else {
                        v7 = 1;
                    }
                } else {
                    v7 = 0xffffffff;
                }
            } else {
                v7 = 1;
            }
        } else {
            v7 = 0xffffffff;
        }
    }
    v10 = (uint64_t)&local_18;
    v11 = 2;
    do {
        v10 = v10 - 32;
        v12 = *(uint32_u *)v10;
        if ((uint8_t)(v12 & 0x1f) < 10) goto continue_b26;
        if (((uint8_t)(v12 >> 9) & 1) == 0) {
            sub_141650390(v10);
        } else {
            sub_141650600(v10);
        }
    continue_b26:
        v11 = v11 - 1;
    } while (v11 != 0);
    v13 = local_78;
    if ((uint8_t)(v13 & 0x1f) >= 10) {
        if (((uint8_t)(v13 >> 9) & 1) == 0) {
            sub_141650390(&local_78);
        } else {
            sub_141650600(&local_78);
        }
    }
    return v7;
}
