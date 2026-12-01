/* sub_141239140 @ 0x141239140
 * 41 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141239145 __chkstk
 * tail calls:
 *   sub_141214820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141239140(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141239140_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141239140_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141214820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141239140_0) == 16, "");

struct s_141214820_0; /* likely: accessed elsewhere (types.h) */

// 0x141239140 sub_141239140 (41 bytes)
// likely: the result (heuristic)
int32_t sub_141239140(struct s_141239140_0 *a1)
{
    struct s_141214820_0 *v1;

    __chkstk();
    v1 = (struct s_141214820_0 *)a1->f0x8_64;
    if (v1 == NULL) {
        return 0xffffffff;
    }
    return sub_141214820(v1);
}
