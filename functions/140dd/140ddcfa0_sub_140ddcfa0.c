/* sub_140ddcfa0 @ 0x140ddcfa0
 * 666 bytes, 33 blocks, 169 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ddcfb5 __chkstk
 *   0x140ddcfe1 sub_140944470
 *   0x140ddcff7 memset (import)
 *   0x140ddd029 sub_140397f90
 *   0x140ddd069 wcscpy_s (import)
 *   0x140ddd084 sub_1402d4220
 *   0x140ddd0a4 wcscpy_s (import)
 *   0x140ddd0b9 sub_140324820
 *   0x140ddd0d2 sub_140942d80
 *   0x140ddd0f9 sub_140324c10
 *   0x140ddd119 memcpy (import)
 *   0x140ddd12d sub_140393430
 *   0x140ddd142 sub_140324820
 *   0x140ddd159 sub_140324820
 *   0x140ddd167 sub_1402d35a0
 *   0x140ddd17b sub_140324820
 *   0x140ddd194 sub_140324820
 *   0x140ddd1ad sub_140324820
 *   0x140ddd1c4 sub_140324820
 *   0x140ddd1d1 sub_1402d35a0
 *   0x140ddd1e3 sub_140324820
 *   0x140ddd1f9 sub_140324820
 *   0x140ddd20f sub_140324820
 *   0x140ddd222 __security_check_cookie
 * structure: 16 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e494d4 g_141e494d4 addr
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424ffd00 g_1424ffd00 read 8
 *   0x1424ffd08 g_1424ffd08 read 4
 *   0x1424ffd10 g_1424ffd10 arg
 *   0x1424ffd20 g_1424ffd20 arg
 * interface:
 *   signature: i64@rax sub_140ddcfa0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_140393430_1; /* likely: accessed elsewhere (types.h) */

struct s_140ddcfa0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddcfa0_32) == 12, "");

// 0x140ddcfa0 sub_140ddcfa0 (666 bytes)
// likely: the result (heuristic)
struct s_140393430_1 *sub_140ddcfa0(struct s_140393430_1 *a1, uint64_t a2)
{
    uint32_t v1;
    struct s_140ddcfa0_32 *v2;
    uint64_t v3, v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    int32_t v5, v6;
    uint64_t local_2108;
    uint8_t local_2100[8];
    uint64_t local_20f8;
    uint64_t local_20e8;
    uint64_t local_20e0;
    uint64_t local_20d8;
    uint64_t local_20d0;
    uint64_t local_20c0;
    uint8_t local_20b8[8];
    uint8_t local_20b0[16];
    uint64_t local_20a0;
    uint64_t local_2098;
    uint64_t local_2088;
    uint64_t local_2080;
    uint64_t local_2078;
    uint64_t local_2070;
    uint64_t local_2060;
    uint64_t local_2058;
    uint8_t local_2050[16];
    uint64_t local_2040;
    uint64_t local_2038;
    uint16_t local_2028;
    uint8_t local_2026[8190];

    __chkstk();
    local_20f8 = (uint64_t)a1;
    sub_140944470(&local_2088, 0);
    local_2028 = 0;
    memset(local_2026, 0, 8190) /* likely */;
    local_20f8 = a2 != 0 ? a2 : (uint64_t)&g_141e494d4;
    if (*(uint32_u *)&g_1423b8e00 != 0) {
        if ((uint32_t)sub_140397f90(&local_20f8, &local_2028, 4096, 0) != 0 && local_2028 != 45) goto L_b10;
    }
    v1 = *(uint32_u *)&g_1424ffd08;
    if ((v1 == 0 ? 0 : v1 - 1) == 0) {
        v2 = (struct s_140ddcfa0_32 *)sub_1402d4220(&g_1424ffd10, &local_2108, &g_1424ffd20);
        if (v2->f0x8_32 == 0) {
            v3 = (uint64_t)&g_141a682c0;
        } else {
            v3 = v2->f0x0_64;
        }
        wcscpy_s(&local_2028, 4096, v3) /* likely */;
        *(uint64_u *)local_2100 = 0;
        v4 = local_2108;
        if (v4 != 0) {
            sub_140324820(v4) /* likely */;
        }
    } else {
        wcscpy_s(&local_2028, 4096, v1 != 0 ? *(uint64_u *)&g_1424ffd00 : (uint64_t)&g_141a682c0) /* likely */;
    }
L_b10:
    sub_140942d80(&local_20e8, &local_2088, &local_2028, 1);
    local_2108 = 0;
    v5 = *(uint32_u *)local_20b8;
    *(uint32_u *)local_2100 = v5;
    *(uint32_u *)&local_2100[4] = v5;
    if (v5 < 1) {
        v6 = v5;
        v7 = 0;
    } else {
        v7 = sub_140324c10(0, (uint32_t)(v5 << 1), 8) /* likely */;
        local_2108 = v7;
        v6 = *(uint32_u *)local_2100;
    }
    if (v6 != 0) {
        memcpy(v7, local_20c0, (int64_t)v6 << 1) /* likely */;
    }
    sub_140393430(&local_2108, a1, 1);
    *(uint64_u *)local_2100 = 0;
    v8 = local_2108;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        local_2108 = 0;
    }
    local_2098 = 0;
    v9 = local_20a0;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        local_20a0 = 0;
    }
    sub_1402d35a0(local_20b0);
    *(uint64_u *)local_20b8 = 0;
    v10 = local_20c0;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        local_20c0 = 0;
    }
    local_20d0 = 0;
    v11 = local_20d8;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        local_20d8 = 0;
    }
    local_20e0 = 0;
    v12 = local_20e8;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        local_20e8 = 0;
    }
    local_2038 = 0;
    v13 = local_2040;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
        local_2040 = 0;
    }
    sub_1402d35a0(local_2050);
    local_2058 = 0;
    v14 = local_2060;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
        local_2060 = 0;
    }
    local_2070 = 0;
    v15 = local_2078;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
        local_2078 = 0;
    }
    local_2080 = 0;
    v16 = local_2088;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
    }
    return a1;
}
