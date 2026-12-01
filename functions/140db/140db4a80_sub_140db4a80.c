/* sub_140db4a80 @ 0x140db4a80
 * 1301 bytes, 50 blocks, 315 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140db4aea sub_140db8ad0
 *   0x140db4b7a sub_1403963c0
 *   0x140db4baa (indirect)
 *   0x140db4bb7 QueryPerformanceCounter (import)
 *   0x140db4bf5 QueryPerformanceCounter (import)
 *   0x140db4c24 Sleep (import)
 *   0x140db4c44 (indirect)
 *   0x140db4c75 sub_1403963c0
 *   0x140db4cbd sub_140db67d0
 *   0x140db4d0c sub_140db4fa0
 *   0x140db4d4f sub_1403963c0
 *   0x140db4d62 sub_1403963c0
 *   0x140db4d75 sub_1403963c0
 *   0x140db4d88 sub_140dafa00
 *   0x140db4d97 sub_140daa960
 *   0x140db4da0 sub_140dbce60
 *   0x140db4dbb sub_1403963c0
 *   0x140db4df7 sub_1402d86e0
 *   0x140db4e8c sub_1403963c0
 *   0x140db4ea4 sub_1402d86e0
 *   0x140db4f2d sub_140dbce60
 *   0x140db4f44 sub_1403963c0
 *   0x140db4f4e sub_140dac130
 *   0x140db4f5a __security_check_cookie
 * structure: 22 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * strings:
 *   0x141e3d830 u"Perf marker hierarchy, total GPU time %.2fms (%.2fms smoothe..."
 *   0x141e3d8b0 u"Profiled range was disjoint!  GPU switched to doing somethin..."
 *   0x141e3d958 u"Profiled range was continuous."
 *   0x141e3d9a0 u"Total Nodes %u Draws %u approx overhead %.2fms"
 *   0x141e3da08 u"Node histogram %u buckets"
 *   0x141e3da40 u"   %.2fms   %s   Events %u   Draws %u"
 *   0x141e3da90 u"   %u buckets not shown"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e3da00 g_141e3da00 arg
 *   0x141e3da04 g_141e3da04 arg
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424fb7a0 g_1424fb7a0 read 4
 *   0x1425103dc g_1425103dc read 4
 *   0x1425103e0 g_1425103e0 read 8
 * interface:
 *   signature: i64@rax sub_140db4a80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140db4a80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[132];
    uint64_t f0x90_64;
    uint64_t f0x98_64; /* struct s_140db4a80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db4a80_0) == 160, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140db4a80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db4a80_32) == 176, "");

struct s_140db67d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140db4fa0_0; /* likely: accessed elsewhere (types.h) */

struct s_140db4a80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db4a80_33) == 28, "");

struct s_140db4a80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db4a80_34) == 76, "");

// 0x140db4a80 sub_140db4a80 (1301 bytes)
// likely: the result (heuristic)
uint64_t sub_140db4a80(struct s_140db4a80_0 *a1)
{
    uint128_t v1, v4, v24;
    uint64_t v2, v5, v10, v15, v19, v20, v21, v27, v31, v37;
    double v3, v6, v7, v11;
    float v8, v28;
    void *v9;
    uint32_t v12, v26, v29, v30, v33, v35;
    int32_t v13, v14, v16, v17, v18, v22, v23, v25, v34, v36;
    struct s_140db4a80_34 *v32;
    uint8_t local_158[48];
    uint8_t local_128[8];
    uint32_t local_120;
    uint64_t local_118;
    uint32_t local_110;
    uint32_t local_10c;
    uint64_t local_108;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint8_t local_c8[16];
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint8_t local_a8[8];
    uint64_t local_98;
    uint32_t local_90;
    uint8_t local_88[8];
    uint32_t local_80;

    if ((int32_t)a1->f0x8_32 < 1) {
        return *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_158;
    }
    if (*(uint32_u *)&g_1425103dc == 0) {
        v1 = 0;
    } else {
        v2 = sub_140db8ad0((void *)a1 + 16, 1);
        if ((int64_t)v2 < 0) {
            v3 = (double)(int64_t)((v2 >> 1) | ((uint32_t)v2 & 1));
            v4 = (uint128_t)as_u64(v3 + v3);
        } else {
            v4 = (uint128_t)as_u64((double)(int64_t)v2);
        }
        v5 = *(uint64_u *)&g_1425103e0;
        if ((int64_t)v5 < 0) {
            v6 = (double)(int64_t)((v5 >> 1) | ((uint32_t)v5 & 1));
            v7 = v6 + v6;
        } else {
            v7 = (double)(int64_t)v5;
        }
        v1 = v_fconvert64to32x2(insert128(v4, as_u64(as_f64((uint64_t)v4) / v7), 0, 64));
    }
    v8 = as_f32((uint32_t)v1) * 1000.0f;
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Perf marker hierarchy, total GPU time %.2fms (%.2fms smoothed)", (uint64_t)v_fconvert32to64x2((uint64_t)insert128(v1, as_u32(v8), 0, 32)), (uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)&g_1424fb7a0)) /* likely */;
    v9 = *(ptr_u *)(a1->f0x98_64 + 168);
    v10 = VCALL(v9, 29)(v9, a1->f0x90_64, local_88, 16, 0) /* likely */;
    QueryPerformanceCounter(local_128) /* likely */;
    v11 = (double)*(int64_u *)local_128 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
    if ((uint32_t)v10 == 1) {
        do {
            QueryPerformanceCounter(local_128) /* likely */;
            if (!(0.5 > (double)*(int64_u *)local_128 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - v11)) goto L_b14;
            Sleep(0.005f) /* likely */;
        } while ((uint32_t)VCALL(v9, 29)(v9, a1->f0x90_64, local_88, 16, 0) /* likely */ == 1);
    }
    if (local_80 != 1) {
        v12 = 0;
    } else {
    L_b14:
        v12 = 1;
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, v12 != 0 ? (uint64_t)u"Profiled range was disjoint!  GPU switched to doing something else while profiling." : (uint64_t)u"Profiled range was continuous.") /* likely */;
    *(ptr_u *)local_128 = &local_d8;
    local_d8 = 0;
    *(uint64_u *)local_d0 = 0;
    local_b8 = 0;
    *(uint64_u *)local_b0 = 0;
    *(uint64_u *)local_a8 = 0;
    local_98 = 0;
    local_90 = 0;
    v13 = a1->f0x8_32;
    if (v13 < 1) {
        v14 = v13;
    } else {
        v15 = 0;
        v16 = 0;
        do {
            sub_140db67d0(*(uint64_u *)(v15 + a1->f0x0_64), 0, &local_d8);
            v17 = v16 + 1;
            v18 = a1->f0x8_32;
            v15 = v15 + 8;
            v16 = v17;
        } while (v16 < v18);
        v14 = v18;
    }
    local_120 = 0;
    *(uint32_u *)local_128 = 0;
    if (v14 < 1) {
        v19 = 0;
        v20 = 0;
    } else {
        v21 = 0;
        v22 = 0;
        do {
            sub_140db4fa0(*(uint64_u *)(v21 + a1->f0x0_64), v1, 0, &local_120, local_128);
            v23 = v22 + 1;
            v21 = v21 + 8;
            v22 = v23;
        } while (v22 < (int32_t)a1->f0x8_32);
        v19 = local_120;
        v20 = *(uint32_u *)local_128;
    }
    v24 = v_sitof32x4((uint128_t)(uint32_t)v19);
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Total Nodes %u Draws %u approx overhead %.2fms", v19, v20, (uint64_t)v_fconvert32to64x2((uint64_t)insert128(v24, as_u32(as_f32((uint32_t)v24) * 0.012f), 0, 32))) /* likely */;
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, &g_141e3da00) /* likely */;
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, &g_141e3da04) /* likely */;
    if ((int32_t)(*(uint32_u *)local_d0 - *(uint32_u *)&local_a8[4]) >= 1) {
        sub_140dafa00(&local_d8);
        sub_140daa960(local_d8, *(uint32_u *)local_d0 - *(uint32_u *)&local_a8[4]);
    }
    sub_140dbce60(&local_d8);
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Node histogram %u buckets", *(uint32_u *)local_d0 - *(uint32_u *)&local_a8[4]) /* likely */;
    local_118 = (uint64_t)&local_d8;
    local_110 = 0;
    local_10c = 1;
    local_108 = (uint64_t)local_c8;
    local_100 = 0xffffffff;
    local_fc = 0;
    local_f8 = 0;
    if (*(uint32_u *)local_b0 == 0) {
        v25 = 0;
    } else {
        sub_1402d86e0(&local_110);
        v25 = local_fc;
    }
    local_f0 = (uint64_t)&local_d8;
    local_e8 = (uint64_t)&local_d8;
    *(uint64_u *)local_e0 = 0;
    v26 = 0;
    for (;;) {
        if (v25 < 0 || v25 >= *(int32_u *)(local_108 + 24)) break;
        v27 = (int64_t)v25 * 56 + *(uint64_u *)local_118;
        v28 = *(float_u *)(v27 + 40);
        if (!(v28 > v8 * 0.005f)) {
            v26 = v26 + 1;
        } else {
            v29 = *(uint32_u *)(v27 + 32);
            v30 = *(uint32_u *)(v27 + 44);
            if (*(uint32_u *)(v27 + 8) == 0) {
                v31 = (uint64_t)&g_141a682c0;
            } else {
                v31 = *(uint64_u *)v27;
            }
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"   %.2fms   %s   Events %u   Draws %u", (uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v28)), v31, v30, v29) /* likely */;
        }
        local_100 = local_100 & ~local_10c;
        sub_1402d86e0(&local_110);
        v25 = local_fc;
    }
    if (*(uint32_u *)local_e0 != 0 && *(uint32_u *)&local_e0[4] != 0) {
        v32 = (struct s_140db4a80_34 *)local_e8;
        v33 = v32->f0x8_32 - v32->f0x34_32;
        if (v33 < 4) {
            v34 = 1;
        } else {
            v35 = v33 >> 1;
            v34 = (uint32_t)1 << ((uint8_t)((32 - clz32(v35 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v35 + 8)) << 26)) >> 31)) & 0x1f);
        }
        if ((int32_t)v33 >= 1) {
            v36 = v32->f0x48_32;
            if (v36 != 0) {
                if (v36 >= v34 && v36 <= v34) goto L_b45;
            }
            v32->f0x48_32 = v34;
            sub_140dbce60(v32);
        }
    }
L_b45:
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"   %u buckets not shown", v26) /* likely */;
    v37 = sub_140dac130(&local_d8);
    return v37;
}
