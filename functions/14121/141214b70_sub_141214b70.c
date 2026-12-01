/* sub_141214b70 @ 0x141214b70
 * 98 bytes, 6 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141214b7b __chkstk
 *   0x141214b99 sub_141215000
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141214b70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, rsi, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_141214b70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141214b70_0) == 20, "");

// 0x141214b70 sub_141214b70 (98 bytes)
// likely: the result (heuristic)
struct s_141214b70_0 *sub_141214b70(struct s_141214b70_0 *a1, uint64_t a2)
{
    struct s_141214b70_0 *v1;
    void *v2;

    __chkstk();
    if ((int32_t)a1->f0xc_32 < 1) {
        v1 = (struct s_141214b70_0 *)sub_141215000(a1, 1);
    } else {
        v1 = a1;
    }
    if (v1 != NULL) {
        v2 = (void *)a1->f0x0_64;
        a1->f0x10_32 = 0;
        *(uint64_u *)v2 = a2;
        a1->f0x8_32 = a2 != 0;
        return (struct s_141214b70_0 *)1;
    }
    return v1;
}
