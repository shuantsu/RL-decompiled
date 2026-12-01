/* class_141d31470::vf78 @ 0x140ac9ac0
 * name: class_141d31470::vf78 (vtable); C name class_141d31470__vf78
 * 653 bytes, 24 blocks, 164 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ac9adc (indirect)
 *   0x140ac9afe sub_140b27030
 *   0x140ac9c69 sub_1402d7bd0
 *   0x140ac9c88 sub_140324c10
 *   0x140ac9cb4 sub_1402db2a0
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0cec g_1423b0cec read|write 4
 * class: class_141d31470 (slot 78, introduced)
 * vtable slots:
 *   slot 78 of 0x141d31470 vtable_141d31470 [code]
 * interface:
 *   signature: i64@rax class_141d31470__vf78(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ac9ac0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[80];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac9ac0_1) == 296, "");

struct class_141d31470; /* likely: a class, its layout is in types.h; fields used here: f0x72_8, f0x74_8, f0x180_32, f0x188_64 */

struct s_140ac9ac0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac9ac0_32) == 28, "");

// 0x140ac9ac0 class_141d31470__vf78 (653 bytes)
// likely: the result (heuristic)
uint64_t class_141d31470__vf78(struct class_141d31470 *this, struct s_140ac9ac0_1 *a2, int32_t a3)
{
    struct s_140ac9ac0_32 *v1;
    uint64_t v2, v12, v19, v28;
    uint8_t v3, v10, v11;
    int32_t v4, v6, v8, v14, v16, v17, v18, v20, v25, v27, v31;
    uint32_t v5, v22, v24, v26, v29;
    float v7, v23, v30;
    void *v9, *v13, *v15, *v21;

    v1 = (struct s_140ac9ac0_32 *)VCALL(a2, 19)(a2, this) /* likely */;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (v1->f0x0_64 == 0) {
        v2 = sub_140b27030(a2, this->f0x188_64);
        v1->f0x0_64 = v2;
        if (v2 == 0) {
            return v2;
        }
    }
    v3 = this->f0x72_8;
    if (v3 != 0) {
        if (v3 != 1) {
            v4 = v1->f0xc_32;
            if (*(uint32_u *)((void *)v1 + ((int64_t)v4 << 4) + 24) == 0) {
                v1->f0xc_32 = v4 == 0;
            }
            v5 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
            *(uint32_u *)&g_1423b0cec = v5;
            v6 = v1->f0xc_32;
            v7 = as_f32((v5 & 0x7fffff) | 0x3f800000);
            v8 = f32_to_i32_trunc(v7);
            v9 = (void *)v1 + ((int64_t)v6 << 4);
            v10 = f32_to_i32_trunc((v7 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v8))) * as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(v9 + 24))));
            if (v1->f0x18_32 == 0) {
                return (uint32_t)v8;
            }
            v11 = *(uint8_t *)(v10 + *(uint64_u *)(v9 + 16));
            v12 = (v6 == 0 ? (uint32_t)32 : 16) + (uint64_t)v1;
            v13 = (void *)(v12 + 8);
            v14 = *(uint32_u *)v13;
            v15 = (void *)(v12 + 12);
            v16 = *(uint32_u *)v15;
            v17 = v14 + 1;
            *(uint32_u *)v13 = v17;
            if (v17 > v16) {
                v18 = (uint32_t)sub_1402d7bd0((uint32_t)v17, (uint32_t)v16, 1);
                *(uint32_u *)v15 = v18;
                v19 = *(uint64_u *)v12;
                if (v19 != 0 || v18 >= 1) {
                    *(uint64_u *)v12 = sub_140324c10(v19, (uint32_t)v18, 8) /* likely */;
                }
            }
            *(uint8_t *)(v14 + *(uint64_u *)v12) = v11;
            v1 = (struct s_140ac9ac0_32 *)sub_1402db2a0((void *)v1 + (((int64_t)(int32_t)v1->f0xc_32 + 1) << 4), v10, 1, 1);
            v20 = v11;
            v21 = (void *)this + 384;
        } else {
            v22 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
            *(uint32_u *)&g_1423b0cec = v22;
            v23 = as_f32((v22 & 0x7fffff) | 0x3f800000);
            v24 = this->f0x180_32 - 1;
            v25 = f32_to_i32_trunc((v23 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v23)))) * as_f32((uint32_t)v_sitof32x4((uint128_t)v24)));
            v1->f0x8_32 = v25;
            v20 = v25;
            v21 = (void *)this + 384;
            v1 = (struct s_140ac9ac0_32 *)(uint64_t)v24;
        }
    } else {
        v26 = v1->f0x8_32;
        v27 = v26 + 1;
        v1->f0x8_32 = v27;
        if (v27 < (int32_t)this->f0x180_32) {
            v20 = v26;
            v21 = (void *)this + 384;
            v1 = (struct s_140ac9ac0_32 *)(uint64_t)(uint32_t)v27;
        } else {
            v1->f0x8_32 = 0;
            v20 = v26;
            v21 = (void *)this + 384;
            v1 = NULL;
        }
    }
    if (v20 != -1 && v20 < *(int32_u *)v21) {
        v1 = (struct s_140ac9ac0_32 *)a2->f0x60_64;
        v28 = *(uint16_u *)((void *)v1 + ((int64_t)(int32_t)a2->f0x124_32 << 1)) * a2->f0x120_32 + a2->f0x58_64 + a3;
        *(uint32_u *)v28 = v20;
        if ((this->f0x74_8 & 2) != 0) {
            v29 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
            *(uint32_u *)&g_1423b0cec = v29;
            v30 = as_f32((v29 & 0x7fffff) | 0x3f800000);
            v31 = f32_to_i32_trunc(v30);
            *(float_u *)(v28 + 4) = v30 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v31));
            v1 = (struct s_140ac9ac0_32 *)(uint64_t)(uint32_t)v31;
        }
    }
    return (uint64_t)v1;
}
