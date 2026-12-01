/* class_142029520::vf0 @ 0x141566cb0
 * name: class_142029520::vf0 (vtable); C name class_142029520__vf0
 * 181 bytes, 12 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141566cc8 sub_141637630
 *   0x141566cdb (indirect)
 *   0x141566ceb (indirect)
 *   0x141566cf6 sub_141616f10
 *   0x141566d1c sub_141637f00
 *   0x141566d3b sub_141650600
 *   0x141566d50 sub_141650390
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142029520 (slot 0, overrides sub_141637630) [likely]
 * vtable slots:
 *   slot 0 of 0x142029520 vtable_142029520 [code]
 * interface:
 *   signature: void class_142029520__vf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142029520; /* likely: a class, its layout is in types.h; fields used here: f0x48_64, f0x50_64 */

// 0x141566cb0 class_142029520__vf0 (181 bytes)
// likely: that there is no result (heuristic)
void class_142029520__vf0(struct class_142029520 *this, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint32_t local_28;

    sub_141637630((struct class_142051b18 *)this, a2, a3);
    if (this->f0x48_64 != 0) {
        ((fn_t)a3)(a2, (void *)this + 72) /* likely */;
    }
    if (this->f0x50_64 != 0) {
        ((fn_t)a3)(a2, (void *)this + 80) /* likely */;
    }
    sub_141616f10(&local_28, (void *)this + 88);
    v1 = local_28;
    if ((uint8_t)(v1 & 0x1f) < 11 || ((uint8_t)(v1 >> 9) & 1) != 0) {
        v2 = v1;
    } else {
        sub_141637f00(a2, &local_28, a3);
        v2 = local_28;
    }
    if ((uint8_t)(v2 & 0x1f) >= 10) {
        if (((uint8_t)(v2 >> 9) & 1) != 0) {
            sub_141650600(&local_28);
            return;
        }
        sub_141650390(&local_28);
    }
    return;
}
