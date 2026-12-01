/* sub_140f9e0e0 @ 0x140f9e0e0
 * 128 bytes, 4 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f9e110 sub_14028af20
 *   0x140f9e125 sub_140fb7250
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517c30 g_142517c30 read 8
 * interface:
 *   signature: i32@rax sub_140f9e0e0(i32 a0@rcx, i32 a1@rdx, i8 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fb7250_0; /* likely: accessed elsewhere (types.h) */

struct s_140f9e0e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
    uint16_t f0xe_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9e0e0_32) == 16, "");

struct s_140f9e0e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[180];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9e0e0_33) == 184, "");

// 0x140f9e0e0 sub_140f9e0e0 (128 bytes)
// likely: the result (heuristic)
int32_t sub_140f9e0e0(uint32_t a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    uint16_t v1;
    struct s_140f9e0e0_32 *v2;
    uint64_t v3;
    uint32_t v4;

    if (*(uint8_t *)&g_142517b94 != 0) {
        v1 = (uint16_t)sub_14028af20();
        v2 = (struct s_140f9e0e0_32 *)sub_140fb7250(*(uint64_u *)&g_142517c30, 7, v1);
        v2->f0x4_32 = a1;
        v2->f0x8_32 = a2;
        v2->f0xc_16 = a3;
        v2->f0xe_16 = a4;
        v3 = *(uint64_u *)&g_142517c30 + 180;
        *(uint32_u *)v3 = *(uint32_u *)v3 - 1;
        v4 = 1;
    } else {
        v4 = 102;
    }
    return v4;
}
