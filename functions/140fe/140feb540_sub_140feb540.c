/* sub_140feb540 @ 0x140feb540
 * 380 bytes, 22 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140feb56e sub_140fe45e0
 *   0x140feb598 sub_140fe45e0
 *   0x140feb5f6 sub_140fe45e0
 *   0x140feb627 sub_140fe45e0
 *   0x140feb64f sub_140fe4960
 *   0x140feb696 sub_140fea2e0
 * structure: 12 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425188b0 g_1425188b0 read 4
 *   0x1425188b4 g_1425188b4 read 4
 *   0x1425188b8 g_1425188b8 read 4
 *   0x1425188bc g_1425188bc read 2
 *   0x1425188be g_1425188be read 2
 * interface:
 *   signature: i32@rax sub_140feb540(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140feb540_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140feb540_1) == 24, "");

// 0x140feb540 sub_140feb540 (380 bytes)
// likely: the result (heuristic)
int32_t sub_140feb540(void *a1, struct s_140feb540_1 *a2, void *a3)
{
    void *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_2_4; // in the caller's frame: entry sp + 28

    v1 = a1 + 8;
    *(uint8_t *)a3 = 0;
    if ((uint32_t)sub_140fe45e0(v1, &shadow_2, 8) != 1 || shadow_2 != 0x44484b42) {
        v2 = 7;
    } else {
        v3 = (uint32_t)sub_140fe45e0(v1, a2, 20);
        if (v3 != 1) {
            v4 = 20;
            v2 = v3;
        } else {
            a2->f0x0_32 = a2->f0x0_32 ^ *(uint32_u *)&g_1425188b0;
            a2->f0x4_32 = a2->f0x4_32 ^ *(uint32_u *)&g_1425188b4;
            a2->f0x8_32 = a2->f0x8_32 ^ *(uint32_u *)&g_1425188b8;
            a2->f0xc_16 = a2->f0xc_16 ^ *(uint16_u *)&g_1425188bc;
            a2->f0xe_16 = a2->f0xe_16 ^ *(uint16_u *)&g_1425188be;
            if (a2->f0x0_32 < 143) {
                v5 = shadow_2_4;
                a2->f0x14_32 = 0;
                *(uint128_u *)((void *)a2 + 24) = 0;
                v6 = v5 - 20;
                v2 = v3;
                goto L_b10;
            }
            v7 = (uint32_t)sub_140fe45e0(v1, (void *)a2 + 20, 4);
            if (v7 != 1) {
                v4 = 40;
                v2 = v7;
            } else {
                v8 = a2->f0x14_32;
                if (v8 != 0 && v8 - 30 > v7) {
                    return 100;
                }
                v2 = (uint32_t)sub_140fe45e0(v1, (void *)a2 + 24, 16);
                v4 = 40;
            }
        }
        if (v2 != 1) {
            return v2;
        }
        v6 = shadow_2_4 - v4;
    L_b10:
        if (v6 != 0) {
            shadow_0 = 0;
            v9 = (uint32_t)sub_140fe4960(v1, v6, &shadow_0);
            if (v9 != 1) {
                return v9;
            }
            if (shadow_0 != v6) {
                return 56;
            }
            v2 = v9;
        }
        v10 = a2->f0x0_32;
        if (v10 > 149) {
            if (v10 < 151) {
                return v2;
            }
        } else if (v10 >= 118) {
            *(uint8_t *)a3 = 1;
            return v2;
        }
        sub_140fea2e0(v10);
        v2 = 64;
    }
    return v2;
}
