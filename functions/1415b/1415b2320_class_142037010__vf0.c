/* class_142037010::vf0 @ 0x1415b2320
 * name: class_142037010::vf0 (vtable); C name class_142037010__vf0
 * 112 bytes, 3 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415b2338 sub_141637630
 *   0x1415b235a sub_1415b23f0
 *   0x1415b237b sub_1415b23f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142037010 (slot 0, overrides sub_141637630; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 0 of 0x142037010 vtable_142037010 [code]
 *   slot 0 of 0x142040888 vtable_142040888 [code]
 *   slot 0 of 0x142040e48 vtable_142040e48 [code]
 *   slot 0 of 0x1420414a0 vtable_1420414a0 [code]
 *   slot 0 of 0x142041970 vtable_142041970 [code]
 *   slot 0 of 0x142046848 vtable_142046848 [code]
 *   slot 0 of 0x14204be20 vtable_14204be20 [code]
 *   slot 0 of 0x142050ad0 vtable_142050ad0 [code]
 * interface:
 *   signature: void class_142037010__vf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142037010; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_64 */

struct s_1415b23f0_3; /* likely: accessed elsewhere (types.h) */

// 0x1415b2320 class_142037010__vf0 (112 bytes)
// likely: that there is no result (heuristic)
void class_142037010__vf0(struct class_142037010 *this, void *a2, uint64_t a3)
{
    void *v1;

    sub_141637630((struct class_142051b18 *)this, a2, a3);
    v1 = (void *)this->f0x48_64;
    if (v1 != NULL) {
        sub_1415b23f0(v1, a2, a3, this->f0x40_64, this, 1);
        sub_1415b23f0(this->f0x48_64 + 8, a2, a3, this->f0x40_64, this, 0);
    }
    return;
}
