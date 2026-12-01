/* sub_1400ecca0 @ 0x1400ecca0
 * 197 bytes, 9 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400ecd70, unwind sub_1400ece50
 * calls:
 *   0x1400eccbf class_141fff7e0::class_141fff7e0 (2)
 *   0x1400eccc4 sub_1400ad5b0
 *   0x1400eccd7 class_141fff7e0::class_141fff7e0 (2)
 *   0x1400eccff sub_1400a7890
 *   0x1400ecd53 sub_1400b08a0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1400ecca0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400ecca0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint64_t f0x64_64;
    uint8_t f0x6c_8;
    uint16_t f0x6d_16;
    uint8_t f0x6f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ecca0_0) == 112, "");

struct s_14009f190_1; /* likely: accessed elsewhere (types.h) */

// 0x1400ecca0 sub_1400ecca0 (197 bytes)
// likely: the result (heuristic)
struct s_1400ecca0_0 *sub_1400ecca0(struct s_1400ecca0_0 *a1, struct s_14009f190_1 *a2, uint8_t a3, uint32_t a4)
{
    struct s_14009f190_1 *v1;
    void *v2;
    uint32_t v3, v4;

    class_141fff7e0__ctor_2((struct class_141fff7e0 *)a1, a2);
    v1 = (struct s_14009f190_1 *)sub_1400ad5b0();
    v2 = (void *)a1 + 48;
    class_141fff7e0__ctor_2((struct class_141fff7e0 *)v2, v1);
    a1->f0x60_32 = a4;
    a1->f0x64_64 = 0;
    a1->f0x6c_8 = a3;
    a1->f0x6d_16 = 256;
    a1->f0x6f_8 = 0;
    if (a4 != 0) {
        v3 = a4;
        sub_1400b08a0(v2, v3);
        return a1;
    }
    v4 = (uint32_t)sub_1400a7890(a1);
    if (v4 < 18) {
        v3 = 1;
    } else if (v4 < 25) {
        v3 = 2;
    } else if (v4 < 71) {
        v3 = 3;
    } else if (v4 < 198) {
        v3 = 4;
    } else if (v4 < 540) {
        v3 = 5;
    } else {
        v3 = 7 - (uint32_t)(v4 < 1435);
    }
    a1->f0x60_32 = v3;
    sub_1400b08a0(v2, v3);
    return a1;
}
