/* sub_1418eddb0 @ 0x1418eddb0
 * 153 bytes, 6 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418eddf2 (indirect)
 *   0x1418ede28 sub_1418eddb0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418eddb0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418ed930_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1418eddb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418eddb0_0) == 64, "");

// 0x1418eddb0 sub_1418eddb0 (153 bytes)
// likely: that there is no result (heuristic)
void sub_1418eddb0(struct s_1418eddb0_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3;
    uint32_t v4;

    v1 = a5;
    if (a2 >= a1->f0x30_32) {
        return;
    }
    v2 = a1->f0x38_64 + (uint64_t)a2 * 40;
    if ((uint8_t)((fn_t)a4)(a3, v2, v1) /* likely */ != 0) {
        v3 = 1;
        do {
            sub_1418eddb0(a1, (uint32_t)(v3 + (a2 << 3)), v2, a4, v1) /* likely */;
            v4 = (uint32_t)v3 + 1;
            v3 = v4;
        } while (v4 < 9);
    }
    return;
}
