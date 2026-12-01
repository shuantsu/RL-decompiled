/* class_141bc49b8::vf92 @ 0x1404d9700
 * name: class_141bc49b8::vf92 (vtable); C name class_141bc49b8__vf92
 * 486 bytes, 20 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404d975f sub_1404d1f90
 *   0x1404d97a3 sub_140324c10
 *   0x1404d97ef sub_1404e5aa0
 *   0x1404d97ff sub_140324820
 *   0x1404d981d sub_1404e5aa0
 *   0x1404d9842 sub_1404da800
 *   0x1404d9851 sub_1404e5aa0
 *   0x1404d9868 sub_140324820
 *   0x1404d9886 sub_1404e5aa0
 *   0x1404d9896 sub_140324820
 *   0x1404d98d6 sub_1404d1f90
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * class: class_141bc49b8 (slot 92, overrides class_141bb8ae0::vf92) [likely]
 * vtable slots:
 *   slot 92 of 0x141bc49b8 vtable_141bc49b8 [code]
 * interface:
 *   signature: void class_141bc49b8__vf92(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404d1f90_2; /* likely: accessed elsewhere (types.h) */

struct class_141bc49b8; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xc8_64, f0xd0_32, f0xd8_64, f0xe0_32 */

struct s_1404d9700_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[96];
    uint8_t f0x128_8;
    uint8_t _pad_0x129[23];
    uint8_t f0x140_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d9700_32) == 321, "");

struct s_1404d9700_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d9700_33) == 68, "");

struct s_1404da800_0; /* likely: accessed elsewhere (types.h) */

// 0x1404d9700 class_141bc49b8__vf92 (486 bytes)
// likely: that there is no result (heuristic)
void class_141bc49b8__vf92(struct class_141bc49b8 *this, int32_t a2, int32_t a3, struct s_1404d1f90_2 *a4)
{
    struct s_1404d9700_32 *v1;
    uint8_t v2;
    uint64_t v3, v5, v6;
    struct s_1404d9700_33 *v4;
    uint64_t local_18;
    uint8_t local_10[8];

    if (this->f0xc0_64 == 0) {
        return;
    }
    if (a2 != -1) {
        if (a2 < 0 || a2 >= (int32_t)this->f0xd0_32) {
            return;
        }
        v1 = *(ptr_u *)(this->f0xc8_64 + (int64_t)a2 * 80);
        sub_1404d1f90((void *)v1 + 264, 40, a4);
        if ((v1->f0x140_8 & 1) == 0) {
            return;
        }
        if (v1->f0xc0_64 == 0) {
            v2 = v1->f0x128_8;
            if (v2 > 3) {
                return;
            }
            sub_1404e5aa0(a4, sub_1404da800(&local_18, v2, (void *)v1 + 304), 0);
            *(uint64_u *)local_10 = 0;
            v3 = local_18;
            if (v3 != 0) {
                sub_140324820(v3) /* likely */;
            }
            local_18 = 0;
            *(uint64_u *)local_10 = 0;
            sub_1404e5aa0(a4, &local_18, 1);
        } else {
            local_18 = 0;
            *(uint32_u *)local_10 = 34;
            *(uint32_u *)&local_10[4] = 34;
            v4 = (struct s_1404d9700_33 *)sub_140324c10(0, 68, 8) /* likely */;
            local_18 = (uint64_t)v4;
            *(uint64_u *)v4 = 0x61006600650044;
            *(uint64_u *)((void *)v4 + 8) = 0x560074006c0075;
            *(uint64_u *)((void *)v4 + 16) = 0x650075006c0061;
            *(uint64_u *)((void *)v4 + 24) = 0x430020003d0020;
            *(uint64_u *)((void *)v4 + 32) = 0x6f007400730075;
            *(uint64_u *)((void *)v4 + 40) = 0x7800650020006d;
            *(uint64_u *)((void *)v4 + 48) = 0x73006500720070;
            *(uint64_u *)((void *)v4 + 56) = 0x6e006f00690073;
            v4->f0x40_32 = 115;
            sub_1404e5aa0(a4, &local_18, 0);
            v5 = local_18;
            if (v5 != 0) {
                sub_140324820(v5) /* likely */;
            }
            local_18 = 0;
            *(uint64_u *)local_10 = 0;
            sub_1404e5aa0(a4, &local_18, 1);
        }
        v6 = local_18;
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
        }
        return;
    }
    if (a3 >= 0 && a3 < (int32_t)this->f0xe0_32) {
        sub_1404d1f90(*(uint64_u *)(((int64_t)a3 << 6) + this->f0xd8_64) + 208, 40, a4);
    }
    return;
}
