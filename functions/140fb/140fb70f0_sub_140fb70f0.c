/* sub_140fb70f0 @ 0x140fb70f0
 * 175 bytes, 9 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb7129 sub_140fb7250
 *   0x140fb7138 sub_140fb1430
 *   0x140fb716c sub_140fa39a0
 *   0x140fb717a sub_140fb33e0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b95 g_142517b95 read 1
 *   0x142517cb5 g_142517cb5 read 1
 * interface:
 *   signature: i32@rax sub_140fb70f0(i64 a0@rcx, i8 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, mxcsr, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fb70f0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140fb70f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[108];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[36];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb70f0_0) == 184, "");

// 0x140fb70f0 sub_140fb70f0 (175 bytes)
// likely: the result (heuristic)
int32_t sub_140fb70f0(struct s_140fb70f0_0 *a1, uint8_t a2, uint8_t a3)
{
    bool v1;
    uint32_t local_28;

    v1 = a1->f0x10_64 == a1->f0x18_64;
    if (!v1) {
        sub_140fb7250(a1, 0, 4);
        a1->f0xb4_32 = a1->f0xb4_32 - 1;
        sub_140fb1430((void *)a1 + 180);
        local_28 = local_28;
        a1->f0x8c_32 = a1->f0x8c_32 + 1;
    }
    if (*(uint8_t *)&g_142517b95 != 0 || (*(uint8_t *)&g_142517cb5 == 0 && a2 != 0)) {
        sub_140fb33e0(a1, a3);
    } else if (!v1) {
        sub_140fa39a0((void *)a1 + 144);
    }
    return 1;
}
