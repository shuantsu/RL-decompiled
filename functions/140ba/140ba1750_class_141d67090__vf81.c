/* class_141d67090::vf81 @ 0x140ba1750
 * name: class_141d67090::vf81 (vtable); C name class_141d67090__vf81
 * 171 bytes, 3 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba1789 sub_140324c10
 *   0x140ba17d4 sub_1402d4340
 *   0x140ba17e2 sub_140324820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141d63460 u"closing"
 *   0x141d63470 u"open"
 * class: class_141d67090 (slot 81, introduced)
 * vtable slots:
 *   slot 81 of 0x141d67090 vtable_141d67090 [code]
 * interface:
 *   signature: i64@rax class_141d67090__vf81(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d67090::vf84 at 0x140bb33cc, through class_141d67090::vf81
 */
struct s_1402d4340_1; /* likely: accessed elsewhere (types.h) */

struct class_141d67090; /* likely: a class, its layout is in types.h; fields used here: f0x68_8 */

struct s_140ba1750_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba1750_32) == 14, "");

// 0x140ba1750 class_141d67090__vf81 (171 bytes)
// likely: the result (heuristic)
struct s_1402d4340_1 *class_141d67090__vf81(struct class_141d67090 *this, struct s_1402d4340_1 *a2)
{
    struct s_140ba1750_32 *v1;
    uint64_t local_20;
    uint32_t local_18;
    uint32_t local_14;

    local_20 = 0;
    local_18 = 7;
    local_14 = 7;
    v1 = (struct s_140ba1750_32 *)sub_140324c10(0, 14, 8) /* likely */;
    local_20 = (uint64_t)v1;
    v1->f0x0_64 = 0x74006100740053;
    v1->f0x8_32 = 0x3d0065;
    v1->f0xc_16 = 0;
    sub_1402d4340(&local_20, a2, (this->f0x68_8 & 2) != 0 ? (uint64_t)u"closing" : (uint64_t)u"open");
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
    }
    return a2;
}
