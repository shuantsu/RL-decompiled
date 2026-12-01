/* sub_1411b8790 @ 0x1411b8790
 * 48 bytes, 4 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411b8795 __chkstk
 *   0x1411b87a8 sub_1411d48d0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1411b8790(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411b8790_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[840];
    uint32_t f0x348_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b8790_0) == 844, "");

// 0x1411b8790 sub_1411b8790 (48 bytes)
// likely: the result (heuristic)
int32_t sub_1411b8790(struct s_1411b8790_0 *a1)
{
    uint64_t v1;

    __chkstk();
    if (a1->f0x348_32 == 0) {
        v1 = sub_1411d48d0(a1, 0);
        if ((uint32_t)v1 == 0) {
            return v1;
        }
    }
    return 1;
}
