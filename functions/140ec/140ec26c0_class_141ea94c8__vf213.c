/* class_141ea94c8::vf213 @ 0x140ec26c0
 * name: class_141ea94c8::vf213 (vtable); C name class_141ea94c8__vf213
 * 210 bytes, 4 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ec270a sub_140ebd370
 *   0x140ec2729 sub_140372420
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e98d38 u"RandomDoubleJumpTorque"
 * globals:
 *   0x1423e7980 g_1423e7980 arg
 * class: class_141ea94c8 (slot 213, overrides class_141ea8758::vf213) [likely]
 * vtable slots:
 *   slot 213 of 0x141ea94c8 vtable_141ea94c8 [code]
 * interface:
 *   signature: v128@xmm0 class_141ea94c8__vf213(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ea94c8; /* likely: a class, its layout is in types.h; fields used here: f0x288_64, f0x348_32, f0x34c_32, f0x350_32, f0x354_32, f0x358_32 */

struct s_140ebd370_0; /* likely: accessed elsewhere (types.h) */

// 0x140ec26c0 class_141ea94c8__vf213 (210 bytes)
// likely: the result (heuristic)
uint128_t class_141ea94c8__vf213(struct class_141ea94c8 *this, float a2)
{
    float v1, v2, v3, v4;
    uint8_t local_48[32];
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;

    if (f32_unordered(a2, 0.0f) || f32_lessgreater(a2, 0.0f)) {
        return 0;
    }
    sub_140ebd370(this->f0x288_64, 2, u"RandomDoubleJumpTorque", (void *)this + 864, (void *)this + 872, (void *)this + 880);
    sub_140372420(local_48, this->f0x288_64 + 1504, &g_1423e7980);
    v1 = this->f0x348_f32;
    v2 = this->f0x34c_f32;
    v3 = v1 * as_f32(local_20);
    v4 = v1 * as_f32(local_24) * v2;
    this->f0x350_f32 = v1 * as_f32(local_28) * v2;
    this->f0x354_f32 = v4;
    this->f0x358_f32 = v3 * v2;
    return this->vt->vf214(this) /* likely */;
}
