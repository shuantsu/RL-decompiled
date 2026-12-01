/* sub_1401bd490 @ 0x1401bd490
 * 122 bytes, 3 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1401bd499 sub_14038f5c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x141b7b338 g_141b7b338 stored
 *   0x141cac308 g_141cac308 stored
 *   0x1424fef28 g_1424fef28 write 8
 * interface:
 *   signature: void sub_1401bd490()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cac308; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_32, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_32, f0x60_32 */

// 0x1401bd490 sub_1401bd490 (122 bytes)
// likely: that there is no result (heuristic)
void sub_1401bd490(void)
{
    struct class_141cac308 *v1;

    v1 = (struct class_141cac308 *)sub_14038f5c0(104) /* likely */;
    if (v1 == NULL) {
        *(uint64_u *)&g_1424fef28 = 0;
        return;
    }
    v1->f0x10_64 = 0;
    v1->f0x18_64 = 0;
    v1->f0x20_32 = v1->f0x20_32 & 0xfffffffe;
    v1->f0x28_64 = 0;
    v1->f0x30_64 = 0;
    v1->f0x38_64 = 0xc7efffffe0000000;
    v1->f0x40_64 = 0;
    v1->f0x48_64 = 0;
    v1->f0x50_64 = 0;
    v1->f0x58_32 = 0;
    v1->vt = (void *)&g_141b7b338;
    v1->f0x60_32 = 0;
    v1->vt = (void *)&g_141cac308;
    *(ptr_u *)&g_1424fef28 = v1;
    return;
}
