/* class_141b9d0b0::vf11 @ 0x14047a9b0
 * name: class_141b9d0b0::vf11 (vtable); C name class_141b9d0b0__vf11
 * 266 bytes, 23 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14047a9d1 sub_14053f070
 *   0x14047aaa3 sub_14053ee90
 * structure: 12 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b9d0b0 (slot 11, overrides class_141be4af0::vf11) [likely]
 * vtable slots:
 *   slot 11 of 0x141b9d0b0 vtable_141b9d0b0 [code]
 * interface:
 *   signature: i64@rax class_141b9d0b0__vf11(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14047a9b0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14047a9b0_32 * */
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047a9b0_2) == 64, "");

struct class_141b9d0b0; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x98_64, f0xa0_32 */

struct s_14047a9b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047a9b0_32) == 48, "");

// 0x14047a9b0 class_141b9d0b0__vf11 (266 bytes)
// likely: the result (heuristic)
void *class_141b9d0b0__vf11(struct class_141b9d0b0 *this, void *a2, struct s_14047a9b0_2 *a3)
{
    uint32_t v1, v4, v5, v9, v11, v12, v13, v14, v15;
    struct s_14047a9b0_32 *v2;
    uint128_t v3;
    uint64_t v6, v7, v8;
    void *v10;
    uint8_t local_28[16];

    *(uint32_u *)a2 = (*(uint32_u *)a2 & 0xe0000400) | 0x400;
    if ((uint32_t)sub_14053f070(this, a3) == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_14047a9b0_32 *)a3->f0x10_64;
        *(uint64_u *)local_28 = 0;
        *(uint64_u *)&local_28[8] = v2->f0x28_64 & 0x400000000;
        v3 = *(uint128_u *)local_28;
        if (((uint64_t)v3 | (uint64_t)v_shuffle8x16(v3, v3, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
            v1 = 0;
        } else {
            v1 = 2;
        }
    }
    *(uint32_u *)a2 = *(uint32_u *)a2 & 0xfffffffd;
    *(uint32_u *)a2 = *(uint32_u *)a2 | v1;
    v4 = this->f0x90_32;
    v5 = *(uint32_u *)a2;
    if ((v4 >> 9) & 1) {
        v6 = this->f0x98_64;
        v7 = a3->f0x38_64;
        v8 = v6 + ((int64_t)(int32_t)this->f0xa0_32 << 3);
        if (v6 >= v8) {
            v9 = v4 >> 11;
        } else {
            v10 = (void *)v6;
            while (*(uint64_u *)v10 != v7) {
                v10 = v10 + 8;
                if ((uint64_t)v10 >= v8) {
                    v9 = v4 >> 11;
                    goto L_b9;
                }
            }
            if ((uint32_t)(((uint64_t)v10 - v6) >> 3) == -1) {
                v9 = v4 >> 11;
            } else {
                v9 = v4 >> 14;
            }
        }
    } else {
        v9 = v4 >> 11;
    }
L_b9:
    v11 = v9 & 7;
    if (v11 == 0) {
        v12 = v5 | 0x40;
        *(uint32_u *)a2 = v12;
    } else if (v11 == 1) {
        v13 = v5 | 0x80;
        *(uint32_u *)a2 = v13;
    } else if (v11 == 2) {
        v14 = v5 | 0x100;
        *(uint32_u *)a2 = v14;
    } else if (v11 == 3) {
        v15 = v5 | 0x200;
        *(uint32_u *)a2 = v15;
    }
    if ((uint32_t)sub_14053ee90(this, a3) != 0) {
        *(uint32_u *)a2 = *(uint32_u *)a2 | 8;
    }
    return a2;
}
