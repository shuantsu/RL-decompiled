/* class_141c4ed18::vf11 @ 0x14063db30
 * name: class_141c4ed18::vf11 (vtable); C name class_141c4ed18__vf11
 * 624 bytes, 33 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14063db75 sub_14084ac90
 *   0x14063dbd6 sub_14053f070
 *   0x14063dd80 sub_14053ee90
 * structure: 17 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141c4ed18 (slot 11, overrides class_141be4af0::vf11) [likely]
 * vtable slots:
 *   slot 11 of 0x141c4ed18 vtable_141c4ed18 [code]
 * interface:
 *   signature: i64@rax class_141c4ed18__vf11(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4ed18; /* likely: a class, its layout is in types.h; fields used here: f0x90_8, f0x828_8, f0x828_32 */

struct s_14063db30_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14063db30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14063db30_2) == 24, "");

struct s_14063db30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14063db30_32) == 48, "");

// 0x14063db30 class_141c4ed18__vf11 (624 bytes)
// likely: the result (heuristic)
void *class_141c4ed18__vf11(struct class_141c4ed18 *this, void *a2, struct s_14063db30_2 *a3)
{
    uint16_t v1;
    struct s_14063db30_32 *v2, *v6, *v9, *v16;
    uint128_t v3, v8, v12, v13, v15, v17;
    uint32_t v4, v10, v18, v19;
    bool v5;
    uint8_t v7, v11, v14;
    uint8_t local_38[16];

    v1 = this->f0x828_32;
    if (!((v1 >> 8) & 1) || (this->f0x90_8 & 0x40) == 0) {
        if (((uint8_t)v1 & 2) != 0) {
            if ((uint32_t)sub_14084ac90(a3) != 0) {
                v2 = (struct s_14063db30_32 *)a3->f0x10_64;
                *(uint64_u *)local_38 = v2->f0x20_64 & 0x20000000000;
                *(uint64_u *)&local_38[8] = v2->f0x28_64 & 0x200000000;
                v3 = *(uint128_u *)local_38;
                if (((uint64_t)v3 | (uint64_t)v_shuffle8x16(v3, v3, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) goto L_b5;
            }
        }
        if ((uint32_t)sub_14053f070(this, a3) == 0) {
            v4 = 0;
        } else {
            v5 = *(uint32_u *)&g_1423b8e00 == 0;
            if (!v5) {
                v6 = (struct s_14063db30_32 *)a3->f0x10_64;
                *(uint64_u *)local_38 = 0;
                v7 = this->f0x828_32;
                *(uint64_u *)&local_38[8] = v6->f0x28_64 & 0x2000000000;
                v8 = *(uint128_u *)local_38;
                if ((v7 & 4) != 0 && ((v7 & 8) == 0 || ((uint64_t)v8 | (uint64_t)v_shuffle8x16(v8, v8, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0)) {
                    v4 = 0;
                    goto L_b26;
                }
            }
            v9 = (struct s_14063db30_32 *)a3->f0x10_64;
            *(uint64_u *)&local_38[8] = 0;
            v10 = v9->f0x28_64;
            v11 = this->f0x828_32;
            *(uint64_u *)local_38 = v9->f0x20_64 & 0x100000000000;
            v12 = *(uint128_u *)local_38;
            *(uint64_u *)local_38 = 0;
            *(uint64_u *)&local_38[8] = v10 & 0x20;
            v13 = *(uint128_u *)local_38;
            v14 = v11 & 2;
            if (v14 != 0) {
                v4 = 0;
            } else if (((uint64_t)v12 | (uint64_t)v_shuffle8x16(v12, v12, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0 || ((uint64_t)v13 | (uint64_t)v_shuffle8x16(v13, v13, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
                *(uint64_u *)local_38 = 0;
                *(uint64_u *)&local_38[8] = v10 & 0x200000;
                v15 = *(uint128_u *)local_38;
                if (((uint64_t)v15 | (uint64_t)v_shuffle8x16(v15, v15, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0 || (v11 & 0x10) == 0) {
                    v4 = 0;
                } else {
                    v4 = 1;
                }
            } else {
                v4 = 1;
            }
            if (!v5 && ((v11 & 4) != 0 || (this->f0x90_8 & 0x40) != 0)) {
                v4 = 1;
            }
            if (v14 != 0) {
                v16 = (struct s_14063db30_32 *)a3->f0x10_64;
                *(uint64_u *)local_38 = 0;
                *(uint64_u *)&local_38[8] = v16->f0x28_64 & 0x200000000;
                v17 = *(uint128_u *)local_38;
                if (v5) {
                    v4 = 1;
                } else if (*(uint32_u *)&g_1423c1728 == 1) {
                    v4 = 1;
                } else if (((uint64_t)v17 | (uint64_t)v_shuffle8x16(v17, v17, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
                    v4 = 1;
                }
            }
        }
    L_b26:
        v18 = ((v4 | 0x200) << 1) | (*(uint32_u *)a2 & 0xe0000400);
        *(uint32_u *)a2 = v18;
        if ((this->f0x90_8 & 0x40) != 0 || (this->f0x828_8 & 4) != 0) {
            v19 = v18 | 0x100;
        } else {
            v19 = v18 | 0x80;
        }
        *(uint32_u *)a2 = v19;
        if ((uint32_t)sub_14053ee90(this, a3) == 0) {
            return a2;
        }
        *(uint32_u *)a2 = *(uint32_u *)a2 | 8;
        return a2;
    }
L_b5:
    *(uint32_u *)a2 = *(uint32_u *)a2 & 0xe0200482;
    *(uint32_u *)a2 = *(uint32_u *)a2 | 0x200482;
    return a2;
}
