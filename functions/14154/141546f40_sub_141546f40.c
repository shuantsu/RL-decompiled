/* sub_141546f40 @ 0x141546f40
 * 593 bytes, 33 blocks, 163 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141546f6f sub_141640f40
 *   0x141546fa0 sub_1416202b0
 *   0x141546fa7 sub_141620270
 *   0x141546fb7 sub_14163d580
 *   0x141546fc3 sub_141617000
 *   0x141546fe7 sub_141633190
 *   0x14154700c sub_141650600
 *   0x14154706a sub_1416202b0
 *   0x14154707a sub_141620270
 *   0x14154708d sub_14163d580
 *   0x141547099 sub_141617000
 *   0x1415470c5 sub_141633190
 *   0x1415470f3 sub_141650600
 *   0x1415470fa sub_141650390
 *   0x141547125 sub_141650600
 *   0x14154712c sub_141650390
 *   0x141547138 sub_14165a770
 *   0x141547175 sub_141650600
 *   0x141547183 sub_141650390
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141546f40(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14165a770_0; /* likely: accessed elsewhere (types.h) */

struct s_141633190_0; /* likely: accessed elsewhere (types.h) */

struct s_141633190_1; /* likely: accessed elsewhere (types.h) */

struct s_141546f40_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141546f40_32) == 16, "");

struct s_141617000_1; /* likely: accessed elsewhere (types.h) */

struct s_141617000_0; /* likely: accessed elsewhere (types.h) */

struct s_141546f40_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141546f40_33) == 24, "");

// 0x141546f40 sub_141546f40 (593 bytes)
// likely: that there is no result (heuristic)
void sub_141546f40(uint64_t a1, struct s_141633190_0 *a2, struct s_141633190_1 *a3, struct s_14165a770_0 *a4, uint32_t a5, uint64_t a6)
{
    struct s_141546f40_32 *v1;
    uint32_t v2, v3, v5, v6, v8, v10, v11, v14, v16;
    struct s_141546f40_33 *v4;
    uint64_t v7, v9, v12, v15;
    struct s_141617000_0 *v13;
    uint32_t local_88;
    uint32_t local_80;
    uint64_t local_78;
    uint128_t local_70;
    uint32_t local_60;
    uint64_t local_58;
    uint128_t local_50;
    uint32_t local_40;

    local_88 = 0;
    v1 = (struct s_141546f40_32 *)sub_141640f40();
    local_80 = v1->f0x0_32;
    local_78 = v1->f0x8_64;
    local_70 = *(uint128_u *)((void *)v1 + 16);
    v2 = v1->f0x0_32;
    if ((uint8_t)(v2 & 0x1f) >= 10) {
        if (((uint8_t)(v2 >> 9) & 1) == 0) {
            sub_141620270(v1);
        } else {
            sub_1416202b0(v1);
        }
    }
    v3 = a5;
    if (v3 != 0) {
        v4 = (struct s_141546f40_33 *)a6;
        v5 = v4->f0x0_32;
        v6 = v5 & 0x1f;
        if (v6 == 0 || (v6 - 12 <= 3 && v4->f0x10_64 == 0)) {
            v7 = sub_141617000(&local_40, sub_14163d580(a2));
            v8 = 1;
        } else {
            v9 = v4->f0x8_64;
            local_60 = v5;
            local_58 = v9;
            local_50 = *(uint128_u *)&v4->f0x10_64;
            if (v6 < 10) {
                v7 = (uint64_t)&local_60;
                v8 = 2;
            } else if (((uint8_t)(v5 >> 9) & 1) == 0) {
                sub_141620270(v4);
                v7 = (uint64_t)&local_60;
                v8 = 2;
            } else {
                sub_1416202b0(v4);
                v7 = (uint64_t)&local_60;
                v8 = 2;
            }
        }
        sub_141633190(a2, a3, v7, &local_80, v3 - 1, (void *)v4 + 32, 0);
        if (((uint8_t)v8 & 2) != 0) {
            v10 = local_60;
            v8 = v8 & 0xfffffffd;
            if ((uint8_t)(v10 & 0x1f) >= 10) {
                if (((uint8_t)(v10 >> 9) & 1) == 0) {
                    sub_141650390(&local_60);
                } else {
                    sub_141650600(&local_60);
                }
            }
        }
        if (((uint8_t)v8 & 1) != 0) {
            v11 = local_40;
            if ((uint8_t)(v11 & 0x1f) >= 10) {
                if (((uint8_t)(v11 >> 9) & 1) == 0) {
                    v12 = (uint64_t)&local_40;
                    sub_141650390(v12);
                } else {
                    sub_141650600(&local_40);
                }
            }
        }
    } else {
        v13 = (struct s_141617000_0 *)sub_141617000(&local_60, sub_14163d580(a2));
        sub_141633190(a2, a3, v13, &local_80, v3, a6, 0);
        v14 = local_60;
        if ((uint8_t)(v14 & 0x1f) >= 10) {
            if (((uint8_t)(v14 >> 9) & 1) == 0) {
                v15 = (uint64_t)&local_60;
                sub_141650390(v15);
            } else {
                sub_141650600(&local_60);
            }
        }
    }
    sub_14165a770(a4, &local_80);
    v16 = local_80;
    if ((uint8_t)(v16 & 0x1f) >= 10) {
        if (((uint8_t)(v16 >> 9) & 1) != 0) {
            sub_141650600(&local_80);
            return;
        }
        sub_141650390(&local_80);
    }
    return;
}
