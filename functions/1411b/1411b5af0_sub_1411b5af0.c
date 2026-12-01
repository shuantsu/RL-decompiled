/* sub_1411b5af0 @ 0x1411b5af0
 * 81 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411b5afb __chkstk
 *   0x1411b5b18 memcpy (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411b5af0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411b30d0_1 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1411b5af0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b5af0_0) == 16, "");

// 0x1411b5af0 sub_1411b5af0 (81 bytes)
// likely: the result (heuristic)
int32_t sub_1411b5af0(struct s_1411b5af0_0 *a1, void *a2, uint64_t a3)
{
    __chkstk();
    if (a1->f0x8_64 < a3) {
        return 0;
    }
    memcpy(a2, a1->f0x0_64) /* likely */;
    a1->f0x0_64 = a1->f0x0_64 + a3;
    a1->f0x8_64 = a1->f0x8_64 - a3;
    return 1;
}
