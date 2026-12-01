/* class_141f1cd38::vf6 @ 0x141030260
 * name: class_141f1cd38::vf6 (vtable); C name class_141f1cd38__vf6
 * 118 bytes, 3 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141030272 class_141f1d9b0::vf6
 *   0x141030295 sub_1410683e0
 *   0x1410302bf sub_140ff76c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf0 g_142517bf0 read 8
 * class: class_141f1cd38 (slot 6, overrides class_141f1d9b0::vf6) [likely]
 * vtable slots:
 *   slot 6 of 0x141f1cd38 vtable_141f1cd38 [code]
 * interface:
 *   signature: i64@rax class_141f1cd38__vf6(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1cd38; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x2c_32 */

struct s_141030260_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[604];
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141030260_32) == 620, "");

struct s_1410683e0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ff76c0_0; /* likely: accessed elsewhere (types.h) */

// 0x141030260 class_141f1cd38__vf6 (118 bytes)
// likely: the result (heuristic)
uint64_t class_141f1cd38__vf6(struct class_141f1cd38 *this)
{
    uint64_t v1;
    uint32_t v2;
    struct s_1410683e0_0 *v3;
    struct s_141030260_32 *v4;
    struct s_140ff76c0_0 *v5;
    uint8_t local_28[16];
    uint8_t local_18[16];

    v1 = class_141f1d9b0__vf6((struct class_141f1d9b0 *)this);
    v2 = this->f0x2c_32;
    if ((*(uint32_u *)(this->f0x18_64 + 8) & 0x100000) != 0) {
        v3 = (struct s_1410683e0_0 *)sub_1410683e0(local_18, (void *)this + 40, 0.0f);
        v4 = (struct s_141030260_32 *)this->f0x18_64;
        v5 = *(ptr_u *)&g_142517bf0;
        *(uint128_u *)local_28 = *(uint128_u *)v3;
        *(uint32_u *)local_28 = v2;
        sub_140ff76c0(v5, v4->f0x268_32, local_28, this);
        v1 = (uint32_t)v1;
    }
    return v1;
}
