/* sub_141051e80 @ 0x141051e80
 * 147 bytes, 8 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141051e90 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141051ea0 class_141f17d80::class_141f17d80
 *   0x141051ee6 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141f17970 g_141f17970 stored
 *   0x141f1e680 g_141f1e680 stored
 *   0x141f1e900 g_141f1e900 stored
 *   0x141f1e928 g_141f1e928 stored
 * interface:
 *   signature: i64@rax sub_141051e80()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1e680; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0xcc_8 */

// 0x141051e80 sub_141051e80 (147 bytes)
// likely: the result (heuristic)
struct class_141f1e680 *sub_141051e80(void)
{
    struct class_141f1e680 *v1;

    v1 = (struct class_141f1e680 *)AK__MemoryMgr__Malloc(2, 400) /* likely */;
    if (v1 == NULL) {
        return v1;
    }
    class_141f17d80__ctor((struct class_141f17d80 *)v1);
    v1->vt = (void *)&g_141f1e680;
    v1->f0x8_64 = (uint64_t)&g_141f17970;
    v1->class_141f1a638_base.vt = (void *)&g_141f1e900;
    v1->class_141f1cf80_base.vt = (void *)&g_141f1e928;
    v1->f0xcc_8 = v1->f0xcc_8 & 0xbf;
    v1->f0xcc_8 = v1->f0xcc_8 | 0x40;
    return v1;
}
