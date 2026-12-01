/* class_141ca1420::vf6 @ 0x1407f7920
 * name: class_141ca1420::vf6 (vtable); C name class_141ca1420__vf6
 * 80 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407f7955 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ca1420 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x141ca1420 vtable_141ca1420 [code]
 * interface:
 *   signature: i32@rax class_141ca1420__vf6(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ca1420; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64, f0x100_32 */

// 0x1407f7920 class_141ca1420__vf6 (80 bytes)
// likely: the result (heuristic)
int32_t class_141ca1420__vf6(struct class_141ca1420 *this, void *a2)
{
    uint64_t v1;
    void *v2;
    bool v3;

    v1 = this->f0xe8_64;
    v2 = *(ptr_u *)a2;
    if (v2 == NULL) {
        return 1;
    }
    v3 = (uint32_t)VCALL(v2, 3)(v2, v1 != 0 ? v1 : 0, this->f0x100_32) /* likely */ != 0;
    return v3;
}
