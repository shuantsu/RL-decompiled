/* class_141e45d90::vf87 @ 0x140dd5a90
 * name: class_141e45d90::vf87 (vtable); C name class_141e45d90__vf87
 * 264 bytes, 10 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f5db0
 * calls:
 *   0x140dd5ac9 sub_14038f5c0
 *   0x140dd5ade sub_140dd1230
 *   0x140dd5af8 sub_140dd1230
 *   0x140dd5b12 sub_1402d3fe0
 *   0x140dd5b28 sub_140391970
 *   0x140dd5b56 sub_14032bad0
 *   0x140dd5b6a sub_140324820
 *   0x140dd5b7e __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_141e45d90 (slot 87, overrides class_141c73d28::vf87) [likely]
 * vtable slots:
 *   slot 87 of 0x141e45d90 vtable_141e45d90 [code]
 * interface:
 *   signature: i64@rax class_141e45d90__vf87(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dd1230_1; /* likely: accessed elsewhere (types.h) */

struct class_141e45d90; /* likely: a class, its layout is in types.h; fields used here: f0x98_64 */

struct s_140dd1230_0; /* likely: accessed elsewhere (types.h) */

struct s_140dd5a90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[96];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[8];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[40];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd5a90_32) == 184, "");

struct s_1402d3fe0_1; /* likely: accessed elsewhere (types.h) */

// 0x140dd5a90 class_141e45d90__vf87 (264 bytes)
// likely: the result (heuristic)
struct class_141e45d90 *class_141e45d90__vf87(struct class_141e45d90 *this, struct s_140dd1230_1 *a2)
{
    struct s_1402d3fe0_1 *v1;
    struct s_140dd5a90_32 *v2, *v5;
    uint64_t v3;
    struct s_140dd1230_0 *v4;
    uint64_t local_f8;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_68[80];

    if (this->f0x98_64 != 0) {
        v1 = (struct s_1402d3fe0_1 *)sub_140dd1230(&local_e8, a2);
        v2 = (struct s_140dd5a90_32 *)this->f0x98_64;
        if ((void *)v2 != v1) {
            sub_1402d3fe0(v2, v1);
            v2->f0x10_64 = 0;
            sub_140391970((void *)v2 + 128, v2->f0x88_32 - v2->f0xb4_32);
            *(uint128_u *)((void *)v2 + 24) = 0;
            *(uint128_u *)((void *)v2 + 40) = 0;
            *(uint128_u *)((void *)v2 + 56) = 0;
            *(uint128_u *)((void *)v2 + 72) = 0;
            *(uint128_u *)((void *)v2 + 88) = 0;
            *(uint128_u *)((void *)v2 + 104) = 0;
            v2->f0x78_64 = 0;
        }
        sub_14032bad0(local_68);
        local_e0 = 0;
        v3 = local_e8;
        if (v3 != 0) {
            sub_140324820(v3) /* likely */;
        }
    } else {
        v4 = (struct s_140dd1230_0 *)sub_14038f5c0(208) /* likely */;
        local_f8 = (uint64_t)v4;
        if (v4 == NULL) {
            v5 = NULL;
        } else {
            v5 = (struct s_140dd5a90_32 *)sub_140dd1230(v4, a2);
        }
        this->f0x98_64 = (uint64_t)v5;
    }
    return this;
}
