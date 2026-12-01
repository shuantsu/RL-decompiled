/* class_142095910::vf123 @ 0x141886130
 * name: class_142095910::vf123 (vtable); C name class_142095910__vf123
 * 199 bytes, 4 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14188614d class_1420931d0::vf123
 *   0x141886169 sub_1417bd820
 *   0x1418861d4 sub_14186eea0
 *   0x1418861e7 sub_14180a490
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ac3c g_14255ac3c read 4
 * class: class_142095910 (slot 123, introduced)
 * vtable slots:
 *   slot 123 of 0x142095910 vtable_142095910 [code]
 * interface:
 *   signature: void class_142095910__vf123(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142095910; /* likely: a class, its layout is in types.h; fields used here: f0x1a8_8, f0x1e0_32, f0x1e4_32, f0x1e8_32 */

struct s_14180a490_0; /* likely: accessed elsewhere (types.h) */

struct s_141886130_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141886130_32) == 48, "");

// 0x141886130 class_142095910__vf123 (199 bytes)
// likely: that there is no result (heuristic)
void class_142095910__vf123(struct class_142095910 *this, struct s_14180a490_0 *a2)
{
    struct s_141886130_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint128_t local_30;
    uint128_t local_20;
    uint32_t local_10;

    if ((this->f0x1a8_8 & 8) != 0) {
        class_1420931d0__vf123((struct class_1420931d0 *)this, a2);
        if (f32_lessgreater(*(float_u *)&g_14255ac3c, 0.0f)) {
            v1 = (struct s_141886130_32 *)sub_1417bd820(this);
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
            v5 = sub_14186eea0(this);
            sub_14180a490(a2, &local_48, (uint32_t)v5, 0);
        }
    }
    return;
}
