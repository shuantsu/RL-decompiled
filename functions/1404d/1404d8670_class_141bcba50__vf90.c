/* class_141bcba50::vf90 @ 0x1404d8670
 * name: class_141bcba50::vf90 (vtable); C name class_141bcba50__vf90
 * 176 bytes, 3 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404d86a9 sub_140324c10
 *   0x1404d86f9 sub_1402d4340
 *   0x1404d8707 sub_140324820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141bb26e0 u"(True)"
 *   0x141bb26f0 u"(False)"
 * class: class_141bcba50 (slot 90, overrides class_141bb8ae0::vf90) [likely]
 * vtable slots:
 *   slot 90 of 0x141bcba50 vtable_141bcba50 [code]
 * interface:
 *   signature: i64@rax class_141bcba50__vf90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141bb8ae0::vf95 at 0x1404d16fd, through class_141bb8ae0::vf90
 */
struct s_1402d4340_1; /* likely: accessed elsewhere (types.h) */

struct class_141bcba50; /* likely: a class, its layout is in types.h; fields used here: f0xc0_8 */

struct s_1404d8670_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d8670_32) == 26, "");

// 0x1404d8670 class_141bcba50__vf90 (176 bytes)
// likely: the result (heuristic)
struct s_1402d4340_1 *class_141bcba50__vf90(struct class_141bcba50 *this, struct s_1402d4340_1 *a2)
{
    struct s_1404d8670_32 *v1;
    uint64_t local_20;
    uint32_t local_18;
    uint32_t local_14;

    local_20 = 0;
    local_18 = 13;
    local_14 = 13;
    v1 = (struct s_1404d8670_32 *)sub_140324c10(0, 26, 8) /* likely */;
    local_20 = (uint64_t)v1;
    *(uint64_u *)v1 = 0x74006100740053;
    *(uint64_u *)((void *)v1 + 8) = 0x42002000630069;
    v1->f0x10_64 = 0x20006c006f006f;
    v1->f0x18_16 = 0;
    sub_1402d4340(&local_20, a2, (this->f0xc0_8 & 1) != 0 ? (uint64_t)u"(True)" : (uint64_t)u"(False)");
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
    }
    return a2;
}
