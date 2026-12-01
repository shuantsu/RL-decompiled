/* sub_141098f80 @ 0x141098f80
 * 263 bytes, 8 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141098f90 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141098fa4 class_141f21eb8::class_141f21eb8
 *   0x14109905a (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f17970 g_141f17970 stored
 *   0x141f22c28 g_141f22c28 stored
 *   0x141f22c48 g_141f22c48 stored
 *   0x141f22ef8 g_141f22ef8 stored
 *   0x141f22f20 g_141f22f20 stored
 * interface:
 *   signature: i64@rax sub_141098f80()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f22c48; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0xcc_8, f0x128_64, f0x130_64, f0x138_32, f0x13c_32, f0x140_16, f0x144_32, f0x148_64, f0x150_64, f0x158_32, f0x15c_16, f0x15e_8, f0x160_16, f0x168_64, f0x170_64 */

// 0x141098f80 sub_141098f80 (263 bytes)
// likely: the result (heuristic)
struct class_141f22c48 *sub_141098f80(void)
{
    struct class_141f22c48 *v1;
    uint64_t v2, v4;
    uint8_t v3;

    v1 = (struct class_141f22c48 *)AK__MemoryMgr__Malloc(2, 376) /* likely */;
    if (v1 == NULL) {
        return v1;
    }
    class_141f21eb8__ctor((struct class_141f21eb8 *)v1);
    v1->vt = (void *)&g_141f22c48;
    v1->f0x13c_32 = 1;
    v1->f0x8_64 = (uint64_t)&g_141f17970;
    v1->class_141f1a638_base.vt = (void *)&g_141f22ef8;
    v1->class_141f1cf80_base.vt = (void *)&g_141f22f20;
    v1->f0x130_64 = 0;
    v1->f0x138_32 = 0;
    v1->f0x140_16 = 0;
    v1->f0x148_64 = 0;
    v1->f0x150_64 = 0;
    v1->f0x158_32 = 0;
    v1->f0x15e_8 = 0;
    v1->f0x160_16 = 0;
    v1->f0x168_64 = 0;
    v1->f0x170_64 = 0;
    v1->f0x144_32 = 0xc350;
    v1->f0x128_64 = (uint64_t)&g_141f22c28;
    v1->f0x15c_16 = 256;
    v2 = (uint64_t)v1->vt->vf15__purecall;
    if (v2 == (uint64_t)sub_14028ee10) {
        v3 = 0;
    } else {
        v4 = sub_14028ee10(v1) /* virtual call, resolved: the receiver's vtable is stored above */ /* likely */;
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
