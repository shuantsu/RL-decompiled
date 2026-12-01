/* sub_141443530 @ 0x141443530
 * 145 bytes, 5 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141443596 memcpy (import)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141443530(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9 (unused), i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414406e0_0 (likely: the first parameter of 13 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141443530_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141443530_1) == 32, "");

// 0x141443530 sub_141443530 (145 bytes)
// likely: that there is no result (heuristic)
void sub_141443530(uint64_t a1, struct s_141443530_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v2, v3, v4, v6;
    uint64_t v5;

    v1 = a5;
    v2 = a7;
    v3 = a6;
    v4 = a8;
    if (v4 != 0) {
        v5 = 0;
        do {
            memcpy((uint32_t)(v5 + v3) * a2->f0x8_64 + v1 + a2->f0x18_64, a3, v2) /* likely */;
            v6 = (uint32_t)v5 + 1;
            v5 = v6;
            a3 = a3 + (uint32_t)a4;
        } while (v6 < v4);
    }
    return;
}
