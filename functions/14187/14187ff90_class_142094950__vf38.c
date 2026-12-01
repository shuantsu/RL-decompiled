/* class_142094950::vf38 @ 0x14187ff90
 * name: class_142094950::vf38 (vtable); C name class_142094950__vf38
 * 92 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14187ffa0 sub_1417bd820
 *   0x14187ffdc sub_1418bf110
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142094950 (slot 38, overrides _purecall) [likely]
 * vtable slots:
 *   slot 38 of 0x142094950 vtable_142094950 [code]
 * interface:
 *   signature: i64@rax class_142094950__vf38(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418bf110_0; /* likely: accessed elsewhere (types.h) */

struct class_142094950; /* likely: a class, its layout is in types.h; fields used here: f0x1d8_32 */

struct s_14187ff90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187ff90_32) == 48, "");

// 0x14187ff90 class_142094950__vf38 (92 bytes)
// likely: the result (heuristic)
uint64_t class_142094950__vf38(struct class_142094950 *this, struct s_1418bf110_0 *a2)
{
    struct s_14187ff90_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;
    uint32_t local_c;

    v1 = (struct s_14187ff90_32 *)sub_1417bd820(this);
    local_18 = v1->f0x24_32;
    local_14 = v1->f0x28_32;
    v2 = this->f0x1d8_32;
    local_10 = v1->f0x2c_32;
    local_c = v2;
    sub_1418bf110(a2, &local_18, /*out rax*/ &v3);
    return v3;
}
