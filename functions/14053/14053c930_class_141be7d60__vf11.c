/* class_141be7d60::vf11 @ 0x14053c930
 * name: class_141be7d60::vf11 (vtable); C name class_141be7d60__vf11
 * 366 bytes, 26 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14053c951 sub_14053f070
 *   0x14053ca87 sub_14053ee90
 * structure: 15 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: class_141be7d60 (slot 11, overrides class_141be4af0::vf11) [likely]
 * vtable slots:
 *   slot 11 of 0x141be7d60 vtable_141be7d60 [code]
 * interface:
 *   signature: i64@rax class_141be7d60__vf11(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14053c930_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14053c930_32 * */
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[1416];
    uint64_t f0x5c8_64;
    uint32_t f0x5d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053c930_2) == 1492, "");

struct class_141be7d60; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x98_64, f0xa0_32, f0xf0_32, f0xf4_32 */

struct s_14053c930_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053c930_32) == 36, "");

// 0x14053c930 class_141be7d60__vf11 (366 bytes)
// likely: the result (heuristic)
void *class_141be7d60__vf11(struct class_141be7d60 *this, void *a2, struct s_14053c930_2 *a3)
{
    uint64_t v1, v6, v8, v9, v10;
    uint32_t v2, v7, v11, v13;
    struct s_14053c930_32 *v3;
    uint128_t v4;
    int32_t v5;
    void *v12;
    uint8_t local_28[16];

    *(uint32_u *)a2 = (*(uint32_u *)a2 & 0xe0000400) | 0x400;
    v1 = sub_14053f070(this, a3);
    v2 = (((uint32_t)(v1 << 1) ^ *(uint32_u *)a2) & 2) ^ *(uint32_u *)a2;
    *(uint32_u *)a2 = v2;
    if (this->f0xf0_32 != 0) {
        v3 = (struct s_14053c930_32 *)a3->f0x10_64;
        *(uint64_u *)&local_28[8] = 0;
        *(uint64_u *)local_28 = v3->f0x20_32 & 0x80;
        v4 = *(uint128_u *)local_28;
        if (((uint64_t)v4 | (uint64_t)v_shuffle8x16(v4, v4, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
            *(uint32_u *)a2 = v2 & 0xfffffffd;
        } else if (*(uint32_u *)&g_1423b8e00 != 0) {
            v5 = this->f0xf4_32;
            if (v5 != -1 && v5 < (int32_t)a3->f0x5d0_32) {
                v6 = a3->f0x5c8_64;
                if (!((*(uint32_u *)(((v6 == 0 ? (uint64_t)a3 + 1464 : 0) | v6) + ((int64_t)(v5 / 32) << 2)) >> ((uint32_t)v5 & 0x1f)) & 1)) {
                    *(uint32_u *)a2 = v2 & 0xfffffffd;
                }
            }
        }
    }
    v7 = this->f0x90_32;
    if ((v7 >> 9) & 1) {
        v8 = this->f0x98_64;
        v9 = a3->f0x38_64;
        v10 = v8 + ((int64_t)(int32_t)this->f0xa0_32 << 3);
        if (v8 >= v10) {
            v11 = v7 >> 11;
        } else {
            v12 = (void *)v8;
            while (*(uint64_u *)v12 != v9) {
                v12 = v12 + 8;
                if ((uint64_t)v12 >= v10) {
                    v11 = v7 >> 11;
                    goto L_b13;
                }
            }
            if ((uint32_t)(((uint64_t)v12 - v8) >> 3) == -1) {
                v11 = v7 >> 11;
            } else {
                v11 = v7 >> 14;
            }
        }
    } else {
        v11 = v7 >> 11;
    }
L_b13:
    v13 = v11 & 7;
    if (v13 == 0) {
        *(uint32_u *)a2 = *(uint32_u *)a2 | 0x40;
    } else if (v13 == 1) {
        *(uint32_u *)a2 = *(uint32_u *)a2 | 0x80;
    } else if (v13 == 2) {
        *(uint32_u *)a2 = *(uint32_u *)a2 | 0x100;
    } else if (v13 == 3) {
        *(uint32_u *)a2 = *(uint32_u *)a2 | 0x200;
    }
    if ((uint32_t)sub_14053ee90(this, a3) != 0) {
        *(uint32_u *)a2 = *(uint32_u *)a2 | 8;
    }
    return a2;
}
