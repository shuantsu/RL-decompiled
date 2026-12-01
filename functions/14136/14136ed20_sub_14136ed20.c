/* sub_14136ed20 @ 0x14136ed20
 * 152 bytes, 7 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136ed70 (indirect)
 *   0x14136eda1 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141dfa818 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_14136ed20(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (an indirect call may also read xmm0, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfa818; /* likely: a class, its layout is in types.h; fields used here: f0x5c_32, f0x284_32, f0x288_64 */

// 0x14136ed20 sub_14136ed20 (152 bytes)
// likely: the result (heuristic)
void *sub_14136ed20(struct class_141dfa818 *this, float a2)
{
    uint32_t v1;
    void *v2, *v3, *v4, *v5, *v6;

    v1 = this->f0x284_32;
    if (v1 == 0) {
        return (void *)this + 96;
    }
    v2 = (void *)this->f0x288_64;
    if (v2 == NULL) {
        return (void *)this + 96;
    }
    if (v1 == 1) {
        v3 = *(ptr_u *)v2;
        v4 = (void *)this + 160;
        VTCALL(v3, 3)(v2, (void *)this + 96, v3, v4, 0, a2) /* likely */;
        return v4;
    }
    if (v1 == 2) {
        v5 = *(ptr_u *)v2;
        v6 = (void *)this + 224;
        VTCALL(v5, 3)(v2, (void *)this + 96, v5, 0, v6, a2) /* likely */;
        return v6;
    }
    return (void *)this + 96;
}
