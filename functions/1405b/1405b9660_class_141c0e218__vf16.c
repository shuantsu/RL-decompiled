/* class_141c0e218::vf16 @ 0x1405b9660
 * name: class_141c0e218::vf16 (vtable); C name class_141c0e218__vf16
 * 49 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405b9682 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141c0e218 (slot 16, introduced)
 * vtable slots:
 *   slot 16 of 0x141c0e218 vtable_141c0e218 [code]
 * interface:
 *   signature: i64@rax class_141c0e218__vf16(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c0e218; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64 */

// 0x1405b9660 class_141c0e218__vf16 (49 bytes)
// likely: the result (heuristic)
void *class_141c0e218__vf16(struct class_141c0e218 *this, void *a2)
{
    uint64_t v1;
    void *v2;

    v1 = this->f0xa8_64;
    *(uint64_u *)a2 = v1;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 196)(v2, v1) /* likely */;
    }
    return a2;
}
