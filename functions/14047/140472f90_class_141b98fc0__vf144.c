/* class_141b98fc0::vf144 @ 0x140472f90
 * name: class_141b98fc0::vf144 (vtable); C name class_141b98fc0__vf144
 * 196 bytes, 3 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140472fa2 sub_14038f5c0
 *   0x140472fcc class_141be4af0::class_141be4af0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b9d1a8 g_141b9d1a8 stored
 * class: class_141b98fc0 (slot 144, overrides class_141b98540::vf144) [likely]
 * vtable slots:
 *   slot 144 of 0x141b98fc0 vtable_141b98fc0 [code]
 * interface:
 *   signature: i64@rax class_141b98fc0__vf144(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b98fc0; /* likely: a class, its layout is in types.h; fields used here: f0x258_32, f0x260_64, f0x268_32, f0x26c_32, f0x270_32 */

struct class_141b9d1a8; /* likely: a class, its layout is in types.h; fields used here: f0xe8_32, f0xf0_64, f0xf8_32, f0xfc_32, f0x100_32 */

// 0x140472f90 class_141b98fc0__vf144 (196 bytes)
// likely: the result (heuristic)
struct class_141b9d1a8 *class_141b98fc0__vf144(struct class_141b98fc0 *this)
{
    struct class_141b9d1a8 *v1;
    uint32_t v2, v3;

    v1 = (struct class_141b9d1a8 *)sub_14038f5c0(272) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    class_141be4af0__ctor((struct class_141be4af0 *)v1, this, 0);
    v1->vt = (void *)&g_141b9d1a8;
    v1->f0xe8_32 = this->f0x258_32;
    v1->f0xf0_64 = this->f0x260_64;
    v1->f0xf8_32 = this->f0x268_32;
    v1->f0xfc_32 = this->f0x26c_32;
    v2 = v1->f0x100_32;
    v3 = ((v2 ^ this->f0x270_32) & 1) ^ v2;
    v1->f0x100_32 = v3;
    v1->f0x100_32 = ((v3 ^ this->f0x270_32) & 2) ^ v3;
    return v1;
}
