/* class_141f20fe0::vf6 @ 0x141085d70
 * name: class_141f20fe0::vf6 (vtable); C name class_141f20fe0__vf6
 * 108 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141085d7d class_141f1d9b0::vf6
 *   0x141085dca sub_140ff76c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf0 g_142517bf0 read 8
 * class: class_141f20fe0 (slot 6, overrides class_141f1d9b0::vf6; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 6 of 0x141f20d68 vtable_141f20d68 [code]
 *   slot 6 of 0x141f20fe0 vtable_141f20fe0 [code]
 *   slot 6 of 0x141f21100 vtable_141f21100 [code]
 *   slot 6 of 0x141f24608 vtable_141f24608 [code]
 * interface:
 *   signature: i64@rax class_141f20fe0__vf6(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f20fe0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_32, f0x2c_32 */

struct s_141085d70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[604];
    uint32_t f0x268_32;
    uint8_t _pad_0x26c[44];
    uint32_t f0x298_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141085d70_32) == 668, "");

struct s_140ff76c0_0; /* likely: accessed elsewhere (types.h) */

// 0x141085d70 class_141f20fe0__vf6 (108 bytes)
// likely: the result (heuristic)
uint64_t class_141f20fe0__vf6(struct class_141f20fe0 *this)
{
    uint64_t v1;
    struct s_141085d70_32 *v2;
    uint32_t v3;
    struct s_140ff76c0_0 *v4;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;
    uint32_t local_c;

    v1 = class_141f1d9b0__vf6((struct class_141f1d9b0 *)this);
    v2 = (struct s_141085d70_32 *)this->f0x18_64;
    if ((v2->f0x8_32 & 0x100000) != 0) {
        v3 = this->f0x28_32;
        local_c = v2->f0x298_32;
        local_18 = this->f0x2c_32;
        local_10 = v3;
        v4 = *(ptr_u *)&g_142517bf0;
        local_14 = 0;
        sub_140ff76c0(v4, v2->f0x268_32, &local_18, this);
        v1 = (uint32_t)v1;
    }
    return v1;
}
