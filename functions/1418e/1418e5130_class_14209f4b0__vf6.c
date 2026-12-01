/* class_14209f4b0::vf6 @ 0x1418e5130
 * name: class_14209f4b0::vf6 (vtable); C name class_14209f4b0__vf6
 * 51 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418e5147 (indirect)
 *   0x1418e5155 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14209f4b0 (slot 6, overrides _purecall) [likely]
 * vtable slots:
 *   slot 6 of 0x14209f4b0 vtable_14209f4b0 [code]
 * interface:
 *   signature: i32@rax class_14209f4b0__vf6(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209f4b0; /* likely: a class, its layout is in types.h; fields used here: f0x30_64 */

// 0x1418e5130 class_14209f4b0__vf6 (51 bytes)
// likely: the result (heuristic)
int32_t class_14209f4b0__vf6(struct class_14209f4b0 *this, uint32_t a2)
{
    void *v1, *v2;
    uint32_t v3, v4;

    v1 = (void *)this->f0x30_64;
    v2 = *(ptr_u *)v1;
    if (a2 != 0x4000) {
        v3 = (uint32_t)VTCALL(v2, 19)(v1) /* likely */ & a2;
        return v3;
    }
    v4 = (uint32_t)VTCALL(v2, 21)(v1) /* likely */ & a2;
    return v4;
}
