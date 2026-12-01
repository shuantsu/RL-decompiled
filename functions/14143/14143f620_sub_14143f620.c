/* sub_14143f620 @ 0x14143f620
 * 240 bytes, 7 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14143f647 (indirect)
 *   0x14143f6db (indirect)
 *   0x14143f6e9 (indirect)
 *   0x14143f6f3 sub_1403ec1a0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x141dfd6e0 g_141dfd6e0 stored
 *   0x141dfd7b0 g_141dfd7b0 stored
 *   0x142014ce8 g_142014ce8 stored
 * interface:
 *   signature: i64@rax sub_14143f620(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142014ce8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_64, f0x40_32 */

struct s_14143f620_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143f620_32) == 8, "");

// 0x14143f620 sub_14143f620 (240 bytes)
// likely: the result (heuristic)
void *sub_14143f620(void *a1, void *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    struct s_14143f620_32 *v1;
    uint32_t v2, v4;
    struct class_142014ce8 *v3;
    uint64_t v5;

    v1 = (struct s_14143f620_32 *)a5;
    v2 = a6;
    v3 = (struct class_142014ce8 *)VCALL(a1, 10)(a1, 72, 0) /* likely */;
    if (v3 != NULL) {
        v3->vt = (void *)&g_141dfa7f0;
        v3->vt = (void *)&g_141dfd6e0;
        v3->f0x8_32 = 1;
        v3->f0x10_64 = 0;
        v3->vt = (void *)&g_141dfd7b0;
        v3->f0x18_64 = 0;
        v3->f0x20_64 = 0;
        v3->f0x28_32 = 9;
        v4 = v1->f0x4_32;
        v3->f0x2c_32 = v1->f0x0_32;
        v3->f0x30_32 = v4;
        v3->vt = (void *)&g_142014ce8;
        v3->f0x34_32 = v2;
        v3->f0x38_64 = a3;
        v3->f0x40_32 = a4;
    }
    v5 = VCALL(a2, 1)(a2, 9, 1, v1, v2, v3, 0) /* likely */;
    if (v5 != 0) {
        sub_1403ec1a0(v3, v5);
    } else {
        v3->vt->vf2(v3) /* likely */;
        v3 = NULL;
    }
    return (void *)v3;
}
