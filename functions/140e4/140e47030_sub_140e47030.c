/* sub_140e47030 @ 0x140e47030
 * 981 bytes, 33 blocks, 251 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e47057 sub_1403002c0
 *   0x140e47072 sub_140306300
 *   0x140e4707d sub_1404a7e50
 *   0x140e47094 sub_1404a7ec0
 *   0x140e470bf sub_1404a7ee0
 *   0x140e470ea sub_140324c10
 *   0x140e4710d memcpy (import)
 *   0x140e47120 sub_1404c0560
 *   0x140e47135 sub_140324820
 *   0x140e47167 sub_140324c10
 *   0x140e4718a memcpy (import)
 *   0x140e4719c sub_1404c06b0
 *   0x140e471b1 sub_140324820
 *   0x140e471e0 sub_140324c10
 *   0x140e47203 memcpy (import)
 *   0x140e47215 sub_1404c06b0
 *   0x140e4722a sub_140324820
 *   0x140e4725d sub_140324c10
 *   0x140e47280 memcpy (import)
 *   0x140e47292 sub_1404c06b0
 *   0x140e472a7 sub_140324820
 *   0x140e472da sub_140324c10
 *   0x140e472fd memcpy (import)
 *   0x140e47312 sub_1404c1580
 *   0x140e47327 sub_140324820
 *   0x140e47335 sub_1404a9a10
 *   0x140e4734f sub_1404a99f0
 *   0x140e4735d sub_1404bec80
 *   0x140e47372 sub_140324820
 *   0x140e473a1 sub_140324820
 *   0x140e473ab sub_140414bb0
 *   0x140e473b9 sub_1417096b8
 *   0x140e473c3 sub_140414bb0
 *   0x140e473d1 sub_1417096b8
 *   0x140e473e4 sub_140324820
 * structure: 17 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e59da0 u"Service"
 *   0x141e59dc8 u"Version"
 *   0x141e59dd8 u"ID"
 *   0x141e59de0 u"Retry"
 *   0x141e59df0 u"Params"
 * globals:
 *   0x141b62ab8 g_141b62ab8 stored
 * interface:
 *   signature: void sub_140e47030(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e47030_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e47030_2) == 16, "");

struct s_140e47030_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e47030_1) == 12, "");

struct s_140e47030_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e47030_32) == 116, "");

struct s_140e47030_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404c15c0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e47030_33) == 88, "");

struct s_1404c15c0_1; /* likely: accessed elsewhere (types.h) */

struct s_140e47030_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e47030_34) == 16, "");

// 0x140e47030 sub_140e47030 (981 bytes)
// likely: that there is no result (heuristic)
void sub_140e47030(uint64_t a1, struct s_140e47030_1 *a2, struct s_140e47030_2 *a3)
{
    uint64_t v1, v3, v5, v7, v9, v11, v13, v15, v17, v19, v22, v24, v27, v28, v29;
    int32_t v2, v6, v10, v14, v16, v18, v23, v25;
    void *v4;
    uint32_t v8, v12;
    struct s_140e47030_33 *v20;
    struct s_1404c15c0_1 *v21;
    struct s_140e47030_34 *v26;
    uint64_t local_138;
    uint8_t local_130[8];
    uint64_t local_128;
    uint8_t local_120[8];
    uint64_t local_118;
    uint8_t local_110[8];
    uint64_t local_108;
    uint8_t local_100[8];
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint8_t local_e0[24];
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_98;
    uint64_t local_60;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    sub_1403002c0(local_e0);
    local_e8 = (uint64_t)&g_141b62ab8;
    sub_140306300(local_e0, 0x6002);
    sub_1404a7e50(&local_c8, 1);
    local_c8 = (uint64_t)&local_e8;
    sub_1404a7ec0(shadow_2, &local_c8);
    if ((int32_t)a2->f0x8_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = a2->f0x0_64 + v1;
            sub_1404a7ee0(shadow_1, &local_c8);
            v4 = *(ptr_u *)v3;
            local_128 = 0;
            *(uint32_u *)local_120 = 8;
            *(uint32_u *)&local_120[4] = 8;
            v5 = sub_140324c10(0, 16, 8) /* likely */;
            local_128 = v5;
            v6 = *(uint32_u *)local_120;
            if (v6 != 0) {
                memcpy(v5, u"Service", (int64_t)v6 << 1) /* likely */;
            }
            sub_1404c0560(&local_c8, &local_128, v4 + 96);
            *(uint64_u *)local_120 = 0;
            v7 = local_128;
            if (v7 != 0) {
                sub_140324820(v7) /* likely */;
                local_128 = 0;
            }
            v8 = *(uint32_u *)(*(uint64_u *)v3 + 112);
            local_118 = 0;
            *(uint32_u *)local_110 = 8;
            *(uint32_u *)&local_110[4] = 8;
            v9 = sub_140324c10(0, 16, 8) /* likely */;
            local_118 = v9;
            v10 = *(uint32_u *)local_110;
            if (v10 != 0) {
                memcpy(v9, u"Version", (int64_t)v10 << 1) /* likely */;
            }
            sub_1404c06b0(&local_c8, &local_118, v8);
            *(uint64_u *)local_110 = 0;
            v11 = local_118;
            if (v11 != 0) {
                sub_140324820(v11) /* likely */;
                local_118 = 0;
            }
            v12 = *(uint32_u *)(v3 + 8);
            local_108 = 0;
            *(uint32_u *)local_100 = 3;
            *(uint32_u *)&local_100[4] = 3;
            v13 = sub_140324c10(0, 6, 8) /* likely */;
            local_108 = v13;
            v14 = *(uint32_u *)local_100;
            if (v14 != 0) {
                memcpy(v13, u"ID", (int64_t)v14 << 1) /* likely */;
            }
            sub_1404c06b0(&local_c8, &local_108, v12);
            *(uint64_u *)local_100 = 0;
            v15 = local_108;
            if (v15 != 0) {
                sub_140324820(v15) /* likely */;
                local_108 = 0;
            }
            v16 = *(uint32_u *)(v3 + 16);
            if (v16 >= 1) {
                local_f8 = 0;
                *(uint32_u *)local_f0 = 6;
                *(uint32_u *)&local_f0[4] = 6;
                v17 = sub_140324c10(0, 12, 8) /* likely */;
                local_f8 = v17;
                v18 = *(uint32_u *)local_f0;
                if (v18 != 0) {
                    memcpy(v17, u"Retry", (int64_t)v18 << 1) /* likely */;
                }
                sub_1404c06b0(&local_c8, &local_f8, (uint32_t)v16);
                *(uint64_u *)local_f0 = 0;
                v19 = local_f8;
                if (v19 != 0) {
                    sub_140324820(v19) /* likely */;
                    local_f8 = 0;
                }
            }
            v20 = *(ptr_u *)v3;
            v21 = (struct s_1404c15c0_1 *)v20->f0x50_64;
            local_138 = 0;
            *(uint32_u *)local_130 = 7;
            *(uint32_u *)&local_130[4] = 7;
            v22 = sub_140324c10(0, 14, 8) /* likely */;
            local_138 = v22;
            v23 = *(uint32_u *)local_130;
            if (v23 != 0) {
                memcpy(v22, u"Params", (int64_t)v23 << 1) /* likely */;
            }
            sub_1404c1580(&local_c8, &local_138, v21, v20) /* likely */;
            *(uint64_u *)local_130 = 0;
            v24 = local_138;
            if (v24 != 0) {
                sub_140324820(v24) /* likely */;
                local_138 = 0;
            }
            sub_1404a9a10(shadow_1);
            v25 = v2 + 1;
            v1 = v1 + 32;
            v2 = v25;
        } while (v2 < (int32_t)a2->f0x8_32);
    }
    sub_1404a99f0(shadow_2);
    v26 = (struct s_140e47030_34 *)sub_1404bec80(&local_c8, &local_138);
    if ((void *)a3 != v26) {
        v27 = a3->f0x0_64;
        if (v27 != 0) {
            sub_140324820(v27) /* likely */;
        }
        a3->f0x0_64 = v26->f0x0_64;
        v26->f0x0_64 = 0;
        a3->f0x8_32 = v26->f0x8_32;
        a3->f0xc_32 = v26->f0xc_32;
        v26->f0x8_64 = 0;
    }
    *(uint64_u *)local_130 = 0;
    v28 = local_138;
    if (v28 != 0) {
        sub_140324820(v28) /* likely */;
    }
    sub_140324820(local_60) /* likely */;
    sub_14038f780();
    sub_140324820(local_98) /* likely */;
    sub_14038f780();
    local_b8 = 0;
    v29 = local_c0;
    if (v29 != 0) {
        sub_140324820(v29) /* likely */;
    }
    return;
}
