/* class_141e35708::vf80 @ 0x140d98440
 * name: class_141e35708::vf80 (vtable); C name class_141e35708__vf80
 * 333 bytes, 10 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d9844c class_141b84018::vf80
 *   0x140d98488 sub_14094ce20
 *   0x140d984d3 sub_14036f8c0
 *   0x140d9853c sub_140da6ed0
 *   0x140d98568 sub_140da5180
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141e35708 (slot 80, overrides class_141b84018::vf80) [likely]
 * vtable slots:
 *   slot 80 of 0x141e35708 vtable_141e35708 [code]
 * interface:
 *   signature: void class_141e35708__vf80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, xmm7, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e35708; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0xa0_64, f0xa8_32, f0xac_32, f0xc8_64, f0xd0_32, f0xd4_32, f0xd8_32 */

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

struct s_140d98440_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* struct s_140da5180_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d98440_32) == 288, "");

struct s_140da6ed0_0; /* likely: accessed elsewhere (types.h) */

struct s_140da5180_0; /* likely: accessed elsewhere (types.h) */

// 0x140d98440 class_141e35708__vf80 (333 bytes)
// likely: that there is no result (heuristic)
void class_141e35708__vf80(struct class_141e35708 *this)
{
    uint32_t v1;
    uint128_t v2;
    float v3, v4;
    struct s_140d98440_32 *v5;
    struct s_140da6ed0_0 *v6;
    struct s_140da5180_0 *v7;
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_5c;
    uint32_t local_54;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    class_141b84018__vf80((struct class_141b84018 *)this);
    v1 = this->f0xd8_32;
    if (((uint8_t)v1 & 1) != 0) {
        return;
    }
    this->f0xd8_32 = v1 | 1;
    v2 = sub_14094ce20(*(uint64_u *)&g_1424ffc98);
    v3 = this->f0xd0_f32;
    if (v3 > 0.0f) {
        shadow_0 = 0;
        v4 = as_f32((uint32_t)v2) - this->f0xd4_f32;
        v3 = f32_max_x86(v3 - as_f32((uint32_t)sub_14036f8c0((void *)this + 176, v3, &shadow_0, 0)) * v4, 0.0f);
    }
    v5 = (struct s_140d98440_32 *)this->f0xc8_64;
    this->f0xd0_f32 = f32_min_x86(v3 + this->f0xa8_f32, this->f0xac_f32);
    if (v5 == NULL) {
        v6 = (struct s_140da6ed0_0 *)this->f0x90_64;
        local_68 = (uint64_t)v5;
        local_60 = (uint32_t)(uint64_t)v5;
        local_5c = (uint64_t)v5;
        local_54 = (uint32_t)(uint64_t)v5;
        v5 = (struct s_140d98440_32 *)sub_140da6ed0(v6, &local_5c, &local_68);
        this->f0xc8_64 = (uint64_t)v5;
        if (v5 == NULL) {
            this->f0xd4_32 = v2;
            return;
        }
    }
    v7 = (struct s_140da5180_0 *)v5->f0x118_64;
    if (v7 != NULL) {
        sub_140da5180(v7, this->f0xa0_64, this->f0xd0_32);
    }
    this->f0xd4_32 = v2;
    return;
}
