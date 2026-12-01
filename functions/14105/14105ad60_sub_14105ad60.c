/* sub_14105ad60 @ 0x14105ad60
 * 452 bytes, 17 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105ae0f sub_140fb08a0
 *   0x14105ae75 sub_140fb0190
 *   0x14105af05 sub_140fb0190
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142517c08 g_pGameSyncMgr read 8
 * interface:
 *   signature: void sub_14105ad60(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14105ad60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105ad60_1) == 18, "");

struct s_14105ad60_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105ad60_2) == 73, "");

struct s_140fb08a0_0; /* likely: accessed elsewhere (types.h) */

// 0x14105ad60 sub_14105ad60 (452 bytes)
// likely: that there is no result (heuristic)
void sub_14105ad60(uint64_t a1, struct s_14105ad60_1 *a2, struct s_14105ad60_2 *a3, void *a4)
{
    uint8_t v1, v3, v4, v10, v13;
    void *v2, *v9, *v11, *v12;
    uint32_t v5, v7, v15, v17;
    uint64_t v6;
    uint128_t v8;
    uint16_t v14;
    struct s_140fb08a0_0 *v16;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_28;
    uint8_t local_20;
    uint8_t local_18;
    uint64_t local_10;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = *(uint8_t *)a4;
    v2 = a4 + 1;
    v3 = *(uint8_t *)v2;
    if (v1 == 144) {
        v4 = *(uint8_t *)(a4 + 4);
    } else if (((v1 - 128) & 0xdf) != 0) {
        v4 = 255;
    } else {
        v4 = *(uint8_t *)(a4 + 4);
    }
    v5 = a3->f0x38_32;
    if (a3->f0x48_8 != 0) {
        v6 = 0;
    } else {
        v6 = a3->f0x10_64;
    }
    local_10 = 0;
    local_38 = v6;
    local_30 = 0;
    local_28 = v5;
    local_20 = v3;
    local_18 = v4;
    if (v1 != 176) {
        if (v1 == 224) {
            v7 = ((uint32_t)*(uint8_t *)(a4 + 5) << 7) | *(uint8_t *)(a4 + 4);
            *(uint32_u *)shadow_2 = 131;
            *(uint8_t *)&shadow_2[4] = 1;
            v8 = v_sitof32x4((uint128_t)v7);
            sub_140fb0190(*(uint64_u *)&g_pGameSyncMgr, *(uint64_u *)shadow_2, &local_38, insert128(v8, as_u32(as_f32((uint32_t)v8) * 0.0078125f), 0, 32), 0, 1, 0);
        }
    } else {
        v9 = a4 + 4;
        v10 = *(uint8_t *)v9;
        if (v10 != 121) {
            if (v10 != 123 && v10 != 120) {
                v11 = *(ptr_u *)&g_pGameSyncMgr;
                *(uint32_u *)shadow_2 = (uint32_t)v10 + 1;
                v12 = a4 + 5;
                v13 = *(uint8_t *)v12;
                *(uint8_t *)&shadow_2[4] = 1;
                sub_140fb0190(v11, *(uint64_u *)shadow_2, &local_38, v_sitof32x4((uint128_t)v13), 0, 1, 0);
                if (*(uint8_t *)v9 == 64) {
                    v14 = a2->f0x10_16 & ~((uint32_t)1 << ((uint32_t)*(uint8_t *)v2 & 0x1f));
                    a2->f0x10_16 = v14;
                    a2->f0x10_16 = shl16((uint16_t)(*(uint8_t *)v12 > 63), *(uint8_t *)v2 & 0x1f) | v14;
                }
            }
        } else {
            a2->f0x10_16 = 0;
            v15 = 1;
            do {
                v16 = *(ptr_u *)&g_pGameSyncMgr;
                *(uint32_u *)shadow_2 = v15;
                *(uint8_t *)&shadow_2[4] = 1;
                sub_140fb08a0(v16, *(uint64_u *)shadow_2, &local_38, 0, 1);
                v17 = v15 + 1;
                v15 = v17;
            } while (v15 < 134);
        }
    }
    return;
}
