/* sub_141813f70 @ 0x141813f70
 * 125 bytes, 5 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141813f95 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142081468 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_141813f70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142081468; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x3c_32, f0x44_32, f0x48_32, f0x4c_32 */

// 0x141813f70 sub_141813f70 (125 bytes)
// likely: the result (heuristic)
uint64_t sub_141813f70(struct class_142081468 *this, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v2, *v3;
    uint32_t v4, v6;
    uint64_t v5;

    v1 = (void *)a5;
    if (this->f0x4c_32 == 2) {
        v2 = (void *)this->f0x30_64;
        v3 = (void *)VCALL(v2, 1)(v2) /* likely */;
        return VCALL(v3, 83)(v3, a2, a3, a4) /* likely */;
    }
    *(uint32_u *)a2 = this->f0x44_32;
    *(uint32_u *)a3 = this->f0x48_32;
    v4 = this->f0x4c_32;
    *(uint32_u *)a4 = v4;
    if (v1 == NULL) {
        v5 = v4;
    } else {
        v6 = this->f0x3c_32;
        *(uint32_u *)v1 = v6;
        v5 = v6;
    }
    return v5;
}
