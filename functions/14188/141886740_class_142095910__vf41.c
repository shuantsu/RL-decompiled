/* class_142095910::vf41 @ 0x141886740
 * name: class_142095910::vf41 (vtable); C name class_142095910__vf41
 * 184 bytes, 1 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141886750 sub_1417bd820
 *   0x1418867d6 sub_1418fee80
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142095910 (slot 41, overrides _purecall) [likely]
 * vtable slots:
 *   slot 41 of 0x142095910 vtable_142095910 [code]
 * interface:
 *   signature: i8@rax class_142095910__vf41(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141886740_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141886740_1) == 28, "");

struct class_142095910; /* likely: a class, its layout is in types.h; fields used here: f0x1e0_32, f0x1e4_32, f0x1e8_32 */

struct s_141886740_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141886740_32) == 48, "");

// 0x141886740 class_142095910__vf41 (184 bytes)
// likely: the result (heuristic)
int8_t class_142095910__vf41(struct class_142095910 *this, struct s_141886740_1 *a2)
{
    struct s_141886740_32 *v1;
    uint32_t v2, v3, v4;
    uint128_t v5;
    float v6;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint128_t local_30;
    uint128_t local_20;
    uint32_t local_10;

    v1 = (struct s_141886740_32 *)sub_1417bd820(this);
    local_48 = v1->f0x24_32;
    local_44 = v1->f0x28_32;
    local_40 = v1->f0x2c_32;
    local_30 = *(uint128_u *)v1;
    v2 = this->f0x1e0_32;
    local_20 = *(uint128_u *)((void *)v1 + 16);
    v3 = this->f0x1e4_32;
    local_10 = v1->f0x20_32;
    local_3c = v2;
    v4 = this->f0x1e8_32;
    local_38 = v3;
    local_34 = v4;
    sub_1418fee80(a2, &local_48, &local_3c, &local_30, 0, 0, /*out xmm0*/ &v5);
    v6 = a2->f0x18_f32;
    return v6 * v6 > as_f32((uint32_t)v5);
}
