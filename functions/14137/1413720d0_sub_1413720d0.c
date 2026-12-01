/* sub_1413720d0 @ 0x1413720d0
 * 182 bytes, 5 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413720ed sub_1413631d0
 *   0x141372101 sub_1413634e0
 *   0x14137215b (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413720d0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413720d0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413720d0_1) == 32, "");

struct s_1413720d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413720d0_0) == 32, "");

// 0x1413720d0 sub_1413720d0 (182 bytes)
// likely: that there is no result (heuristic)
void sub_1413720d0(struct s_1413720d0_0 *a1, struct s_1413720d0_1 *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;

    v1 = a6;
    v2 = a7;
    v3 = a5;
    v4 = (uint32_t)sub_1413631d0(a3);
    v5 = sub_1413634e0(a3, a2->f0x4_32);
    v6 = a2->f0x18_64;
    v7 = a1->f0x18_64;
    while (v5 != 0) {
        ((fn_t)v3)(v7, v6, (a2->f0x0_32 * v4) >> 3, v1, v2) /* likely */;
        v6 = v6 + a2->f0x8_64;
        v7 = v7 + a1->f0x8_64;
        v5 = v5 - 1;
    }
    return;
}
