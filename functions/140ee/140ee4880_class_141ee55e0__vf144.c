/* class_141ee55e0::vf144 @ 0x140ee4880
 * name: class_141ee55e0::vf144 (vtable); C name class_141ee55e0__vf144
 * 159 bytes, 6 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f82e0
 * calls:
 *   0x140ee48a7 sub_14038f5c0
 *   0x140ee48dd class_141ce1db8::class_141ce1db8
 * tail calls:
 *   class_141cdf598::vf144
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141eee000 g_141eee000 stored
 * class: class_141ee55e0 (slot 144, overrides class_141cdf598::vf144; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 144 of 0x141ee55e0 vtable_141ee55e0 [code]
 *   slot 144 of 0x141ee5ba0 vtable_141ee5ba0 [code]
 *   slot 144 of 0x141ee6160 vtable_141ee6160 [code]
 *   slot 144 of 0x141ee6720 vtable_141ee6720 [code]
 *   slot 144 of 0x141ee6ce0 vtable_141ee6ce0 [code]
 * interface:
 *   signature: i64@rax class_141ee55e0__vf144(i64 a0@rcx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ee55e0; /* likely: a class, its layout is in types.h; fields used here: f0x7b0_32 */

struct class_141eee000; /* likely: a class, its layout is in types.h; fields used here: f0x130_32 */

// 0x140ee4880 class_141ee55e0__vf144 (159 bytes)
// likely: the result (heuristic)
uint64_t class_141ee55e0__vf144(struct class_141ee55e0 *this)
{
    struct class_141eee000 *v1;
    uint32_t v2;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint16_t shadow_0_1; // in the caller's frame: entry sp + 9
    uint8_t shadow_0_3; // in the caller's frame: entry sp + 11
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (!(this->f0x7b0_f32 > 0.0f)) {
        return class_141cdf598__vf144((struct class_141cdf598 *)this);
    }
    v1 = (struct class_141eee000 *)sub_14038f5c0(320) /* likely */;
    shadow_1 = (uint64_t)v1;
    if (v1 != NULL) {
        v2 = this->f0x7b0_32;
        shadow_0_1 = 0xe6e6;
        shadow_0 = 255;
        shadow_0_3 = 255;
        class_141ce1db8__ctor((struct class_141ce1db8 *)v1, this, &shadow_0);
        v1->vt = (void *)&g_141eee000;
        v1->f0x130_32 = v2;
    }
    return (uint64_t)v1;
}
