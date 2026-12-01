/* sub_1418f18b0 @ 0x1418f18b0
 * 155 bytes, 9 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f18e8 (indirect)
 *   0x1418f1926 sub_1418f18b0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1418f18b0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418f18b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1418f18b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f18b0_0) == 56, "");

// 0x1418f18b0 sub_1418f18b0 (155 bytes)
// likely: the result (heuristic)
uint64_t sub_1418f18b0(struct s_1418f18b0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v4;
    uint32_t v5;

    v1 = a5;
    v2 = a2;
    if (a2 >= a1->f0x28_32) {
        return v2;
    }
    v3 = (v2 << 4) + a1->f0x30_64;
    v2 = ((fn_t)a4)(a3, v3, v1) /* likely */;
    if ((uint8_t)v2 != 0) {
        v2 = a2 << 2;
        v4 = 1;
        do {
            sub_1418f18b0(a1, (uint32_t)(v2 + v4), v3, a4, v1) /* likely */;
            v5 = (uint32_t)v4 + 1;
            v4 = v5;
        } while (v5 < 5);
    }
    return v2;
}
