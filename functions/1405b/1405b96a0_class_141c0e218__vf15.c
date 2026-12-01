/* class_141c0e218::vf15 @ 0x1405b96a0
 * name: class_141c0e218::vf15 (vtable); C name class_141c0e218__vf15
 * 53 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405b96c6 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141c0e218 (slot 15, introduced)
 * vtable slots:
 *   slot 15 of 0x141c0e218 vtable_141c0e218 [code]
 * interface:
 *   signature: i64@rax class_141c0e218__vf15(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c0e218; /* likely: a class, its layout is in types.h */

// 0x1405b96a0 class_141c0e218__vf15 (53 bytes)
// likely: the result (heuristic)
void *class_141c0e218__vf15(struct class_141c0e218 *this, void *a2, int32_t a3)
{
    uint64_t v1;
    void *v2;

    v1 = *(uint64_u *)((void *)this + ((int64_t)a3 << 3) + 176);
    *(uint64_u *)a2 = v1;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 201)(v2, v1) /* likely */;
    }
    return a2;
}
