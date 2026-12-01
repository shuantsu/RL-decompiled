/* class_141c9e040::vf81 @ 0x1407821b0
 * name: class_141c9e040::vf81 (vtable); C name class_141c9e040__vf81
 * 126 bytes, 14 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407821cc (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c9e040 (slot 81, overrides class_141c9dd98::vf81) [likely]
 * vtable slots:
 *   slot 81 of 0x141c9e040 vtable_141c9e040 [code]
 * interface:
 *   signature: i32@rax class_141c9e040__vf81(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c9e040; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x90_32, f0xa0_64 */

// 0x1407821b0 class_141c9e040__vf81 (126 bytes)
// likely: the result (heuristic)
int32_t class_141c9e040__vf81(struct class_141c9e040 *this, void *a2, void *a3, void *a4)
{
    void *v1;
    uint64_t v2, v4;
    uint8_t v3;

    v1 = (void *)this->f0x60_64;
    if (v1 == NULL) {
        if (a3 != NULL) {
            *(uint64_u *)a3 = 0;
        }
        if (a4 != NULL) {
            *(uint32_u *)a4 = 0xffffffff;
        }
        v2 = *(uint64_u *)a2 != 0;
    } else {
        v2 = VCALL(v1, 81)(v1) /* likely */;
    }
    if ((uint32_t)v2 != 0) {
        return 1;
    }
    v3 = this->f0x90_32;
    if ((v3 & 4) != 0) {
        return 1;
    }
    if ((v3 & 1) != 0) {
        v4 = this->f0xa0_64;
        if (v4 != 0) {
            *(uint64_u *)a2 = v4;
            return 1;
        }
    }
    return 0;
}
