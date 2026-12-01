/* sub_14102d150 @ 0x14102d150
 * 574 bytes, 21 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102d18f sub_14102b9c0
 *   0x14102d1df void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14102d26c sub_141027620
 *   0x14102d2da sub_140fb0190
 *   0x14102d318 powf (import)
 *   0x14102d34a sub_140fb0190
 *   0x14102d352 sub_14102ba10
 * structure: 11 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x142517c08 g_pGameSyncMgr read 8
 * interface:
 *   signature: i32@rax sub_14102d150(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14102d150_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[128];
    uint8_t f0x98_8;
    uint8_t f0x99_8;
    uint8_t _pad_0x9a[2];
    uint8_t f0x9c_8;
    uint8_t f0x9d_8;
    uint8_t _pad_0x9e[10];
    uint64_t f0xa8_64; /* struct s_14102d150_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102d150_1) == 176, "");

struct class_141f1c930; /* likely: a class, its layout is in types.h; fields used here: f0x24_32 */

struct s_14102d150_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14102d150_33 * */
    uint64_t f0x28_64; /* struct s_14102d150_33 * */
    uint64_t f0x30_64; /* struct s_14102d150_33 * */
    uint8_t _pad_0x38[12];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102d150_32) == 72, "");

struct s_14102d150_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14102d150_33 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102d150_33) == 26, "");

// 0x14102d150 sub_14102d150 (574 bytes)
// likely: the result (heuristic)
int32_t sub_14102d150(struct class_141f1c930 *a1, struct s_14102d150_1 *a2)
{
    uint8_t v1, v3, v5, v6, v12, v13, v14, v17, v20;
    uint64_t v2, v15, v16, v19;
    struct s_14102d150_32 *v4;
    struct s_14102d150_33 *v7, *v8, *v9, *v10;
    uint128_t v11, v21, v22;
    void *v18;
    uint32_t v23;
    uint8_t local_58[16];
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_38;
    uint8_t local_30;
    uint8_t local_28;
    uint64_t local_20;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = a2->f0x98_8;
    if (v1 == 0) {
        return 1;
    }
    if (v1 != 144 || a2->f0x9d_8 == 0) {
        return 1;
    }
    v2 = sub_14102b9c0(a1);
    v3 = a2->f0x98_8;
    v4 = (struct s_14102d150_32 *)a2->f0xa8_64;
    v5 = a2->f0x99_8;
    if (v3 == 144) {
        v6 = a2->f0x9c_8;
    } else if (((v3 - 128) & 0xdf) != 0) {
        v6 = 255;
    } else {
        v6 = a2->f0x9c_8;
    }
    v7 = (struct s_14102d150_33 *)v4->f0x30_64;
    *(ptr_u *)local_58 = a1;
    *(uint8_t *)&local_58[8] = v6;
    *(uint8_t *)&local_58[9] = v5;
    if (v7 == NULL) {
        v7 = (struct s_14102d150_33 *)AK__MemoryMgr__Malloc(v7, 32) /* likely */;
        if (v7 == NULL) goto L_b16;
        if ((uint64_t)v7 != 0xfffffffffffffff8) {
            v7->f0x10_64 = 0;
            v7->f0x18_16 = 0xffff;
        }
        v7->f0x0_64 = v4->f0x30_64;
        v4->f0x30_64 = (uint64_t)v7;
    }
    v8 = (struct s_14102d150_33 *)v4->f0x28_64;
    if (v8 != NULL) {
        v8->f0x0_64 = (uint64_t)v7;
    } else {
        v4->f0x20_64 = (uint64_t)v7;
    }
    v9 = (struct s_14102d150_33 *)v4->f0x30_64;
    v4->f0x28_64 = (uint64_t)v9;
    v4->f0x30_64 = v9->f0x0_64;
    v9->f0x0_64 = 0;
    v4->f0x44_32 = v4->f0x44_32 + 1;
    v10 = (struct s_14102d150_33 *)v4->f0x28_64;
    if ((uint64_t)v10 != 0xfffffffffffffff8) {
        v11 = *(uint128_u *)local_58;
        v10->f0x8_32 = v2;
        *(uint128_u *)&v10->f0x10_64 = v11;
        a1->f0x24_32 = a1->f0x24_32 + 1;
    }
L_b16:
    v12 = a2->f0x98_8;
    v13 = a2->f0x99_8;
    if (v12 == 144) {
        v14 = a2->f0x9c_8;
    } else if (((v12 - 128) & 0xdf) != 0) {
        v14 = 255;
    } else {
        v14 = a2->f0x9c_8;
    }
    v15 = sub_141027620(a2);
    v16 = a2->f0x10_64;
    local_38 = v15;
    v17 = a2->f0x9c_8;
    local_28 = v14;
    local_48 = v16;
    v18 = *(ptr_u *)&g_pGameSyncMgr;
    *(uint32_u *)shadow_1 = 133;
    *(uint8_t *)&shadow_1[4] = 1;
    v19 = *(uint64_u *)shadow_1;
    local_20 = 0;
    local_40 = 0;
    local_30 = v13;
    sub_140fb0190(v18, v19, &local_48, v_sitof32x4((uint128_t)v17), 0, 1, 0);
    v20 = a2->f0x9c_8;
    *(uint32_u *)shadow_1 = 132;
    *(uint8_t *)&shadow_1[4] = 1;
    v21 = v_sitof32x4((uint128_t)v20);
    v22 = powf(2.0f, insert128(v21, as_u32((as_f32((uint32_t)v21) - 69.0f) * 0.083333336f), 0, 32)) /* likely */;
    sub_140fb0190(*(uint64_u *)&g_pGameSyncMgr, *(uint64_u *)shadow_1, &local_48, insert128(v22, as_u32(as_f32((uint32_t)v22) * 440.0f), 0, 32), 0, 1, 0);
    v23 = (uint32_t)sub_14102ba10(a1) != 1 ? (uint32_t)82 : 1;
    return v23;
}
