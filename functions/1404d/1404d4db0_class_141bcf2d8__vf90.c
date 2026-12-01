/* class_141bcf2d8::vf90 @ 0x1404d4db0
 * name: class_141bcf2d8::vf90 (vtable); C name class_141bcf2d8__vf90
 * 95 bytes, 6 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404d4dc5 sub_1403c4d50
 *   0x1404d4de7 sub_140398300
 *   0x1404d4e00 sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bb4730 u"AAMasked Param2D '%s'"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141bcf2d8 (slot 90, overrides class_141bcefa0::vf90) [likely]
 * vtable slots:
 *   slot 90 of 0x141bcf2d8 vtable_141bcf2d8 [code]
 * interface:
 *   signature: i64@rax class_141bcf2d8__vf90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141bb8ae0::vf95 at 0x1404d16fd, through class_141bb8ae0::vf90
 */
struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

struct class_141bcf2d8; /* likely: a class, its layout is in types.h */

struct s_1404d4db0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d4db0_32) == 12, "");

// 0x1404d4db0 class_141bcf2d8__vf90 (95 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *class_141bcf2d8__vf90(struct class_141bcf2d8 *this, struct s_140398300_0 *a2)
{
    struct s_1404d4db0_32 *v1;
    uint64_t v2, v3;
    uint64_t local_20;
    uint64_t local_18;

    v1 = (struct s_1404d4db0_32 *)sub_1403c4d50((void *)this + 312, &local_20);
    if (v1->f0x8_32 == 0) {
        v2 = (uint64_t)&g_141a682c0;
    } else {
        v2 = v1->f0x0_64;
    }
    sub_140398300(a2, u"AAMasked Param2D '%s'", v2) /* likely */;
    local_18 = 0;
    v3 = local_20;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    return a2;
}
