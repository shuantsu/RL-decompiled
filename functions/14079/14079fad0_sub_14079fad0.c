/* sub_14079fad0 @ 0x14079fad0
 * 77 bytes, 5 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14079faed sub_140324820
 *   0x14079fb02 sub_140324820
 * tail calls:
 *   sub_1402d3ad0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14079fad0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14079fad0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079fad0_0) == 104, "");

// 0x14079fad0 sub_14079fad0 (77 bytes)
// likely: that there is no result (heuristic)
void sub_14079fad0(struct s_14079fad0_0 *a1)
{
    uint64_t v1, v2;

    a1->f0x60_64 = 0;
    v1 = a1->f0x58_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        a1->f0x58_64 = 0;
    }
    a1->f0x50_32 = 0;
    v2 = a1->f0x48_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        a1->f0x48_64 = 0;
    }
    sub_1402d3ad0((void *)a1 + 8); return;
}
