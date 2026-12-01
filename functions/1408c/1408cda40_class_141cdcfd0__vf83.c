/* class_141cdcfd0::vf83 @ 0x1408cda40
 * name: class_141cdcfd0::vf83 (vtable); C name class_141cdcfd0__vf83
 * 65 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408cda51 class_141cdaf18::vf83
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141cdcfd0 (slot 83, overrides class_141cdaf18::vf83) [likely]
 * vtable slots:
 *   slot 83 of 0x141cdcfd0 vtable_141cdcfd0 [code]
 * interface:
 *   signature: void class_141cdcfd0__vf83(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdcfd0; /* likely: a class, its layout is in types.h; fields used here: f0x98_32, f0x108_32, f0x120_32 */

struct s_1408cd630_2; /* likely: accessed elsewhere (types.h) */

// 0x1408cda40 class_141cdcfd0__vf83 (65 bytes)
// likely: that there is no result (heuristic)
void class_141cdcfd0__vf83(struct class_141cdcfd0 *this, uint128_t a2, struct s_1408cd630_2 *a3)
{
    float v1;

    class_141cdaf18__vf83((struct class_141cdaf18 *)this, a2, a3);
    v1 = this->f0x98_f32;
    this->f0x120_32 = a2;
    if (0.0001f > v1) {
        this->f0x108_32 = this->f0x108_32 & 0xfffffff7;
    }
    return;
}
