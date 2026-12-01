/* sub_1416f92d0 @ 0x1416f92d0
 * 174 bytes, 9 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f931b sub_1416f91a0
 *   0x1416f936e __security_check_cookie
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14200f7c0 "0123456789abcdef"
 * interface:
 *   signature: i64@rax sub_1416f92d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416e9160_0; /* likely: accessed elsewhere (types.h) */

// 0x1416f92d0 sub_1416f92d0 (174 bytes)
// likely: the result (heuristic)
uint64_t sub_1416f92d0(struct s_1416e9160_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3;
    uint8_t v4;
    uint8_t local_a8[128];

    if ((a3 & 0xfffffffffffffffe) > 255) {
        return 43;
    }
    if (((uint8_t)a3 & 1) == 0) {
        return 43;
    }
    v1 = a3 - 1;
    v2 = sub_1416f91a0(a1, local_a8, v1 >> 1);
    if ((uint32_t)v2 != 0) {
        return v2;
    }
    if (a3 != 1) {
        v3 = (uint64_t)local_a8;
        do {
            v4 = *(uint8_t *)v3;
            *(uint8_t *)a2 = *(uint8_t *)("0123456789abcdef" + ((uint64_t)v4 >> 4));
            *(uint8_t *)(a2 + 1) = *(uint8_t *)("0123456789abcdef" + ((uint32_t)v4 & 0xf));
            a2 = a2 + 2;
            v3 = v3 + 1;
            v1 = v1 - 2;
        } while (v1 != 0);
    }
    *(uint8_t *)a2 = 0;
    return 0;
}
