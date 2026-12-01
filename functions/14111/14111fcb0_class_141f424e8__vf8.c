/* class_141f424e8::vf8 @ 0x14111fcb0
 * name: class_141f424e8::vf8 (vtable); C name class_141f424e8__vf8
 * 141 bytes, 4 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14111fcea (indirect)
 *   0x14111fcf7 (indirect)
 *   0x14111fd03 (indirect)
 *   0x14111fd23 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142519db0 g_142519db0 read 8
 * class: class_141f424e8 (slot 8, introduced)
 * vtable slots:
 *   slot 8 of 0x141f424e8 vtable_141f424e8 [code]
 * interface:
 *   signature: i32@rax class_141f424e8__vf8(i64 a0@rcx, i32 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f424e8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x2c_64, f0x34_32 */

// 0x14111fcb0 class_141f424e8__vf8 (141 bytes)
// likely: the result; parameter a2 (heuristic)
int32_t class_141f424e8__vf8(struct class_141f424e8 *this, uint32_t a2)
{
    uint64_t v1, v5, v7;
    uint32_t v2;
    void *v3, *v4, *v6;
    uint8_t local_28[16];
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = *(uint64_u *)&g_142519db0;
    if (v1 != 0) {
        v2 = this->f0x34_32;
        v3 = (void *)this->f0x18_64;
        shadow_2 = this->f0x2c_64;
        v4 = (void *)VCALL(v3, 2)(v3) /* likely */;
        v5 = VCALL(v4, 1)(v4) /* likely */;
        v6 = (void *)this->f0x18_64;
        v7 = VCALL(v6, 12)(v6) /* likely */;
        ((fn_t)v1)((uint32_t)v7, v5, a2, local_28, shadow_2, v2) /* likely */;
    }
    return 45;
}
