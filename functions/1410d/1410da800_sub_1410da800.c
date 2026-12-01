/* sub_1410da800 @ 0x1410da800
 * 82 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410da818 sub_1410ddaf0
 *   0x1410da832 memset (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410da800(i64 a0@rcx, i32 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410da800_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[1];
    uint8_t f0x2d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410da800_0) == 46, "");

// 0x1410da800 sub_1410da800 (82 bytes)
// likely: that there is no result (heuristic)
void sub_1410da800(struct s_1410da800_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;

    sub_1410ddaf0(a1);
    v1 = a1->f0x20_64;
    if (v1 != 0) {
        memset(v1, 0, (uint32_t)(((uint64_t)(a2 >> 1) << 2) + 4)) /* likely */;
    }
    a1->f0x28_32 = 0;
    a1->f0x2d_8 = a3;
    return;
}
