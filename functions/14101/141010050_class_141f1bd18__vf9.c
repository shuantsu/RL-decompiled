/* class_141f1bd18::vf9 @ 0x141010050
 * name: class_141f1bd18::vf9 (vtable); C name class_141f1bd18__vf9
 * 398 bytes, 26 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14101009b sub_14100f1b0
 *   0x1410100bb sub_14100f1b0
 *   0x141010169 sub_140fbdf00
 *   0x1410101d0 (indirect)
 * structure: 12 ifs, 1 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1c420 g_141f1c420 read|addr|indexed 4
 *   0x142517b90 g_142517b90 read 4
 * class: class_141f1bd18 (slot 9, overrides _purecall) [likely]
 * vtable slots:
 *   slot 9 of 0x141f1bd18 vtable_141f1bd18 [code]
 * interface:
 *   signature: void class_141f1bd18__vf9(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9 (unused), i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1bd18; /* likely: a class, its layout is in types.h; fields used here: f0x120_64, f0x12b_8, f0x190_32, f0x1c0_64, f0x1f0_8 */

struct s_141010050_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t _pad_0x6[2];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141010050_1) == 12, "");

struct s_141010050_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141010050_32) == 16, "");

// 0x141010050 class_141f1bd18__vf9 (398 bytes)
// likely: that there is no result (heuristic)
void class_141f1bd18__vf9(struct class_141f1bd18 *this, struct s_141010050_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    uint64_t v1, v10;
    uint32_t v2, v3, v6, v7, v8;
    float v4;
    uint8_t v5;
    struct s_141010050_32 *v9;
    void *v11;
    uint8_t local_28[4];
    uint32_t local_24;
    uint32_t local_20;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a3;
    if ((this->f0x1f0_8 & 0x40) != 0) {
        return;
    }
    v2 = a3 - 35;
    if (v2 > 12) {
        if ((int32_t)a3 <= 55 && a3 <= 30) {
            v3 = *(uint32_u *)(g_141f1c420 + (v1 << 2));
            if (v3 != 26) {
                if (*(uint32_u *)&g_142517b90 == 1) {
                    if ((this->f0x120_64 >> (v1 & 0x3f)) & 1) {
                        v4 = as_f32(a6);
                        if (!f32_lessgreater(v4, 0.0f)) goto L_b20;
                        v5 = a2->f0x4_8;
                        v6 = a2->f0x0_32;
                        *(uint32_u *)local_28 = 0;
                        shadow_0 = 0;
                        *(uint8_t *)local_28 = a3;
                        *(uint8_t *)&local_28[1] = v5;
                        if (v5 == 2) {
                            v7 = 0;
                        } else {
                            v7 = a2->f0x8_32;
                            *(uint8_t *)&local_28[2] = a2->f0x5_8;
                        }
                        v8 = *(uint32_u *)local_28;
                        local_24 = v6;
                        local_20 = v7;
                        *(uint32_u *)local_28 = v8;
                        v9 = (struct s_141010050_32 *)sub_140fbdf00((void *)this + 240, local_28, &shadow_0);
                        if (v9 != NULL) {
                            if (shadow_0 == 0) {
                                v9->f0xc_32 = 0;
                            }
                            v9->f0xc_f32 = v4 + v9->f0xc_f32;
                        }
                        this->f0x12b_8 = this->f0x12b_8 | 4;
                        goto L_b20;
                    }
                }
                v10 = (uint64_t)this + ((uint64_t)v3 << 2) + 136;
                *(float_u *)v10 = as_f32(a6) + *(float_u *)v10;
            }
        }
    } else {
        switch ((uint64_t)v2) {
        case 0: case 1: case 2: case 3: case 4: case 5:
            sub_14100f1b0(this, a6, v1);
            break;
        case 8:
            this->f0x190_32 = 0;
        case 6: case 7: case 9: case 10: case 11: case 12:
            sub_14100f1b0(this, a5, v1);
            break;
        default:
            __unreachable();
        }
    }
L_b20:
    if ((this->f0x1f0_8 & 1) != 0 && a3 == 26) {
        v11 = (void *)this->f0x1c0_64;
        if (v11 != NULL) {
            VCALL(v11, 3)(v11) /* likely */;
        }
    }
    return;
}
