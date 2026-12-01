/* sub_141858540 @ 0x141858540
 * 165 bytes, 5 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141858597 sub_1417c0630
 *   0x1418585c5 sub_14174ee30
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141858540(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141858080_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141858540_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141858540_0) == 88, "");

// 0x141858540 sub_141858540 (165 bytes)
// likely: that there is no result (heuristic)
void sub_141858540(struct s_141858540_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2, v3, v4, v5;

    v1 = a5;
    v2 = a2;
    v3 = v2 * 24;
    *(uint32_u *)(v3 + a1->f0x10_64) = 0;
    *(uint32_u *)(a1->f0x10_64 + v3 + 4) = 0;
    *(uint64_u *)(a1->f0x10_64 + v3 + 8) = a3;
    *(uint32_u *)(a1->f0x10_64 + v3 + 16) = a4;
    v4 = a1->f0x28_64 + (v2 << 2);
    *(uint32_u *)v4 = (uint16_t)sub_1417c0630();
    if (v1 != 0) {
        v5 = a1->f0x48_64;
        if (a1->f0x50_64 <= v5) {
            sub_14174ee30((void *)a1 + 64, (uint32_t)(((int64_t)(v5 - a1->f0x40_64) >> 2 << 1) + 2));
        }
        *(uint32_u *)a1->f0x48_64 = a2;
        a1->f0x48_64 = a1->f0x48_64 + 4;
    }
    return;
}
