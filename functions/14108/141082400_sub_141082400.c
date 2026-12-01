/* sub_141082400 @ 0x141082400
 * 102 bytes, 3 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141082410 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141082420 class_141f1cea8::class_141f1cea8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f20ec0 g_141f20ec0 stored
 *   0x141f20ee0 g_141f20ee0 stored
 * interface:
 *   signature: i64@rax sub_141082400()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f20ec0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_32, f0x4c_8 */

// 0x141082400 sub_141082400 (102 bytes)
// likely: the result (heuristic)
struct class_141f20ec0 *sub_141082400(void)
{
    struct class_141f20ec0 *v1;

    v1 = (struct class_141f20ec0 *)AK__MemoryMgr__Malloc(2, 80) /* likely */;
    if (v1 == NULL) {
        return v1;
    }
    class_141f1cea8__ctor((struct class_141f1cea8 *)v1);
    v1->f0x4c_8 = 8;
    v1->vt = (void *)&g_141f20ec0;
    v1->f0x18_64 = (uint64_t)&g_141f20ee0;
    v1->f0x20_64 = 0;
    v1->f0x28_64 = 0;
    v1->f0x30_64 = 0;
    v1->f0x38_64 = 0;
    v1->f0x40_64 = 0;
    v1->f0x48_32 = 0;
    return v1;
}
