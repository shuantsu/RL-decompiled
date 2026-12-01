/* sub_140c1ac40 @ 0x140c1ac40
 * 1163 bytes, 49 blocks, 291 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c1ac7d QueryPerformanceCounter (import)
 *   0x140c1acee sub_1403c4d50
 *   0x140c1ad15 sub_140396550
 *   0x140c1ad22 sub_1403c4d50
 *   0x140c1ad49 sub_140396550
 *   0x140c1ad5e sub_140324820
 *   0x140c1ad74 sub_1403c4d50
 *   0x140c1ad9b sub_140396550
 *   0x140c1adb0 sub_140324820
 *   0x140c1adbd sub_1403c4d50
 *   0x140c1ade4 sub_140396550
 *   0x140c1adf9 sub_140324820
 *   0x140c1ae57 sub_140c195e0
 *   0x140c1ae75 sub_1403c4d50
 *   0x140c1aed4 sub_140396550
 *   0x140c1aeec sub_140324820
 *   0x140c1af03 sub_140324820
 *   0x140c1af3d sub_140c27c90
 *   0x140c1af65 sub_14071a770
 *   0x140c1af72 sub_140c39900
 *   0x140c1afbb sub_1402d3fe0
 *   0x140c1b01c sub_1402d3fe0
 *   0x140c1b064 (indirect)
 *   0x140c1b07c sub_140324820
 *   0x140c1b096 sub_140324820
 *   0x140c1b0a3 __security_check_cookie
 * structure: 20 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * strings:
 *   0x141d81750 u"Beacon (%s) bandwidth test: Timeout reading results from cli..."
 *   0x141d81820 u"Beacon (%s) bandwidth test: Didn't read all data requested f..."
 *   0x141d81900 u"Beacon (%s) bandwidth test: Timeout reading results from cli..."
 *   0x141d819e0 u"Beacon (%s) bandwidth test: Error running test. Not enough d..."
 *   0x141d81aa0 u"EMeshBeaconBandwidthTestState"
 *   0x141d81ae0 u"Beacon (%s) bandwidth test finished: State=%s BytesReceived=..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x14250b418 g_14250b418 read 8
 * interface:
 *   signature: i64@rax sub_140c1ac40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c1ac40_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140c1ac40_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
    uint8_t _pad_0x42[30];
    uint8_t f0x60_8;
    uint8_t f0x61_8;
    uint8_t _pad_0x62[2];
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[12];
    union { uint64_t f0x78_64; double f0x78_f64; };
    uint32_t f0x80_32;
    uint8_t _pad_0x84[36];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[4];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1ac40_1) == 180, "");

struct s_140c1ac40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[144];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[8];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1ac40_0) == 168, "");

struct s_140c1ac40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1ac40_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140c1ac40_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1ac40_33) == 12, "");

struct s_140c1ac40_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1ac40_34) == 12, "");

struct s_140c1ac40_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1ac40_35) == 12, "");

struct s_140c1ac40_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1ac40_36) == 12, "");

struct s_140c1ac40_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1ac40_37) == 12, "");

struct s_1403c4d90_0; /* likely: accessed elsewhere (types.h) */

struct s_140c1ac40_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1ac40_38) == 12, "");

// 0x140c1ac40 sub_140c1ac40 (1163 bytes)
// likely: the result (heuristic)
uint64_t sub_140c1ac40(struct s_140c1ac40_0 *a1, struct s_140c1ac40_1 *a2)
{
    double v1;
    struct s_140c1ac40_36 *v2, *v3;
    uint32_t v4, v19;
    int32_t v5, v21, v30, v31;
    void *v6, *v29;
    uint8_t v7, v32;
    struct s_140c1ac40_35 *v8;
    uint64_t v9, v10, v12, v13, v15, v17, v18, v23, v25, v27, v28, v33, v34, v35;
    struct s_140c1ac40_34 *v11;
    struct s_140c1ac40_33 *v14;
    struct s_140c1ac40_32 *v16;
    uint128_t v20, v26;
    struct s_140c1ac40_37 *v22;
    struct s_140c1ac40_38 *v24;
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_128[8];
    uint64_t local_120;
    uint32_t local_118;
    uint64_t local_110;
    uint128_t local_108;
    uint128_t local_f8;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[16];
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[48];
    uint8_t local_88[16];
    uint8_t local_78[8];
    uint8_t local_70;
    uint8_t local_6f;
    uint64_t local_6c;
    uint32_t local_64;

    QueryPerformanceCounter(local_128) /* likely */;
    v1 = (double)*(int64_u *)local_128 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - a2->f0x78_f64;
    if (!(v1 > 0.0)) {
        a2->f0x60_8 = 7;
        v2 = (void *)a2 + 128;
        v3 = (void *)a2 + 128;
        v4 = 2;
        v2->f0x0_32 = 7168;
    } else {
        v5 = a2->f0x68_32;
        if (v5 < (int32_t)a2->f0x64_32) {
            v6 = (void *)a1 + 132;
            v7 = a2->f0x60_8;
            if (v5 < (int32_t)a1->f0x98_32) {
                if (v7 != 6) {
                    v8 = (struct s_140c1ac40_35 *)sub_1403c4d50(v6, &local_138);
                    if (v8->f0x8_32 == 0) {
                        v9 = (uint64_t)&g_141a682c0;
                    } else {
                        v9 = v8->f0x0_64;
                    }
                    sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) bandwidth test: Error running test. Not enough data was received to calc results.", v9) /* likely */;
                    local_130 = 0;
                    v10 = local_138;
                    if (v10 != 0) {
                        sub_140324820(v10) /* likely */;
                    }
                    a2->f0x60_8 = 7;
                    v4 = 2;
                } else {
                    v11 = (struct s_140c1ac40_34 *)sub_1403c4d50(v6, &local_138);
                    if (v11->f0x8_32 == 0) {
                        v12 = (uint64_t)&g_141a682c0;
                    } else {
                        v12 = v11->f0x0_64;
                    }
                    sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) bandwidth test: Timeout reading results from client. Not enough data was received to calc results.", v12) /* likely */;
                    local_130 = 0;
                    v13 = local_138;
                    if (v13 != 0) {
                        sub_140324820(v13) /* likely */;
                    }
                    v4 = 1;
                }
            } else {
                if (v7 != 6) {
                    v14 = (struct s_140c1ac40_33 *)sub_1403c4d50(v6, &local_138);
                    if (v14->f0x8_32 == 0) {
                        v15 = (uint64_t)&g_141a682c0;
                    } else {
                        v15 = v14->f0x0_64;
                    }
                    sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) bandwidth test: Didn't read all data requested from client. But still enough to calc results.", v15) /* likely */;
                    local_130 = 0;
                } else {
                    v16 = (struct s_140c1ac40_32 *)sub_1403c4d50(v6, &local_138);
                    if (v16->f0x8_32 == 0) {
                        v17 = (uint64_t)&g_141a682c0;
                    } else {
                        v17 = v16->f0x0_64;
                    }
                    sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) bandwidth test: Timeout reading results from client. But still enough to calc results.", v17) /* likely */;
                    local_130 = 0;
                }
                v18 = local_138;
                if (v18 != 0) {
                    sub_140324820(v18) /* likely */;
                }
                a2->f0x60_8 = 5;
                v4 = 0;
            }
        } else {
            a2->f0x60_8 = 4;
            v4 = 0;
        }
        local_120 = (uint64_t)a1 + 132;
        v19 = a2->f0x68_32;
        v20 = v_fconvert32to64x2((uint64_t)v_sitof32x4((uint128_t)v19));
        v21 = f32_to_i32_trunc(as_f32((uint32_t)v_fconvert64to32x2(insert128(v20, as_u64(as_f64((uint64_t)v20) / v1), 0, 64))));
        local_118 = v21;
        a2->f0x80_32 = v21;
        *(uint32_u *)local_128 = a2->f0x64_32;
        v22 = (struct s_140c1ac40_37 *)sub_140c195e0(&local_c8, a2->f0x60_8, u"EMeshBeaconBandwidthTestState");
        if (v22->f0x8_32 == 0) {
            v23 = (uint64_t)&g_141a682c0;
        } else {
            v23 = v22->f0x0_64;
        }
        v24 = (struct s_140c1ac40_38 *)sub_1403c4d50(local_120, &local_138);
        if (v24->f0x8_32 == 0) {
            v25 = (uint64_t)&g_141a682c0;
        } else {
            v25 = v24->f0x0_64;
        }
        v26 = v_sitof32x4((uint128_t)local_118);
        sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) bandwidth test finished: State=%s BytesReceived=%d BytesTotalNeeded=%d UpstreamTestDeltaTime=%.4f secs Bandwidth=%.4f Kbps", v25, v23, v19, *(uint32_u *)local_128, v1, (uint64_t)v_fconvert32to64x2((uint64_t)insert128(v26, as_u32(as_f32((uint32_t)v26) * 8.0f * 0.0009765625f), 0, 32))) /* likely */;
        local_130 = 0;
        v27 = local_138;
        if (v27 != 0) {
            sub_140324820(v27) /* likely */;
            local_138 = 0;
        }
        local_c0 = 0;
        v28 = local_c8;
        if (v28 != 0) {
            sub_140324820(v28) /* likely */;
        }
        if (v4 == 0) {
            v3 = (void *)a2 + 128;
            v2 = (void *)a2 + 128;
        } else {
            v2 = (void *)a2 + 128;
            v3 = (void *)a2 + 128;
            v2->f0x0_32 = 7168;
        }
    }
    a2->f0xb0_32 = 0;
    v29 = (void *)a2 + 160;
    sub_140c27c90(v29, v3, 0);
    v30 = a1->f0xa4_32;
    v31 = a2->f0xa8_32;
    if (v31 > v30) {
        sub_14071a770(v29, (uint32_t)v30, (uint32_t)(v31 - v30), 1);
    }
    sub_140c39900(a1, (uint8_t)v4, a2);
    v32 = a2->f0x61_8;
    local_120 = (uint64_t)&local_110;
    local_e0 = 0;
    *(uint128_u *)local_d8 = 0;
    local_110 = a2->f0x0_64;
    local_108 = *(uint128_u *)((void *)a2 + 8);
    local_f8 = *(uint128_u *)((void *)a2 + 24);
    local_e8 = a2->f0x28_64;
    sub_1402d3fe0(&local_e0, (void *)a2 + 48);
    *(uint8_t *)&local_d8[8] = a2->f0x40_8;
    *(uint8_t *)&local_d8[9] = a2->f0x41_8;
    local_120 = (uint64_t)&local_110;
    *(uint128_u *)local_b8 = 0;
    *(uint128_u *)&local_b8[16] = 0;
    *(uint128_u *)&local_b8[32] = 0;
    *(uint128_u *)local_88 = 0;
    *(uint64_u *)local_78 = 0;
    *(uint64_u *)local_b8 = local_110;
    *(uint128_u *)&local_b8[8] = local_108;
    *(uint128_u *)&local_b8[24] = local_f8;
    *(uint64_u *)&local_b8[40] = local_e8;
    sub_1402d3fe0(local_88, &local_e0);
    *(uint8_t *)local_78 = *(uint8_t *)&local_d8[8];
    *(uint8_t *)&local_78[1] = *(uint8_t *)&local_d8[9];
    local_70 = v32;
    local_6f = v4;
    local_6c = v2->f0x0_64;
    local_64 = v2->f0x8_32;
    v33 = VCALL(a1, 69)(a1, *(uint64_u *)&g_14250b418, (void *)a1 + 344, local_b8, 0) /* likely */;
    *(uint64_u *)&local_88[8] = 0;
    v34 = *(uint64_u *)local_88;
    if (v34 != 0) {
        v33 = sub_140324820(v34) /* likely */;
        *(uint64_u *)local_88 = 0;
    }
    *(uint64_u *)local_d8 = 0;
    v35 = local_e0;
    if (v35 != 0) {
        v33 = sub_140324820(v35) /* likely */;
    }
    return v33;
}
