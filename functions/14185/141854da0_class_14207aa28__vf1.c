/* class_14207aa28::vf1 @ 0x141854da0
 * name: class_14207aa28::vf1 (vtable); C name class_14207aa28__vf1
 * 194 bytes, 14 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ff830
 * calls:
 *   0x141854dbc sub_1418a2bf0
 *   0x141854dc7 sub_1418a2c10
 *   0x141854dff sub_14180c690
 *   0x141854e09 sub_14180bea0
 *   0x141854e1a sub_14180bec0
 *   0x141854e40 sub_14180c490
 *   0x141854e4a sub_14180bea0
 *   0x141854e5b sub_14180bec0
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14207aa28 (slot 1, overrides class_142080e98::vf1) [likely]
 * vtable slots:
 *   slot 1 of 0x14207aa28 vtable_14207aa28 [code]
 * interface:
 *   signature: ? class_14207aa28__vf1(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207aa28; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_8, f0x19_8 */

struct s_14180c690_0; /* likely: accessed elsewhere (types.h) */

struct s_14180c490_0; /* likely: accessed elsewhere (types.h) */

// 0x141854da0 class_14207aa28__vf1 (194 bytes)
void class_14207aa28__vf1(struct class_14207aa28 *this)
{
    void *v1, *v4;
    struct s_14180c490_0 *v2;
    uint64_t v3, v6;
    struct s_14180c690_0 *v5;
    uint64_t local_18;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    local_18 = 0xfffffffffffffffe;
    sub_1418a2bf0(shadow_0);
    sub_1418a2c10();
    if (this->f0x18_8 == 0) {
        for (;;) {
            v1 = (void *)this->f0x10_64;
            if (this->f0x19_8 == 0) {
                v2 = v1 + 1640;
            } else {
                v2 = v1 + 1784;
            }
            v3 = sub_14180c490(v2, 2);
            if ((uint8_t)sub_14180bea0(this) != 0 && (uint32_t)v3 != 1) {
                sub_14180bec0(this);
            }
        }
    }
    for (;;) {
        v4 = (void *)this->f0x10_64;
        if (this->f0x19_8 == 0) {
            v5 = v4 + 1640;
        } else {
            v5 = v4 + 1784;
        }
        v6 = sub_14180c690(v5, 2);
        if ((uint8_t)sub_14180bea0(this) != 0 && (uint32_t)v6 != 1) {
            sub_14180bec0(this);
        }
    }
}
