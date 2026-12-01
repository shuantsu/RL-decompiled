/* sub_14108e280 @ 0x14108e280
 * 539 bytes, 28 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108e2e0 sub_141028a20
 *   0x14108e372 sub_140fbdf00
 *   0x14108e413 sub_140fbdf00
 *   0x14108e48b sub_141028a20
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x142517b90 g_142517b90 read 4
 * interface:
 *   signature: void sub_14108e280(i64 a0@rcx, i32 a1@rdx, v128 a2@xmm2)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14108e280_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint8_t f0x138_8;
    uint8_t _pad_0x139[10];
    uint8_t f0x143_8;
    uint8_t _pad_0x144[624];
    union { uint32_t f0x3b4_32; float f0x3b4_f32; };
    union { uint32_t f0x3b8_32; float f0x3b8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108e280_0) == 956, "");

struct s_14108e280_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108e280_32) == 16, "");

struct s_14108e280_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108e280_33) == 16, "");

// 0x14108e280 sub_14108e280 (539 bytes)
// likely: that there is no result (heuristic)
void sub_14108e280(struct s_14108e280_0 *a1, int32_t a2, uint128_t a3)
{
    uint32_t v1;
    float v2;
    uint64_t v3, v7;
    void *v4;
    struct s_14108e280_33 *v5;
    struct s_14108e280_32 *v6;
    uint8_t local_38[12];
    uint8_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 == 0) {
        v1 = *(uint32_u *)&local_38[8] & 0xffffff76;
        *(ptr_u *)local_38 = a1;
        *(uint32_u *)&local_38[8] = v1 | 0x76;
        sub_141028a20(a1, local_38, insert128(a3, as_u32(as_f32((uint32_t)a3) + 1.0f), 0, 32));
        return;
    }
    if (a2 == 1) {
        v2 = as_f32((uint32_t)a3) - a1->f0x3b4_f32;
        if (*(uint32_u *)&g_142517b90 != 1) {
            v3 = 2;
            v4 = (void *)a1 + 948;
        } else {
            if ((a1->f0x138_8 & 4) != 0) {
                if (!f32_lessgreater(v2, 0.0f)) {
                    v4 = (void *)a1 + 948;
                    *(uint32_u *)v4 = a3;
                    return;
                }
                shadow_1 = 0;
                *(uint32_u *)local_38 = 0;
                *(uint16_u *)local_38 = 1026;
                *(uint8_t *)&local_38[2] = 0;
                *(uint32_u *)local_38 = *(uint32_u *)local_38;
                *(uint64_u *)&local_38[4] = 0;
                v5 = (struct s_14108e280_33 *)sub_140fbdf00((void *)a1 + 264, local_38, &shadow_1);
                if (v5 != NULL) {
                    if (shadow_1 == 0) {
                        v5->f0xc_32 = 0;
                    }
                    v5->f0xc_f32 = v2 + v5->f0xc_f32;
                }
                a1->f0x143_8 = a1->f0x143_8 | 4;
                a1->f0x3b4_32 = a3;
                return;
            }
            v3 = 2;
            v4 = (void *)a1 + 948;
        }
    } else {
        if (a2 != 2) {
            if (a2 == 3 || a2 == 4) {
                *(ptr_u *)local_38 = (void *)a1 + a2;
                *(uint32_u *)&local_38[8] = (*(uint32_u *)&local_38[8] & 0xffffff76) | 0x76;
                sub_141028a20(a1, local_38, a3);
            }
            return;
        }
        v2 = as_f32((uint32_t)a3) - a1->f0x3b8_f32;
        if (*(uint32_u *)&g_142517b90 != 1) {
            v3 = 3;
            v4 = (void *)a1 + 952;
        } else {
            if ((a1->f0x138_8 & 8) != 0) {
                if (!f32_lessgreater(v2, 0.0f)) {
                    v4 = (void *)a1 + 952;
                    *(uint32_u *)v4 = a3;
                    return;
                }
                shadow_1 = 0;
                *(uint32_u *)local_38 = 0;
                *(uint16_u *)local_38 = 1027;
                *(uint8_t *)&local_38[2] = 0;
                *(uint32_u *)local_38 = *(uint32_u *)local_38;
                *(uint64_u *)&local_38[4] = 0;
                v6 = (struct s_14108e280_32 *)sub_140fbdf00((void *)a1 + 264, local_38, &shadow_1);
                if (v6 != NULL) {
                    if (shadow_1 == 0) {
                        v6->f0xc_32 = 0;
                    }
                    v6->f0xc_f32 = v2 + v6->f0xc_f32;
                }
                a1->f0x143_8 = a1->f0x143_8 | 4;
                a1->f0x3b8_32 = a3;
                return;
            }
            v3 = 3;
            v4 = (void *)a1 + 952;
        }
    }
    v7 = (uint64_t)a1 + (v3 << 2) + 160;
    *(float_u *)v7 = v2 + *(float_u *)v7;
    *(uint32_u *)v4 = a3;
    return;
}
