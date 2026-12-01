/* sub_1410977b0 @ 0x1410977b0
 * 173 bytes, 8 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410977c0 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x1410977d4 class_141f22528::class_141f22528
 *   0x141097830 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f17970 g_141f17970 stored
 *   0x141f228a0 g_141f228a0 stored
 *   0x141f22b50 g_141f22b50 stored
 *   0x141f22b78 g_141f22b78 stored
 * interface:
 *   signature: i64@rax sub_1410977b0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f228a0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0xcc_8, f0x118_64, f0x120_64, f0x128_32 */

// 0x1410977b0 sub_1410977b0 (173 bytes)
// likely: the result (heuristic)
struct class_141f228a0 *sub_1410977b0(void)
{
    struct class_141f228a0 *v1;
    uint64_t v2, v4;
    uint8_t v3;

    v1 = (struct class_141f228a0 *)AK__MemoryMgr__Malloc(2, 304) /* likely */;
    if (v1 == NULL) {
        return v1;
    }
    class_141f22528__ctor((struct class_141f22528 *)v1);
    v1->vt = (void *)&g_141f228a0;
    v1->f0x8_64 = (uint64_t)&g_141f17970;
    v1->class_141f1a638_base.vt = (void *)&g_141f22b50;
    v1->class_141f1cf80_base.vt = (void *)&g_141f22b78;
    v1->f0x118_64 = 0;
    v1->f0x120_64 = 0;
    v1->f0x128_32 = 0;
    v2 = (uint64_t)v1->vt->vf15__purecall;
    if (v2 == (uint64_t)sub_1405752c0) {
        v3 = 0;
    } else {
        v4 = sub_1405752c0(v1) /* virtual call, resolved: the receiver's vtable is stored above */ /* likely */;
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
