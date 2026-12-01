/* sub_1412b6d90 @ 0x1412b6d90
 * 39 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412b6d95 __chkstk
 *   0x1412b6da1 sub_141214820
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1412b6d90(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1412b6d90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141214820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b6d90_0) == 48, "");

struct s_141214820_0; /* likely: accessed elsewhere (types.h) */

// 0x1412b6d90 sub_1412b6d90 (39 bytes)
// likely: the result (heuristic)
int32_t sub_1412b6d90(struct s_1412b6d90_0 *a1)
{
    int32_t v1;

    __chkstk();
    v1 = (int32_t)((uint32_t)sub_141214820(a1->f0x28_64) + 7) / 8;
    return v1;
}
