/* class_141bc1df8::vf90 @ 0x1404d62a0
 * name: class_141bc1df8::vf90 (vtable); C name class_141bc1df8__vf90
 * 134 bytes, 3 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404d62d9 sub_140324c10
 *   0x1404d62ff sub_1402d4220
 *   0x1404d630d sub_140324820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141bc1df8 (slot 90, overrides class_141bb8ae0::vf90) [likely]
 * vtable slots:
 *   slot 90 of 0x141bc1df8 vtable_141bc1df8 [code]
 * interface:
 *   signature: i64@rax class_141bc1df8__vf90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141bb8ae0::vf95 at 0x1404d16fd, through class_141bb8ae0::vf90
 */
struct s_1402d4220_1; /* likely: accessed elsewhere (types.h) */

struct class_141bc1df8; /* likely: a class, its layout is in types.h */

// 0x1404d62a0 class_141bc1df8__vf90 (134 bytes)
// likely: the result (heuristic)
struct s_1402d4220_1 *class_141bc1df8__vf90(struct class_141bc1df8 *this, struct s_1402d4220_1 *a2)
{
    void *v1;
    uint64_t local_20;
    uint32_t local_18;
    uint32_t local_14;

    local_20 = 0;
    local_18 = 8;
    local_14 = 8;
    v1 = (void *)sub_140324c10(0, 16, 8) /* likely */;
    local_20 = (uint64_t)v1;
    *(uint64_u *)v1 = 0x7000740075004f;
    *(uint64_u *)(v1 + 8) = 0x2000740075;
    sub_1402d4220(&local_20, a2, (void *)this + 192);
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
    }
    return a2;
}
