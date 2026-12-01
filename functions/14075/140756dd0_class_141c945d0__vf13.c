/* class_141c945d0::vf13 @ 0x140756dd0
 * name: class_141c945d0::vf13 (vtable); C name class_141c945d0__vf13
 * 375 bytes, 24 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140756dde sub_1403b6a50
 *   0x140756df7 (indirect)
 *   0x140756e49 sub_1404aa600
 *   0x140756e60 sub_1405d8600
 *   0x140756e7f sub_14042f240
 *   0x140756ea0 sub_140324c10
 *   0x140756f2f sub_1404aa600
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b4bf0 g_1422b4bf0 read 16
 *   0x1422b4c00 g_1422b4c00 read 16
 *   0x1422b4c10 g_1422b4c10 read 16
 *   0x1422b4c20 g_1422b4c20 read 16
 * class: class_141c945d0 (slot 13, overrides sub_1403b6a50) [likely]
 * vtable slots:
 *   slot 13 of 0x141c945d0 vtable_141c945d0 [code]
 * interface:
 *   signature: void class_141c945d0__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140756dd0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140756dd0_1) == 32, "");

struct class_141c945d0; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x278_64, f0x280_32, f0x284_32 */

struct s_1405d8600_0; /* likely: accessed elsewhere (types.h) */

// 0x140756dd0 class_141c945d0__vf13 (375 bytes)
// likely: that there is no result (heuristic)
void class_141c945d0__vf13(struct class_141c945d0 *this, struct s_140756dd0_1 *a2)
{
    uint128_t v1, v2, v3;
    uint64_t v4, v6, v7, v9, v13;
    int32_t v5, v8, v10, v12;
    struct s_1405d8600_0 *v11;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    sub_1403b6a50(this, a2);
    if ((this->f0x10_32 >> 9) & 1) {
        return;
    }
    if (VCALL(a2, 10)(a2) /* likely */ == 0) {
        return;
    }
    if (a2->f0x18_32 == 0) {
        if (a2->f0x1c_32 == 0) {
            return;
        }
        v1 = *(uint128_u *)&g_1422b4c00;
        local_58 = *(uint128_u *)&g_1422b4bf0;
        v2 = *(uint128_u *)&g_1422b4c10;
        local_48 = v1;
        v3 = *(uint128_u *)&g_1422b4c20;
        local_38 = v2;
        local_28 = v3;
        if ((int32_t)this->f0x280_32 < 1) {
            return;
        }
        v4 = 0;
        v5 = 0;
        do {
            v6 = *(uint64_u *)(v4 + this->f0x278_64);
            if (v6 != 0) {
                v7 = v6 + 240;
            } else {
                v7 = (uint64_t)&local_58;
            }
            sub_1404aa600(a2, v7) /* likely */;
            v8 = v5 + 1;
            v4 = v4 + 8;
            v5 = v8;
        } while (v5 < (int32_t)this->f0x280_32);
    } else {
        if ((int32_t)this->f0x280_32 >= 1) {
            v9 = 0;
            v10 = 0;
            do {
                sub_1404aa600(a2, &local_58) /* likely */;
                v11 = *(ptr_u *)(v9 + this->f0x278_64);
                if (v11 != NULL) {
                    sub_1405d8600(v11, &local_58) /* likely */;
                }
                v12 = v10 + 1;
                v9 = v9 + 8;
                v10 = v12;
            } while (v10 < (int32_t)this->f0x280_32);
        }
        sub_14042f240((void *)this + 112, (void *)this + 632);
        this->f0x280_32 = 0;
        if (this->f0x284_32 != 0) {
            this->f0x284_32 = 0;
            v13 = this->f0x278_64;
            if (v13 != 0) {
                this->f0x278_64 = sub_140324c10(v13, 0, 8) /* likely */;
            }
        }
    }
    return;
}
