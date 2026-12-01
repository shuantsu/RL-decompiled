/* sub_141730ea0 @ 0x141730ea0
 * 176 bytes, 4 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141730ef5 TlsAlloc (import)
 *   0x141730f10 sub_141737750
 *   0x141730f1b sub_14173a690
 *   0x141730f2b sub_141738980
 *   0x141730f3b sub_141730d30
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a9978 g_1423a9978 read|write 8
 *   0x142537138 g_142537138 arg
 *   0x142537170 g_142537170 addr
 * interface:
 *   signature: i8@rax sub_141730ea0()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141730ea0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[127624];
    uint64_t f0x1f288_64;
    uint8_t _pad_0x1f290[16];
    uint64_t f0x1f2a0_64;
    uint64_t f0x1f2a8_64;
    uint64_t f0x1f2b0_64;
    uint16_t f0x1f2b8_16;
    uint8_t f0x1f2ba_8;
    uint8_t _pad_0x1f2bb[1];
    uint32_t f0x1f2bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141730ea0_32) == 127680, "");

// 0x141730ea0 sub_141730ea0 (176 bytes)
// likely: the result (heuristic)
int8_t sub_141730ea0(void)
{
    struct s_141730ea0_32 *v1, *v2;
    void *v3;
    uint32_t v4;

    v1 = *(ptr_u *)&g_1423a9978;
    v2 = v1 != NULL ? v1 : (struct s_141730ea0_32 *)&g_142537170;
    *(ptr_u *)&g_1423a9978 = v2;
    v3 = (void *)v2 + 16;
    v2->f0x1f288_64 = 0;
    v2->f0x1f2a0_64 = 0;
    v2->f0x1f2a8_64 = 0;
    v2->f0x1f2b0_64 = 0x10000;
    v2->f0x1f2b8_16 = 0;
    v2->f0x1f2ba_8 = 0;
    v4 = (uint32_t)TlsAlloc(v2) /* likely */;
    v2->f0x1f2bc_32 = v4;
    if (v4 != -1) {
        sub_141737750((void *)v2 + 0x6150, v3);
        sub_14173a690(v3, v3);
        if ((uint8_t)sub_141738980(*(uint64_u *)&g_1423a9978 + 16) != 0) {
            sub_141730d30(&g_142537138);
            return 1;
        }
    }
    return 0;
}
