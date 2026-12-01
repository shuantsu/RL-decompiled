/* class_141f1f458::vf0 @ 0x141059f60
 * name: class_141f1f458::vf0 (vtable); C name class_141f1f458__vf0
 * 92 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141059f9a sub_14104e960
 * tail calls:
 *   class_141f1c4b0::vf0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1f458 (slot 0, overrides class_141f1c4b0::vf0; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 0 of 0x141f1dba0 vtable_141f1dba0 [code]
 *   slot 0 of 0x141f1f458 vtable_141f1f458 [code]
 * interface:
 *   signature: void class_141f1f458__vf0(i64 a0@rcx, i32 a1@rdx, i8 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1f458; /* likely: a class, its layout is in types.h; fields used here: f0x380_64, f0x3d4_32, f0x3dc_8 */

struct s_14104e960_0; /* likely: accessed elsewhere (types.h) */

// 0x141059f60 class_141f1f458__vf0 (92 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void class_141f1f458__vf0(struct class_141f1f458 *this, uint32_t a2, uint8_t a3)
{
    struct s_14104e960_0 *v1;

    this->f0x3dc_8 = this->f0x3dc_8 | 4;
    this->f0x3d4_32 = 0;
    v1 = (struct s_14104e960_0 *)this->f0x380_64;
    this->f0x380_64 = 0;
    if (v1 != NULL) {
        sub_14104e960(v1);
    }
    class_141f1c4b0__vf0((struct class_141f1c4b0 *)this, a2, a3) /* likely */; return;
}
