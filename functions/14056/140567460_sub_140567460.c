/* sub_140567460 @ 0x140567460
 * 116 bytes, 6 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405674b3 sub_1402ed320
 * tail calls:
 *   sub_14054abe0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bf5b88 u"bInitializeShadersOnDemand"
 *   0x141bf5bc0 u"Engine.ISVHacks"
 * globals:
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b9700 g_1423b9700 stored
 *   0x1424f7664 g_1424f7664 read|arg 4
 *   0x1424f7668 g_1424f7668 read|write 4
 * interface:
 *   signature: void sub_140567460(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140567460_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140567460_0) == 276, "");

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x140567460 sub_140567460 (116 bytes)
// likely: that there is no result (heuristic)
void sub_140567460(struct s_140567460_0 *a1)
{
    struct s_1402ec580_0 *v1;

    a1->f0x110_32 = a1->f0x110_32 + 1;
    if (a1->f0x110_32 != 1) {
        return;
    }
    if (*(uint32_u *)&g_1424f7668 == 0) {
        v1 = *(ptr_u *)&g_1423b0d78;
        *(uint32_u *)&g_1424f7668 = 1;
        sub_1402ed320(v1, u"Engine.ISVHacks", u"bInitializeShadersOnDemand", &g_1424f7664, &g_1423b9700);
    }
    if (*(uint32_u *)&g_1424f7664 == 0) {
        sub_14054abe0(a1); return;
    }
    return;
}
