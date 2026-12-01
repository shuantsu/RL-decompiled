/* class_141bc8210::vf90 @ 0x1404d91e0
 * name: class_141bc8210::vf90 (vtable); C name class_141bc8210__vf90
 * 215 bytes, 6 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404d922d sub_1403c4d50
 *   0x1404d9274 sub_140398300
 *   0x1404d928d sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bb2490 u"Param '%s' (%.3g,%.3g,%.3g,%.3g)"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141bc8210 (slot 90, overrides class_141bb8ae0::vf90) [likely]
 * vtable slots:
 *   slot 90 of 0x141bc8210 vtable_141bc8210 [code]
 * interface:
 *   signature: i64@rax class_141bc8210__vf90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141bb8ae0::vf95 at 0x1404d16fd, through class_141bb8ae0::vf90
 */
struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

struct class_141bc8210; /* likely: a class, its layout is in types.h; fields used here: f0xe0_32, f0xe4_32, f0xe8_32, f0xec_32 */

struct s_1404d91e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d91e0_32) == 12, "");

// 0x1404d91e0 class_141bc8210__vf90 (215 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *class_141bc8210__vf90(struct class_141bc8210 *this, struct s_140398300_0 *a2)
{
    uint32_t v1, v2, v3, v4;
    struct s_1404d91e0_32 *v5;
    uint64_t v6, v7;
    uint64_t local_60;
    uint64_t local_58;

    v1 = this->f0xec_32;
    v2 = this->f0xe8_32;
    v3 = this->f0xe4_32;
    v4 = this->f0xe0_32;
    v5 = (struct s_1404d91e0_32 *)sub_1403c4d50((void *)this + 192, &local_60);
    if (v5->f0x8_32 == 0) {
        v6 = (uint64_t)&g_141a682c0;
    } else {
        v6 = v5->f0x0_64;
    }
    sub_140398300(a2, u"Param '%s' (%.3g,%.3g,%.3g,%.3g)", v6, (uint64_t)v_fconvert32to64x2((uint64_t)v4), (uint64_t)v_fconvert32to64x2((uint64_t)v3), (uint64_t)v_fconvert32to64x2((uint64_t)v2), (uint64_t)v_fconvert32to64x2((uint64_t)v1)) /* likely */;
    local_58 = 0;
    v7 = local_60;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    return a2;
}
