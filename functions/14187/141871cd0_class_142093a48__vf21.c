/* class_142093a48::vf21 @ 0x141871cd0
 * name: class_142093a48::vf21 (vtable); C name class_142093a48__vf21
 * 157 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141871ce7 (indirect)
 *   0x141871d02 (indirect)
 *   0x141871d24 sub_14186d6e0
 *   0x141871d3d sub_14186d6e0
 * tail calls:
 *   sub_1417e4c90
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_142093a48 (slot 21, overrides _purecall; also inherited by 10 classes) [likely]
 * vtable slots:
 *   slot 21 of 0x142093a48 vtable_142093a48 [code]
 *   slot 21 of 0x142097020 vtable_142097020 [code]
 *   slot 21 of 0x142097438 vtable_142097438 [code]
 *   slot 21 of 0x142097848 vtable_142097848 [code]
 *   slot 21 of 0x142097c68 vtable_142097c68 [code]
 *   slot 21 of 0x142098088 vtable_142098088 [code]
 *   slot 21 of 0x1420984b0 vtable_1420984b0 [code]
 *   slot 21 of 0x142098900 vtable_142098900 [code]
 *   slot 21 of 0x142098d38 vtable_142098d38 [code]
 *   slot 21 of 0x142099160 vtable_142099160 [code]
 *   slot 21 of 0x142099598 vtable_142099598 [code]
 * interface:
 *   signature: void class_142093a48__vf21(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142093a48; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x40_64, f0x158_64, f0x160_64, f0x168_64 */

struct class_1420a1288; /* likely: a class, its layout is in types.h */

struct class_14207d4d0; /* likely: a class, its layout is in types.h */

struct s_14186d6e0_0; /* likely: accessed elsewhere (types.h) */

// 0x141871cd0 class_142093a48__vf21 (157 bytes)
// likely: that there is no result (heuristic)
void class_142093a48__vf21(struct class_142093a48 *this)
{
    struct class_1420a1288 *v1;
    struct class_14207d4d0 *v2;
    struct s_14186d6e0_0 *v3;
    struct s_14186d6e0_0 *v4;

    v1 = (struct class_1420a1288 *)this->f0x158_64;
    v1->vt->vf1(v1) /* likely */;
    v2 = (struct class_14207d4d0 *)this->f0x40_64;
    this->f0x158_64 = 0;
    v2->vt->vf30(v2, this) /* likely */;
    this->f0x38_32 = this->f0x38_32 & 0xfffffff7;
    this->f0x38_32 = this->f0x38_32 | 0x10;
    v3 = (struct s_14186d6e0_0 *)this->f0x160_64;
    if (v3 != NULL) {
        sub_14186d6e0(v3, 0.39999998f);
    }
    v4 = (struct s_14186d6e0_0 *)this->f0x168_64;
    if (v4 != NULL) {
        sub_14186d6e0(v4, 0.39999998f);
    }
    this->f0x160_64 = 0;
    this->f0x168_64 = 0;
    sub_1417e4c90(v2, this); return;
}
