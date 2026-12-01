/* sub_140574680 @ 0x140574680
 * 116 bytes, 7 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405746cd sub_1402ed320
 *   0x1405746e7 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bf5b88 u"bInitializeShadersOnDemand"
 *   0x141bf5bc0 u"Engine.ISVHacks"
 * globals:
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b9700 g_1423b9700 stored
 *   0x1424f7664 g_1424f7664 read|arg 4
 *   0x1424f7668 g_1424f7668 read|write 4
 * interface:
 *   signature: i64@rax sub_140574680(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140574680_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140574680_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140574680_0) == 33, "");

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x140574680 sub_140574680 (116 bytes)
// likely: the result (heuristic)
void *sub_140574680(struct s_140574680_0 *a1)
{
    struct s_1402ec580_0 *v1;

    if (*(uint32_u *)&g_1423b8e00 == 0) {
        if (*(uint32_u *)&g_1424f7668 == 0) {
            v1 = *(ptr_u *)&g_1423b0d78;
            *(uint32_u *)&g_1424f7668 = 1;
            sub_1402ed320(v1, u"Engine.ISVHacks", u"bInitializeShadersOnDemand", &g_1424f7664, &g_1423b9700);
        }
        if (*(uint32_u *)&g_1424f7664 == 0) {
            return (void *)a1 + 112;
        }
    }
    if ((a1->f0x20_8 & 1) != 0) {
        return (void *)a1 + 112;
    }
    VCALL(a1, 6)(a1) /* likely */;
    return (void *)a1 + 112;
}
