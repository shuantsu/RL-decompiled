/* sub_1416ea6c0 @ 0x1416ea6c0
 * 263 bytes, 18 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416ea756 sub_1416ef210
 *   0x1416ea794 sub_1416ef290
 *   0x1416ea7b2 __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_1416ea6c0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416ea6c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1928];
    uint32_t f0x788_32;
    uint32_t f0x78c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ea6c0_0) == 1936, "");

struct s_1416ef210_0; /* likely: accessed elsewhere (types.h) */

// 0x1416ea6c0 sub_1416ea6c0 (263 bytes)
// likely: the result (heuristic)
uint64_t sub_1416ea6c0(struct s_1416ea6c0_0 *a1, uint64_t a2, uint8_t a3)
{
    int32_t v1, v7;
    bool v2, v3, v4;
    uint32_t v5;
    uint64_t v6, v9;
    uint128_t v8;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x788_32;
    v2 = a3 != 0;
    v3 = v1 > 0;
    v4 = a3 == 0;
    if (v4 || (int32_t)a1->f0x78c_32 < 1) {
        v5 = v3;
    } else {
        v5 = (uint32_t)v3 | 2;
    }
    if (v5 == 1) {
        v6 = v1;
    } else if (v5 == 2) {
        v6 = (int32_t)a1->f0x78c_32;
    } else if (v5 == 3) {
        v7 = a1->f0x78c_32;
        v6 = v1 < v7 ? v1 : v7;
    } else {
        if (!v2) {
            return 0;
        }
        v6 = (uint32_t)-(int32_t)v2 & 0x493e0;
    }
    if (a2 == 0) {
        local_28 = *(uint128_u *)sub_1416ef210(&local_38);
        a2 = (uint64_t)&local_28;
    }
    if (v4) {
        v8 = *(uint128_u *)((void *)a1 + 3984);
    } else {
        v8 = *(uint128_u *)((void *)a1 + 3968);
    }
    local_38 = v8;
    local_28 = *(uint128_u *)a2;
    v9 = sub_1416ef290(&local_28, &local_38);
    return v6 == v9 ? 0xffffffffffffffff : v6 - v9;
}
