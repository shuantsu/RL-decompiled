/* class_142095910::vf38 @ 0x141886550
 * name: class_142095910::vf38 (vtable); C name class_142095910__vf38
 * 144 bytes, 1 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141886560 sub_1417bd820
 *   0x1418865d0 sub_1418bf1f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142095910 (slot 38, overrides _purecall) [likely]
 * vtable slots:
 *   slot 38 of 0x142095910 vtable_142095910 [code]
 * interface:
 *   signature: i8@rax class_142095910__vf38(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418bf1f0_0; /* likely: accessed elsewhere (types.h) */

struct class_142095910; /* likely: a class, its layout is in types.h; fields used here: f0x1e0_32, f0x1e4_32, f0x1e8_32 */

struct s_141886550_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141886550_32) == 48, "");

// 0x141886550 class_142095910__vf38 (144 bytes)
// likely: the result (heuristic)
int8_t class_142095910__vf38(struct class_142095910 *this, struct s_1418bf1f0_0 *a2)
{
    struct s_141886550_32 *v1;
    uint32_t v2, v3, v4;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint128_t local_30;
    uint128_t local_20;
    uint32_t local_10;

    v1 = (struct s_141886550_32 *)sub_1417bd820(this);
    local_48 = v1->f0x24_32;
    local_44 = v1->f0x28_32;
    local_40 = v1->f0x2c_32;
    local_30 = *(uint128_u *)v1;
    v2 = this->f0x1e0_32;
    local_20 = *(uint128_u *)((void *)v1 + 16);
    v3 = v1->f0x20_32;
    v4 = this->f0x1e4_32;
    local_3c = v2;
    local_34 = this->f0x1e8_32;
    local_38 = v4;
    local_10 = v3;
    return sub_1418bf1f0(a2, &local_48);
}
