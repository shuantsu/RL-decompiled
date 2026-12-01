/* sub_14102cf00 @ 0x14102cf00
 * 159 bytes, 8 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102cf10 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14102cf20 class_141f1f590::class_141f1f590
 *   0x14102cf57 sub_141022bf0
 *   0x14102cf72 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f17970 g_141f17970 stored
 *   0x141f1c930 g_141f1c930 stored
 *   0x141f1cbb0 g_141f1cbb0 stored
 *   0x141f1cbd8 g_141f1cbd8 stored
 * interface:
 *   signature: i64@rax sub_14102cf00()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1c930; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0xcc_8 */

// 0x14102cf00 sub_14102cf00 (159 bytes)
// likely: the result (heuristic)
struct class_141f1c930 *sub_14102cf00(void)
{
    struct class_141f1c930 *v1;
    uint64_t v2, v4;
    uint8_t v3;

    v1 = (struct class_141f1c930 *)AK__MemoryMgr__Malloc(2, 264) /* likely */;
    if (v1 == NULL) {
        return v1;
    }
    class_141f1f590__ctor((struct class_141f1f590 *)v1);
    v1->vt = (void *)&g_141f1c930;
    v1->f0x8_64 = (uint64_t)&g_141f17970;
    v1->class_141f1a638_base.vt = (void *)&g_141f1cbb0;
    v1->class_141f1cf80_base.vt = (void *)&g_141f1cbd8;
    sub_141022bf0((void *)v1 + 224);
    v2 = (uint64_t)v1->vt->vf15__purecall;
    if (v2 == (uint64_t)sub_14028edd0) {
        v3 = 0;
    } else {
        v4 = ((fn_t)v2)(v1) /* likely */;
        if ((uint32_t)v4 == 0 || (uint32_t)v4 == 10) {
            v3 = 64;
        } else {
            v3 = 0;
        }
    }
    v1->f0xcc_8 = v1->f0xcc_8 & 0xbf;
    v1->f0xcc_8 = v1->f0xcc_8 | v3;
    return v1;
}
