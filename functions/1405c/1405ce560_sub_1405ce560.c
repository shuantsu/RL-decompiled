/* sub_1405ce560 @ 0x1405ce560
 * 129 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405ce57b strlen (import)
 *   0x1405ce5c3 sub_1405cee40
 *   0x1405ce5db sub_14039be60
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1405ce560(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cee40_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1405cee40_0; /* likely: accessed elsewhere (types.h) */

struct s_1405ce560_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1405ce560_2 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ce560_2) == 32, "");

// 0x1405ce560 sub_1405ce560 (129 bytes)
// likely: the result (heuristic)
struct s_1405cee40_0 *sub_1405ce560(struct s_1405cee40_0 *a1, uint64_t a2, struct s_1405ce560_2 *a3)
{
    uint8_t v1;
    uint64_t v2, v3;
    struct s_1405ce560_2 *v4;
    uint8_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = shadow_2;
    v2 = strlen(a2) /* likely */;
    v3 = a3->f0x10_64;
    if (0x7fffffffffffffff - v3 < v2) {
        sub_14039be60();
        __trap("bp");
    }
    if (a3->f0x18_64 < 16) {
        v4 = a3;
    } else {
        v4 = (struct s_1405ce560_2 *)a3->f0x0_64;
    }
    sub_1405cee40(a1, v1, a3, a2, v2, v4, v3) /* likely */;
    return a1;
}
