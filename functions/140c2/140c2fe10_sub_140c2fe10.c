/* sub_140c2fe10 @ 0x140c2fe10
 * 771 bytes, 28 blocks, 199 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c2fef2 sub_140bde190
 *   0x140c2ff05 sub_140c195e0
 *   0x140c2ff34 sub_140c195e0
 *   0x140c2ff59 (indirect)
 *   0x140c2ff74 ordinal_15 (import)
 *   0x140c2ff9a sub_140398300
 *   0x140c2ffb8 sub_1403c4d50
 *   0x140c3000d sub_140396550
 *   0x140c30022 sub_140324820
 *   0x140c30038 sub_140324820
 *   0x140c3004e sub_140324820
 *   0x140c30064 sub_140324820
 *   0x140c30079 sub_140c27c90
 *   0x140c300a4 sub_14071a770
 *   0x140c300e6 (indirect)
 *   0x140c300f3 __security_check_cookie
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x141d7f5c8 u"EMeshBeaconBandwidthTestResult"
 *   0x141d7f608 u"EMeshBeaconBandwidthTestType"
 *   0x141d7f650 u"Beacon (%s) host (%s) finished processing (%s) bandwidth tes..."
 *   0x141d839b8 u"%i.%i.%i.%i:%i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr|stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250ae50 g_14250ae50 read 8
 * interface:
 *   signature: void sub_140c2fe10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c0ff20_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_140c2fe10_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2fe10_1) == 28, "");

struct s_140c2fe10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[44];
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[112];
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2fe10_0) == 284, "");

struct s_140c2fe10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2fe10_32) == 12, "");

struct s_140c2fe10_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2fe10_33) == 12, "");

struct s_140c2fe10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2fe10_34) == 8, "");

struct s_140c2fe10_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2fe10_35) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c2fe10 sub_140c2fe10 (771 bytes)
// likely: that there is no result (heuristic)
void sub_140c2fe10(struct s_140c2fe10_0 *a1, struct s_140c2fe10_1 *a2)
{
    int64_t v1, v2, v3, v6, v9;
    uint8_t v4, v5, v7, v8, v16, v17, v18, v19;
    uint32_t v10, v20;
    uint64_t v11, v21, v23, v25, v26, v27, v28;
    struct s_140c2fe10_32 *v12;
    struct s_140c2fe10_33 *v13;
    void *v14, *v29;
    struct s_140c2fe10_34 *v15;
    struct s_140c2fe10_35 *v22;
    uint128_t v24;
    int32_t v30, v31;
    uint8_t local_b8;
    uint8_t local_b7;
    uint8_t local_b0[16];
    uint64_t local_a0;
    uint64_t local_98;
    uint32_t local_90;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];

    local_b7 = 0;
    local_b8 = 0;
    local_98 = 0;
    local_90 = 0;
    v1 = (int32_t)a2->f0x8_32;
    v2 = a2->f0x10_64;
    v3 = v2 + 1;
    if (v3 > v1) {
        a2->f0x18_32 = 1;
        v3 = v2;
        v4 = 0;
    } else {
        v5 = *(uint8_t *)(v2 + a2->f0x0_64);
        local_b7 = v5;
        a2->f0x10_64 = v3;
        v4 = v5;
    }
    v6 = v3 + 1;
    if (v6 > v1) {
        a2->f0x18_32 = 1;
        v6 = v3;
        v7 = 0;
    } else {
        v8 = *(uint8_t *)(v3 + a2->f0x0_64);
        local_b8 = v8;
        a2->f0x10_64 = v6;
        v7 = v8;
    }
    v9 = v6 + 4;
    if (v9 > v1) {
        a2->f0x18_32 = 1;
        v10 = 0;
    } else {
        v11 = a2->f0x0_64 + v6;
        v10 = ((((*(uint8_t *)(v11 + 1) | ((uint32_t)*(uint8_t *)v11 << 8)) << 8) | *(uint8_t *)(v11 + 2)) << 8) | *(uint8_t *)(v11 + 3);
        a2->f0x10_64 = v9;
    }
    sub_140bde190(a2, &local_98);
    v12 = (struct s_140c2fe10_32 *)sub_140c195e0(&local_60, v4, u"EMeshBeaconBandwidthTestResult");
    if (v12->f0x8_32 == 0) {
        local_a0 = (uint64_t)&g_141a682c0;
    } else {
        local_a0 = v12->f0x0_64;
    }
    v13 = (struct s_140c2fe10_33 *)sub_140c195e0(local_b0, v7, u"EMeshBeaconBandwidthTestType");
    if (v13->f0x8_32 == 0) {
        local_78 = (uint64_t)&g_141a682c0;
    } else {
        local_78 = v13->f0x0_64;
    }
    v14 = (void *)a1->f0x70_64;
    v15 = (struct s_140c2fe10_34 *)VCALL(v14, 17)(v14, local_50) /* likely */;
    v16 = v15->f0x4_8;
    v17 = v15->f0x5_8;
    v18 = v15->f0x6_8;
    v19 = v15->f0x7_8;
    v20 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v15->f0x2_16) /* likely */;
    sub_140398300(&local_88, u"%i.%i.%i.%i:%i", v16, v17, v18, v19, v20) /* likely */;
    v21 = *(uint32_u *)local_80 != 0 ? local_88 : (uint64_t)&g_141a682c0;
    v22 = (struct s_140c2fe10_35 *)sub_1403c4d50((void *)a1 + 132, &local_70);
    if (v22->f0x8_32 == 0) {
        v23 = (uint64_t)&g_141a682c0;
    } else {
        v23 = v22->f0x0_64;
    }
    v24 = v_sitof32x4((uint128_t)v10);
    sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) host (%s) finished processing (%s) bandwidth test. Result (%s) total bytes processed (%.3f KB).", v23, v21, local_78, local_a0, (uint64_t)v_fconvert32to64x2((uint64_t)insert128(v24, as_u32(as_f32((uint32_t)v24) * 0.0009765625f), 0, 32))) /* likely */;
    local_68 = 0;
    v25 = local_70;
    if (v25 != 0) {
        sub_140324820(v25) /* likely */;
        local_70 = 0;
    }
    *(uint64_u *)local_80 = 0;
    v26 = local_88;
    if (v26 != 0) {
        sub_140324820(v26) /* likely */;
        local_88 = 0;
    }
    *(uint64_u *)&local_b0[8] = 0;
    v27 = *(uint64_u *)local_b0;
    if (v27 != 0) {
        sub_140324820(v27) /* likely */;
        *(uint64_u *)local_b0 = 0;
    }
    local_58 = 0;
    v28 = local_60;
    if (v28 != 0) {
        sub_140324820(v28) /* likely */;
    }
    v29 = (void *)a1 + 272;
    sub_140c27c90(v29, &local_98, 0);
    v30 = a1->f0xa4_32;
    v31 = a1->f0x118_32;
    if (v31 > v30) {
        sub_14071a770(v29, (uint32_t)v30, (uint32_t)(v31 - v30), 1);
    }
    *(uint8_t *)local_b0 = local_b8;
    *(uint8_t *)&local_b0[1] = local_b7;
    *(uint64_u *)&local_b0[4] = local_98;
    *(uint32_u *)&local_b0[12] = local_90;
    VCALL(a1, 69)(a1, *(uint64_u *)&g_14250ae50, (void *)a1 + 432, local_b0, 0) /* likely */;
    return;
}
