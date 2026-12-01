/* sub_141051c30 @ 0x141051c30
 * 167 bytes, 8 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141051c40 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141051c54 class_141f1c5e8::class_141f1c5e8
 *   0x141051caa (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141f17970 g_141f17970 stored
 *   0x141f1e328 g_141f1e328 stored
 *   0x141f1e350 g_141f1e350 stored
 *   0x141f1e3f0 g_141f1e3f0 stored
 * interface:
 *   signature: i64@rax sub_141051c30()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1e3f0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0xcc_8, f0xe8_64, f0xf0_64 */

// 0x141051c30 sub_141051c30 (167 bytes)
// likely: the result (heuristic)
struct class_141f1e3f0 *sub_141051c30(void)
{
    struct class_141f1e3f0 *v1;

    v1 = (struct class_141f1e3f0 *)AK__MemoryMgr__Malloc(2, 248) /* likely */;
    if (v1 == NULL) {
        return v1;
    }
    class_141f1c5e8__ctor((struct class_141f1c5e8 *)v1);
    v1->f0xe8_64 = 0;
    v1->f0xf0_64 = 0;
    v1->vt = (void *)&g_141f1e3f0;
    v1->f0x8_64 = (uint64_t)&g_141f17970;
    v1->class_141f1a638_base.vt = (void *)&g_141f1e328;
    v1->class_141f1cf80_base.vt = (void *)&g_141f1e350;
    v1->f0xcc_8 = v1->f0xcc_8 & 0xbf;
    v1->f0xcc_8 = v1->f0xcc_8;
    return v1;
}
