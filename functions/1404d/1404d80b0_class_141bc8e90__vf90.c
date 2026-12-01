/* class_141bc8e90::vf90 @ 0x1404d80b0
 * name: class_141bc8e90::vf90 (vtable); C name class_141bc8e90__vf90
 * 91 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404d80dd sub_140324c10
 *   0x1404d80fd memcpy (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bb2e98 u"PitchTek Texture Sample"
 * class: class_141bc8e90 (slot 90, overrides class_141bb8ae0::vf90) [likely]
 * vtable slots:
 *   slot 90 of 0x141bc8e90 vtable_141bc8e90 [code]
 * interface:
 *   signature: i64@rax class_141bc8e90__vf90(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141bb8ae0::vf95 at 0x1404d16fd, through class_141bb8ae0::vf90
 */
struct s_1404d80b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d80b0_1) == 16, "");

// 0x1404d80b0 class_141bc8e90__vf90 (91 bytes)
// likely: the result (heuristic)
struct s_1404d80b0_1 *class_141bc8e90__vf90(uint64_t a1, struct s_1404d80b0_1 *a2)
{
    uint64_t v1;
    int32_t v2;

    a2->f0x0_64 = 0;
    a2->f0x8_32 = 24;
    a2->f0xc_32 = 24;
    v1 = sub_140324c10(0, 48, 8) /* likely */;
    a2->f0x0_64 = v1;
    v2 = a2->f0x8_32;
    if (v2 != 0) {
        memcpy(v1, u"PitchTek Texture Sample", (int64_t)v2 << 1) /* likely */;
    }
    return a2;
}
