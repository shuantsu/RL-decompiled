/* class_141bd7100::vf1 @ 0x1405047d0
 * name: class_141bd7100::vf1 (vtable); C name class_141bd7100__vf1
 * 447 bytes, 30 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140504859 (indirect)
 *   0x1405048aa fmodf (import)
 *   0x1405048ed sub_14036fe80
 *   0x140504955 (indirect)
 *   0x14050496e (indirect)
 * structure: 14 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bd7100 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141bd7100 vtable_141bd7100 [code]
 * interface:
 *   signature: i64@rax class_141bd7100__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd7100; /* likely: a class, its layout is in types.h; fields used here: f0xf8_64, f0x10c_32, f0x110_32, f0x140_64, f0x148_32, f0x150_64, f0x158_32 */

struct s_1405047d0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405047d0_3) == 20, "");

struct s_1405047d0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405047d0_2) == 16, "");

struct s_1405047d0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405047d0_32) == 52, "");

// 0x1405047d0 class_141bd7100__vf1 (447 bytes)
// likely: the result (heuristic)
uint64_t class_141bd7100__vf1(struct class_141bd7100 *this, uint64_t a2, struct s_1405047d0_2 *a3, struct s_1405047d0_3 *a4)
{
    int32_t v1, v5;
    void *v2, *v4, *v6, *v9, *v11;
    int64_t v3, v7;
    struct s_1405047d0_32 *v8;
    uint64_t v10;
    uint128_t v12;
    float v13;
    uint32_t v14;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;

    v1 = this->f0x158_32;
    if (v1 >= 1) {
        v2 = (void *)this->f0x150_64;
        v3 = 0;
        do {
            if (*(uint64_u *)v2 == a2) {
                v4 = v2 + 8;
                goto L_b5;
            }
            v3 = v3 + 1;
            v2 = v2 + 72;
        } while (v3 < v1);
    }
    v4 = NULL;
L_b5:
    v5 = this->f0x148_32;
    if (v5 >= 1) {
        v6 = (void *)this->f0x140_64;
        v7 = 0;
        do {
            if (*(uint64_u *)v6 == a2) {
                v8 = v6 + 8;
                goto L_b10;
            }
            v7 = v7 + 1;
            v6 = v6 + 72;
        } while (v7 < v5);
    }
    v8 = NULL;
L_b10:
    if (v4 == NULL) {
        if (v8 == NULL) {
            v9 = (void *)this->f0xf8_64;
            if (v9 == NULL) {
                v10 = 0;
            } else {
                v11 = (void *)VCALL(v9, 97)(v9, this->f0x10c_32, this->f0x110_32) /* likely */;
                v10 = VCALL(v11, 1)(v11, a2, a3, a4) /* likely */;
            }
        } else if ((int32_t)v8->f0x30_32 < 1) {
            *(uint128_u *)a3 = *(uint128_u *)((void *)v8 + 24);
            v10 = 1;
        } else {
            v12 = (uint128_t)as_u32(a4->f0x10_f32 - v8->f0x14_f32);
            v13 = v8->f0x4_f32;
            if (v13 > 0.0f) {
                if (v8->f0x0_32 == 1) {
                    v12 = fmodf(v12, v13, v4) /* likely */;
                    if (0.0f > as_f32((uint32_t)v12)) {
                        v12 = insert128(v12, as_u32(as_f32((uint32_t)v12) + v13), 0, 32);
                    }
                }
                if (v8->f0x8_32 == 1) {
                    v12 = insert128(v12, as_u32(as_f32((uint32_t)v12) / v13), 0, 32);
                }
            }
            local_48 = 0;
            local_40 = 0;
            sub_14036fe80((void *)v8 + 40, &local_38, v12, &local_48, 0);
            v14 = local_34;
            a3->f0x0_32 = local_38;
            a3->f0x8_32 = local_30;
            a3->f0x4_32 = v14;
            a3->f0xc_32 = 0;
            v10 = 1;
        }
    } else {
        v10 = this->vt->vf8(this, a2, a3, a4) /* likely */;
    }
    return v10;
}
