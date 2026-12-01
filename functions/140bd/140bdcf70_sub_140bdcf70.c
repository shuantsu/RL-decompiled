/* sub_140bdcf70 @ 0x140bdcf70
 * 112 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bdcf96 sub_140324820
 *   0x140bdcfa6 sub_1402d3ad0
 *   0x140bdcfb7 sub_140324820
 *   0x140bdcfc4 sub_1402d3ad0
 * tail calls:
 *   class_141c070c0::~class_141c070c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140bdcf70(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140bdcf70_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140bdcf70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[68];
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bdcf70_0) == 180, "");

// 0x140bdcf70 sub_140bdcf70 (112 bytes)
// likely: that there is no result (heuristic)
void sub_140bdcf70(struct s_140bdcf70_0 *a1)
{
    uint64_t v1, v2;

    a1->f0xb0_32 = 0;
    v1 = a1->f0xa8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        a1->f0xa8_64 = 0;
    }
    sub_1402d3ad0((void *)a1 + 104);
    a1->f0x60_32 = 0;
    v2 = a1->f0x58_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        a1->f0x58_64 = 0;
    }
    sub_1402d3ad0((void *)a1 + 24);
    class_141c070c0__dtor((struct class_141c070c0 *)a1); return;
}
