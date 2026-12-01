/* sub_141060c00 @ 0x141060c00
 * 16 bytes, 2 blocks, 5 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_14100e7e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141060c00(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141060c00_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141060c00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14100e7e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141060c00_0) == 16, "");

struct s_14100e7e0_0; /* likely: accessed elsewhere (types.h) */

// 0x141060c00 sub_141060c00 (16 bytes)
// likely: the result (heuristic)
int32_t sub_141060c00(struct s_141060c00_0 *a1)
{
    struct s_14100e7e0_0 *v1;

    v1 = (struct s_14100e7e0_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        return sub_14100e7e0(v1);
    }
    return 0;
}
