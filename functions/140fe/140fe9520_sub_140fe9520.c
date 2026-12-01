/* sub_140fe9520 @ 0x140fe9520
 * 120 bytes, 1 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe953b sub_140fed3b0
 *   0x140fe954c sub_14028edb0
 *   0x140fe9561 sub_140fb7250
 * tail calls:
 *   sub_140fb70f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c30 g_142517c30 read 8
 * interface:
 *   signature: i32@rax sub_140fe9520(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, mxcsr, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe9520_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[11];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe9520_1) == 72, "");

struct s_140fb7250_0; /* likely: accessed elsewhere (types.h) */

struct s_140fe9520_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64; /* struct s_140fe9520_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe9520_32) == 12, "");

struct s_140fe9520_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[180];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe9520_33) == 184, "");

struct s_140fb70f0_0; /* likely: accessed elsewhere (types.h) */

// 0x140fe9520 sub_140fe9520 (120 bytes)
// likely: the result (heuristic)
int32_t sub_140fe9520(uint64_t a1, struct s_140fe9520_1 *a2, uint64_t a3, uint64_t a4)
{
    uint16_t v1;
    uint64_t v2;

    sub_140fed3b0(a2);
    a2->f0x38_64 = a3;
    a2->f0x40_64 = a4;
    a2->f0x2c_8 = 1;
    v1 = (uint16_t)sub_14028edb0();
    *(ptr_u *)(sub_140fb7250(*(uint64_u *)&g_142517c30, 26, v1) + 4) = a2;
    v2 = *(uint64_u *)&g_142517c30 + 180;
    *(uint32_u *)v2 = *(uint32_u *)v2 - 1;
    return sub_140fb70f0(*(uint64_u *)&g_142517c30, 0, 0);
}
