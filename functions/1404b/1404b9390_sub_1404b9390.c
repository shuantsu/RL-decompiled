/* sub_1404b9390 @ 0x1404b9390
 * 1209 bytes, 35 blocks, 260 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404b9444 sub_140550340
 *   0x1404b9451 atexit
 *   0x1404b9475 (indirect)
 *   0x1404b94bc sub_140550340
 *   0x1404b94c9 atexit
 *   0x1404b94ed (indirect)
 *   0x1404b9531 (indirect)
 *   0x1404b9544 (indirect)
 *   0x1404b955b (indirect)
 *   0x1404b9650 InitializeCriticalSection (import)
 *   0x1404b9662 SetCriticalSectionSpinCount (import)
 *   0x1404b97a0 (indirect)
 *   0x1404b97d7 class_141bb0250::~class_141bb0250
 *   0x1404b980e (indirect)
 *   0x1404b981d __security_check_cookie
 * structure: 17 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x141a68380 g_141a68380 stored
 *   0x141b87240 g_141b87240 stored
 *   0x141bb0250 g_141bb0250 stored
 *   0x141bb03b0 g_141bb03b0 stored
 *   0x1422c20a8 g_1422c20a8 read 4
 *   0x1422c20ac g_1422c20ac read 4
 *   0x1424f37f0 g_1424f37f0 write|arg 8
 *   0x1424f3800 g_1424f3800 write 16
 *   0x1424f3810 g_1424f3810 read|write 1,4
 *   0x1424f3818 g_1424f3818 read|write 8
 *   0x1424f3820 g_1424f3820 read|write 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f5720 g_1424f5720 write|arg 8
 *   0x1424f5730 g_1424f5730 write 16
 *   0x1424f5740 g_1424f5740 read|write 1,4
 *   0x1424f5748 g_1424f5748 read|write 8
 *   (1 more)
 * interface:
 *   signature: i32@rax sub_1404b9390(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv)
 */
struct s_1404b9390_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[100];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b9390_0) == 164, "");

struct s_1404b9390_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[108];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b9390_32) == 164, "");

// 0x1404b9390 sub_1404b9390 (1209 bytes)
// likely: the result (heuristic)
int32_t sub_1404b9390(struct s_1404b9390_0 *a1, uint32_t a2)
{
    uint32_t v1, v6, v8, v10, v11, v12, v18, v19, v27, v28, v29, v30, v31, v32, v36;
    void *v2, *v5, *v7, *v9, *v13, *v14, *v15, *v16, *v24, *v34;
    uint64_t v3, v20, v25;
    int32_t v4, v17, v21, v23, v26, v35, v37;
    struct s_1404b9390_32 *v22;
    uint128_t v33;
    uint32_t local_2b8;
    uint64_t local_2b0;
    uint8_t local_2a8[16];
    uint64_t local_298;
    uint64_t local_290;
    uint64_t local_288;
    uint32_t local_280;
    uint64_t local_278;
    uint32_t local_270;
    uint64_t local_268;
    uint64_t local_260;
    uint64_t local_258;
    uint64_t local_250;
    uint64_t local_248;
    uint64_t local_240;
    uint64_t local_238;
    uint64_t local_230;
    uint32_t local_228;
    uint64_t local_220;
    uint64_t local_218;
    uint32_t local_210;
    uint32_t local_20c;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_d8;
    uint64_t local_c8;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[40];
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;

    local_2b8 = 0;
    if ((int32_t)a1->f0xa0_32 < 1) {
        v1 = 0;
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 156)(v2, 15) /* likely */;
        return v1;
    }
    local_2b0 = 0;
    v3 = 0;
    v4 = 0;
    v1 = 0;
    do {
        v5 = (void *)(a1->f0x98_64 + v3);
        v6 = *(uint32_u *)&g_1424f3820;
        if (((uint8_t)v6 & 1) == 0) {
            *(uint32_u *)&g_1424f3820 = v6 | 1;
            *(uint128_u *)&g_1424f3800 = 0;
            *(uint32_u *)&g_1424f3810 = *(uint32_u *)&g_1424f3810 & 0xfffffffe;
            *(ptr_u *)&g_1424f37f0 = (void *)&g_141b87240;
            *(uint64_u *)&g_1424f3818 = 0;
            sub_140550340(&g_1424f37f0);
            atexit(sub_141a03d40);
        }
        if ((*(uint8_t *)&g_1424f3810 & 1) == 0) {
            for (;;) {
            }
        }
        v7 = *(ptr_u *)&g_1424f43b0;
        VCALL(v7, 151)(v7, *(uint64_u *)&g_1424f3818) /* likely */;
        v8 = *(uint32_u *)&g_1424f5750;
        if (((uint8_t)v8 & 1) == 0) {
            *(uint32_u *)&g_1424f5750 = v8 | 1;
            *(uint128_u *)&g_1424f5730 = 0;
            *(uint32_u *)&g_1424f5740 = *(uint32_u *)&g_1424f5740 & 0xfffffffe;
            *(ptr_u *)&g_1424f5720 = (void *)&g_141bb03b0;
            *(uint64_u *)&g_1424f5748 = 0;
            sub_140550340(&g_1424f5720);
            atexit(sub_141a076b0);
        }
        if ((*(uint8_t *)&g_1424f5740 & 1) == 0) {
            for (;;) {
            }
        }
        v9 = *(ptr_u *)&g_1424f43b0;
        VCALL(v9, 149)(v9, *(uint64_u *)&g_1424f5748) /* likely */;
        v10 = *(uint32_u *)(v5 + 132);
        v11 = *(uint32_u *)(v5 + 128);
        v12 = *(uint32_u *)(v5 + 136) + v11;
        v13 = *(ptr_u *)&g_1424f43b0;
        VCALL(v13, 93)(v13, v11, v10, v12, v12, *(uint32_u *)(v5 + 140) + v10, 0x3f800000) /* likely */;
        v14 = *(ptr_u *)&g_1424f43b0;
        VCALL(v14, 144)(v14, v5) /* likely */;
        v15 = *(ptr_u *)&g_1424f43b0;
        VCALL(v15, 119)(v15, v5 + 4640) /* likely */;
        v16 = v5 + 1752;
        if (*(int32_u *)v16 < 1) goto continue_b31;
        local_290 = (uint64_t)v5;
        local_298 = (uint64_t)&g_141bb0250;
        local_288 = (uint64_t)v5;
        local_280 = a2;
        local_270 = 0xffffffff;
        local_268 = 0;
        local_260 = 0;
        local_258 = 0;
        local_250 = 0;
        local_248 = 0;
        local_240 = 0;
        local_238 = 0;
        local_230 = 0;
        local_228 = 0;
        local_220 = 0;
        local_218 = 0;
        local_210 = (uint32_t)((uint64_t)*(int32_u *)&g_1422c20ac >> 2);
        v17 = (uint32_t)((uint64_t)*(int32_u *)&g_1422c20a8 / 48) - 0xffff;
        local_20c = ((v17 >> 31) & v17) + 65535;
        local_1a8 = 0;
        local_1a0 = 0;
        local_d8 = 0;
        local_c8 = 0;
        local_b8 = 0;
        local_b0 = 0;
        local_a8 = (uint64_t)&g_141a68380;
        InitializeCriticalSection(local_a0, (uint32_t)v17) /* likely */;
        SetCriticalSectionSpinCount(local_a0, 4000) /* likely */;
        local_78 = 0;
        local_70 = 0;
        v18 = (local_68 & 0xffffffe1) | 1;
        local_68 = v18;
        if (*(int32_u *)v16 < 1) {
            v19 = v18;
        } else {
            v20 = 0;
            v21 = 0;
            do {
                v22 = *(ptr_u *)(v20 + *(uint64_u *)(v5 + 1744));
                v23 = v22->f0x30_32;
                v24 = *(ptr_u *)(v5 + 1536);
                v25 = *(uint64_u *)(v5 + 1520);
                if (v23 > -1) {
                    v26 = v23;
                } else {
                    v26 = v23 + 31;
                }
                v27 = ((uint32_t)1 << ((uint8_t)v23 & 0x1f)) & *(uint32_u *)(((v25 == 0 ? (uint64_t)v5 + 1504 : 0) | v25) + ((int64_t)(v26 >> 5) << 2));
                if (a2 == 0) {
                    v28 = *(uint32_u *)(v24 + ((int64_t)v23 << 2)) >> 6;
                    v29 = v28 & 1;
                } else if (a2 == 1) {
                    v30 = *(uint32_u *)(v24 + ((int64_t)v23 << 2)) >> 7;
                    v29 = v30 & 1;
                } else if (a2 == 2) {
                    v31 = *(uint32_u *)(v24 + ((int64_t)v23 << 2)) >> 8;
                    v29 = v31 & 1;
                } else if (a2 == 3) {
                    v32 = *(uint32_u *)(v24 + ((int64_t)v23 << 2)) >> 9;
                    v29 = v32 & 1;
                } else {
                    v29 = 0;
                }
                if (v27 == 0 || v29 == 0) goto continue_b28;
                if ((*(uint32_u *)(v24 + ((int64_t)v23 << 2)) & 0x400) == 0) {
                    *(uint64_u *)local_2a8 = 0;
                    *(uint64_u *)&local_2a8[8] = a1->f0x30_32 & 8;
                    v33 = *(uint128_u *)local_2a8;
                    if ((uint64_t)(v33 | v_shuffle8x16(v33, v33, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) goto continue_b28;
                }
                local_278 = (uint64_t)v22;
                local_270 = v22->f0xa0_32;
                v34 = (void *)v22->f0x8_64;
                VCALL(v34, 4)(v34, &local_298, v5, a2, 0) /* likely */;
            continue_b28:
                v35 = v21 + 1;
                v20 = v20 + 8;
                v21 = v35;
            } while (v21 < *(int32_u *)v16);
            v19 = local_68;
            v3 = local_2b0;
        }
        v36 = local_2b8 | ((v19 >> 1) & 1);
        local_2b8 = v36;
        class_141bb0250__dtor((struct class_141bb0250 *)&local_298);
        v1 = v36;
    continue_b31:
        v37 = v4 + 1;
        v3 = v3 + 5248;
        local_2b0 = v3;
        v4 = v37;
    } while (v4 < (int32_t)a1->f0xa0_32);
    v2 = *(ptr_u *)&g_1424f43b0;
    VCALL(v2, 156)(v2, 15) /* likely */;
    return v1;
}
