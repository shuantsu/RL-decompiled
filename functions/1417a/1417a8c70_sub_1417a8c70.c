/* sub_1417a8c70 @ 0x1417a8c70
 * source (likely, from 1 reporter call): ..\..\Core\Common\src\ConvexMesh.cpp
 * 180 bytes, 4 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417a8c8e sub_141771620
 *   0x1417a8c99 (indirect)
 *   0x1417a8ca8 (indirect)
 *   0x1417a8cc6 sub_141770470
 *   0x1417a8cdd (indirect)
 *   0x1417a8d04 sub_141748260
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142071bb0 "Opcode is not OK."
 *   0x142076910 "..\\..\\Core\\Common\\src\\ConvexMesh.cpp"
 * class: class_142071a38 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_1417a8c70(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142071a38; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0xa0_32, f0xa4_32, f0xf4_64, f0x100_64 */

// 0x1417a8c70 sub_1417a8c70 (180 bytes)
// likely: the result; parameter a2 (heuristic)
int8_t sub_1417a8c70(struct class_142071a38 *this, uint64_t a2)
{
    uint64_t v1, v2, v4, v5;
    void *v3;
    uint8_t v6;

    sub_141771620((void *)this + 16);
    this->f0xa4_32 = (uint32_t)this->vt->vf12(this) /* likely */;
    v1 = this->vt->vf13(this) /* likely */;
    v2 = this->f0x100_64;
    v3 = (void *)this + 144;
    v4 = this->f0xf4_64;
    this->f0xa0_32 = v1;
    sub_141770470(v3, v4, v2);
    v5 = VCALL(&this->f0x10_64, 1)((void *)this + 16, v3, a2) /* likely */;
    if ((uint8_t)v5 != 0) {
        v6 = 1;
    } else {
        sub_141748260(4, "..\\..\\Core\\Common\\src\\ConvexMesh.cpp", 353, 0, "Opcode is not OK.");
        v6 = 0;
    }
    return v6;
}
