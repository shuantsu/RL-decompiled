/* sub_1410246c0 @ 0x1410246c0
 * 127 bytes, 3 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410246d0 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x1410246e0 class_141f1c0b8::class_141f1c0b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1c328 g_141f1c328 stored
 *   0x141f1c360 g_141f1c360 stored
 *   0x141f1c400 g_141f1c400 stored
 * interface:
 *   signature: i64@rax sub_1410246c0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1c328; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64, f0xb0_64, f0xb8_64, f0xc0_64, f0xc8_64, f0xd0_64 */

// 0x1410246c0 sub_1410246c0 (127 bytes)
// likely: the result (heuristic)
struct class_141f1c328 *sub_1410246c0(void)
{
    struct class_141f1c328 *v1;

    v1 = (struct class_141f1c328 *)AK__MemoryMgr__Malloc(2, 216) /* likely */;
    if (v1 == NULL) {
        return v1;
    }
    class_141f1c0b8__ctor((struct class_141f1c0b8 *)v1);
    v1->vt = (void *)&g_141f1c328;
    v1->class_141f20180_base.vt = (void *)&g_141f1c360;
    v1->f0xa8_64 = (uint64_t)&g_141f1c400;
    v1->f0xb8_64 = 0;
    v1->f0xb0_64 = (uint64_t)&v1->f0xa8_64;
    v1->f0xc8_64 = 0;
    v1->f0xd0_64 = 0;
    v1->f0xc0_64 = (uint64_t)&v1->f0xb0_64;
    return v1;
}
