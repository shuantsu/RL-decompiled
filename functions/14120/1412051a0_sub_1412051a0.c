/* sub_1412051a0 @ 0x1412051a0
 * 48 bytes, 4 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412051a5 __chkstk
 * tail calls:
 *   sub_141205e00
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1412051a0(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141205100_0 (likely: the first parameter of 42 functions, structs.tsv)
 */
struct s_1412051a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1412051a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412051a0_0) == 48, "");

struct s_1412051a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412051a0_32) == 8, "");

// 0x1412051a0 sub_1412051a0 (48 bytes)
// likely: the result (heuristic)
int32_t sub_1412051a0(struct s_1412051a0_0 *a1)
{
    struct s_1412051a0_32 *v1;

    __chkstk();
    v1 = (struct s_1412051a0_32 *)a1->f0x28_64;
    if (v1 == NULL || v1->f0x0_64 == 0) {
        return 0;
    }
    return sub_141205e00(a1, v1, 1);
}
