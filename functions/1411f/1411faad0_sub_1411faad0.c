/* sub_1411faad0 @ 0x1411faad0
 * 78 bytes, 5 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411faad5 __chkstk
 * tail calls:
 *   sub_1411fc870
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1411faad0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411faad0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1411faad0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411faad0_0) == 16, "");

// 0x1411faad0 sub_1411faad0 (78 bytes)
// likely: the result (heuristic)
uint64_t sub_1411faad0(struct s_1411faad0_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2;

    __chkstk();
    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL) {
        return sub_1411fc870(a1, (uint32_t)((uint64_t)v1 + 3), __noarg, a2);
    }
    v2 = *(uint64_u *)(v1 + 176);
    if (v2 != 0) {
        return ((fn_t)v2)(a1, 3, 0, a2) /* likely */;
    }
    return (uint32_t)(v2 - 2);
}
