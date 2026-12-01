/* class_142094140::vf134 @ 0x14187a420
 * name: class_142094140::vf134 (vtable); C name class_142094140__vf134
 * 100 bytes, 1 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14187a430 sub_1417bd820
 * tail calls:
 *   sub_14185aa50
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142094140 (slot 134, introduced)
 * vtable slots:
 *   slot 134 of 0x142094140 vtable_142094140 [code]
 * interface:
 *   signature: void class_142094140__vf134(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14187a420_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187a420_1) == 24, "");

struct class_142094140; /* likely: a class, its layout is in types.h; fields used here: f0x1d8_64 */

struct s_14185aa50_1; /* likely: accessed elsewhere (types.h) */

struct s_14187a420_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187a420_32) == 228, "");

// 0x14187a420 class_142094140__vf134 (100 bytes)
// likely: that there is no result (heuristic)
void class_142094140__vf134(struct class_142094140 *this, struct s_14187a420_1 *a2)
{
    struct s_14185aa50_1 *v1;
    struct s_14187a420_32 *v2;

    v1 = (struct s_14185aa50_1 *)sub_1417bd820(this);
    v2 = (struct s_14187a420_32 *)this->f0x1d8_64;
    a2->f0x0_32 = v2->f0xcc_32;
    a2->f0x4_32 = v2->f0xd0_32;
    a2->f0x8_32 = v2->f0xd4_32;
    a2->f0xc_32 = v2->f0xd8_32;
    a2->f0x10_32 = v2->f0xdc_32;
    a2->f0x14_32 = v2->f0xe0_32;
    sub_14185aa50(a2, v1, (void *)v1 + 36); return;
}
