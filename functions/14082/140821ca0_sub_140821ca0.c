/* sub_140821ca0 @ 0x140821ca0
 * 88 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140821cc4 (indirect)
 *   0x140821cdc (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 *   0x142511828 g_142511828 read 8
 * interface:
 *   signature: void sub_140821ca0(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140821ca0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140821ca0_0) == 24, "");

struct s_140821ca0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140821ca0_32) == 1888, "");

// 0x140821ca0 sub_140821ca0 (88 bytes)
// likely: that there is no result (heuristic)
void sub_140821ca0(struct s_140821ca0_0 *a1)
{
    void *v1, *v2, *v3;

    v1 = *(ptr_u *)&g_142511828;
    if (v1 != NULL) {
        VCALL(v1, 5)(v1, 0.0, 0, 1) /* likely */;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 1880);
    VCALL(v2, 83)(v2, a1->f0x10_64) /* likely */;
    v3 = (void *)a1 - 96;
    VCALL(v3, 79)(v3, 0) /* likely */; return;
}
