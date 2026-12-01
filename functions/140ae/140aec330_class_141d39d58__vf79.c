/* class_141d39d58::vf79 @ 0x140aec330
 * name: class_141d39d58::vf79 (vtable); C name class_141d39d58__vf79
 * 494 bytes, 36 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aec355 (indirect)
 *   0x140aec3a3 sub_140afaec0
 *   0x140aec424 sub_140330b40
 *   0x140aec46b sub_140afaec0
 *   0x140aec498 sub_140afaec0
 * structure: 21 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422fbfd0 g_1422fbfd0 addr
 * class: class_141d39d58 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 79 of 0x141d39d58 vtable_141d39d58 [code]
 * interface:
 *   signature: void class_141d39d58__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140aec330_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140aec330_33 * */
    uint8_t _pad_0x18[400];
    uint64_t f0x1a8_64;
    uint8_t _pad_0x1b0[32];
    uint64_t f0x1d0_64; /* pointer */
    uint32_t f0x1d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aec330_1) == 476, "");

struct class_141d39d58; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32, f0x80_64, f0x88_32 */

struct s_140aec330_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140aec330_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aec330_32) == 16, "");

struct s_140aec330_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[720];
    uint32_t f0x2d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aec330_33) == 724, "");

// 0x140aec330 class_141d39d58__vf79 (494 bytes)
// likely: that there is no result (heuristic)
void class_141d39d58__vf79(struct class_141d39d58 *this, struct s_140aec330_1 *a2)
{
    struct s_140aec330_32 *v1;
    int32_t v2, v3, v6, v11;
    uint64_t v4, v9, v10, v13, v14, v15;
    int64_t v5;
    struct s_140aec330_33 *v7, *v8, *v12;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_140aec330_32 *)VCALL(a2, 1)(a2) /* likely */;
    while (v1 != NULL) {
        if ((void *)v1 != &g_1422fbfd0) goto continue_140aec36d;
        v2 = this->f0x78_32;
        v3 = a2->f0x1d8_32;
        if (v3 < v2) {
            sub_140330b40((void *)a2 + 464, (uint32_t)(v2 - v3));
        }
        if ((int32_t)this->f0x78_32 < 1) {
            return;
        }
        v4 = 0;
        v5 = 0;
        v6 = 0;
        do {
            v7 = (struct s_140aec330_33 *)a2->f0x10_64;
            shadow_1 = 0;
            if (v7 != NULL) {
                if ((uint32_t)sub_140afaec0(v7, *(uint64_u *)(v4 + this->f0x70_64), &shadow_1) != 0) goto L_140aec4ba;
            }
            if (v5 >= 0) {
                if (v6 < (int32_t)this->f0x88_32) {
                    v8 = (struct s_140aec330_33 *)a2->f0x10_64;
                    if (v8 != NULL) {
                        if ((uint32_t)sub_140afaec0(v8, *(uint64_u *)(this->f0x70_64 + (v5 << 3)), &shadow_1) != 0) goto L_140aec4ba;
                    }
                    if (v6 < (int32_t)this->f0x88_32) {
                        shadow_1 = *(uint64_u *)(this->f0x80_64 + (v5 << 3));
                    }
                }
            }
        L_140aec4ba:
            v9 = v5 << 3;
            if (*(uint64_u *)(a2->f0x1d0_64 + v9) != shadow_1) {
                v10 = a2->f0x10_64 + 720;
                *(uint32_u *)v10 = *(uint32_u *)v10 | 0x40000;
            }
            v11 = v6 + 1;
            *(uint64_u *)(a2->f0x1d0_64 + v9) = shadow_1;
            v4 = v4 + 8;
            v5 = v5 + 1;
            v6 = v11;
        } while (v6 < (int32_t)this->f0x78_32);
        return;
    continue_140aec36d:
        v1 = (struct s_140aec330_32 *)v1->f0x8_64;
    }
    if ((int32_t)this->f0x88_32 >= 1) {
        v12 = (struct s_140aec330_33 *)a2->f0x10_64;
        shadow_1 = 0;
        if (v12 == NULL) {
            v13 = 0;
        } else {
            v14 = sub_140afaec0(v12, *(uint64_u *)this->f0x70_64, &shadow_1);
            v13 = shadow_1;
            if ((uint32_t)v14 != 0) goto L_b11;
        }
        if ((int32_t)this->f0x88_32 >= 1) {
            v13 = *(uint64_u *)this->f0x80_64;
            shadow_1 = v13;
        }
    L_b11:
        if (v13 != 0) {
            if (a2->f0x1a8_64 != v13) {
                v15 = a2->f0x10_64 + 720;
                *(uint32_u *)v15 = *(uint32_u *)v15 | 0x40000;
                v13 = shadow_1;
            }
            a2->f0x1a8_64 = v13;
            return;
        }
    }
    return;
}
