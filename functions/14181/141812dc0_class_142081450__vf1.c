/* class_142081450::vf1 @ 0x141812dc0
 * name: class_142081450::vf1 (vtable); C name class_142081450__vf1
 * 80 bytes, 4 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * flags: noreturn
 * calls:
 *   0x141812dd7 sub_1417c0080
 *   0x141812de0 ResetEvent (import)
 *   0x141812de8 sub_14180bea0
 *   0x141812df4 sub_14180bec0
 *   0x141812e00 sub_141813a30
 *   0x141812e09 SetEvent (import)
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142081450 (slot 1, overrides class_142080e98::vf1) [likely]
 * vtable slots:
 *   slot 1 of 0x142081450 vtable_142081450 [code]
 * interface:
 *   signature: ? class_142081450__vf1(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; noreturn; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142081450; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64 */

struct s_1417c0080_0; /* likely: accessed elsewhere (types.h) */

struct s_141813a30_0; /* likely: accessed elsewhere (types.h) */

// 0x141812dc0 class_142081450__vf1 (80 bytes)
void class_142081450__vf1(struct class_142081450 *this)
{
    struct s_141813a30_0 *v1;

    for (;;) {
        sub_1417c0080(this->f0x10_64, 0xffffffff) /* likely */;
        ResetEvent(this->f0x10_64) /* likely */;
        if ((uint8_t)sub_14180bea0(this) != 0) {
            sub_14180bec0(this);
        }
        v1 = (struct s_141813a30_0 *)this->f0x18_64;
        sub_141813a30(v1, __noarg, __noarg, __noarg) /* likely */;
        SetEvent((void *)v1 + 88) /* likely */;
    }
}
