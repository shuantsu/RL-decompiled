/* sub_14035aa10 @ 0x14035aa10
 * 116 bytes, 3 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14035aa34 sub_140396550
 *   0x14035aa5b (indirect)
 * tail calls:
 *   memset
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b60920 u"Control reached the end of non-void function (make certain t..."
 * interface:
 *   signature: void sub_14035aa10(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14035aa10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035aa10_1) == 48, "");

struct s_14035aa10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035aa10_32) == 124, "");

// 0x14035aa10 sub_14035aa10 (116 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_14035aa10(uint64_t a1, struct s_14035aa10_1 *a2, uint64_t a3)
{
    void *v1;
    struct s_14035aa10_32 *v2;

    sub_140396550(a2, 769, u"Control reached the end of non-void function (make certain that all paths through the function 'return <value>'") /* likely */;
    v1 = (void *)a2->f0x28_64;
    v2 = *(ptr_u *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 8;
    if ((v2->f0x78_32 >> 22) & 1) {
        VCALL(v2, 98)(v2, a3) /* likely */;
    }
    memset(a3, 0, (int64_t)(int32_t)(v2->f0x74_32 * v2->f0x70_32)) /* likely */; return;
}
