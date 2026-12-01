/* class_141d39d58::vf89 @ 0x140ad73c0
 * name: class_141d39d58::vf89 (vtable); C name class_141d39d58__vf89
 * 390 bytes, 19 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ad745f sub_1402d7bd0
 *   0x140ad7486 sub_140324c10
 * structure: 9 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d39d58 (slot 89, overrides sub_140b124e0) [likely]
 * vtable slots:
 *   slot 89 of 0x141d39d58 vtable_141d39d58 [code]
 * interface:
 *   signature: void class_141d39d58__vf89(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ad73c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* pointer */
    uint32_t f0x2e0_32;
    uint32_t f0x2e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad73c0_1) == 744, "");

struct class_141d39d58; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32, f0x80_64, f0x88_32 */

// 0x140ad73c0 class_141d39d58__vf89 (390 bytes)
// likely: that there is no result (heuristic)
void class_141d39d58__vf89(struct class_141d39d58 *this, struct s_140ad73c0_1 *a2)
{
    uint64_t v1, v5, v11, v12, v13, v14, v15;
    uint32_t v2;
    int32_t v3, v4, v8, v9, v10, v16;
    void *v6;
    int64_t v7;

    if ((int32_t)this->f0x78_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    v3 = 0;
    do {
        v4 = a2->f0x2e0_32;
        if (v4 >= 1) {
            v5 = *(uint64_u *)(v1 + this->f0x70_64);
            v6 = (void *)a2->f0x2d8_64;
            v7 = 0;
            do {
                if (*(uint64_u *)v6 == v5) {
                    v2 = 1;
                    goto continue_b16;
                }
                v7 = v7 + 1;
                v6 = v6 + 72;
            } while (v7 < v4);
        }
        if (v2 != 0) goto continue_b16;
        v8 = a2->f0x2e0_32;
        v9 = a2->f0x2e4_32;
        v10 = v8 + 1;
        a2->f0x2e0_32 = v10;
        if (v10 > v9) {
            v11 = sub_1402d7bd0((uint32_t)v10, (uint32_t)v9, 72);
            a2->f0x2e4_32 = v11;
            v12 = a2->f0x2d8_64;
            if (v12 != 0 || (int32_t)v11 >= 1) {
                a2->f0x2d8_64 = sub_140324c10(v12, (uint32_t)(v11 * 9) << 3, 8) /* likely */;
            }
        }
        v13 = (int64_t)v8 * 72;
        v14 = v13 + a2->f0x2d8_64;
        *(uint128_u *)v14 = 0;
        *(uint128_u *)(v14 + 16) = 0;
        *(uint128_u *)(v14 + 32) = 0;
        *(uint128_u *)(v14 + 48) = 0;
        *(uint64_u *)(v14 + 64) = 0;
        *(uint64_u *)(v13 + a2->f0x2d8_64) = *(uint64_u *)(v1 + this->f0x70_64);
        *(uint8_t *)(v13 + a2->f0x2d8_64 + 8) = 7;
        *(uint64_u *)(v13 + a2->f0x2d8_64 + 48) = 0;
        if ((int32_t)this->f0x88_32 <= v3) {
            v15 = 0;
        } else {
            v15 = *(uint64_u *)(v1 + this->f0x80_64);
        }
        *(uint64_u *)(v13 + a2->f0x2d8_64 + 56) = v15;
    continue_b16:
        v16 = v3 + 1;
        v1 = v1 + 8;
        v3 = v16;
    } while (v3 < (int32_t)this->f0x78_32);
    return;
}
