/* sub_140d68a30 @ 0x140d68a30
 * 728 bytes, 40 blocks, 206 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d68a84 wcslen (import)
 *   0x140d68ab0 sub_140324c10
 *   0x140d68ac8 memcpy (import)
 *   0x140d68aee sub_140d5ea70
 *   0x140d68b08 sub_140d65580
 *   0x140d68b12 sub_1402d35a0
 *   0x140d68b1b sub_1402d35a0
 *   0x140d68b2d sub_140324820
 *   0x140d68b43 sub_140324820
 *   0x140d68b5b sub_140324820
 *   0x140d68b79 wcslen (import)
 *   0x140d68ba5 sub_140324c10
 *   0x140d68bbd memcpy (import)
 *   0x140d68bf6 sub_1402d5650
 *   0x140d68c0b sub_140324820
 *   0x140d68c29 wcslen (import)
 *   0x140d68c55 sub_140324c10
 *   0x140d68c6d memcpy (import)
 *   0x140d68ca3 sub_14077bde0
 *   0x140d68cb8 sub_140324820
 *   0x140d68cdc sub_14060cd00
 *   0x140d68ce8 __security_check_cookie
 * structure: 20 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x14250f940 g_14250f940 arg
 *   0x14250fa20 g_14250fa20 arg
 *   0x14250fb40 g_14250fb40 arg
 *   0x14250fca0 g_14250fca0 arg
 * interface:
 *   signature: void sub_140d68a30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d68a30_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d68a30_2) == 12, "");

struct s_140d5ea70_1; /* likely: accessed elsewhere (types.h) */

// 0x140d68a30 sub_140d68a30 (728 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_140d68a30(struct s_140d5ea70_1 *a1, uint64_t a2, struct s_140d68a30_2 *a3, uint64_t a4)
{
    void *v1, *v7, *v11;
    uint64_t v2, v3, v4, v5, v6, v8, v9, v10, v12, v13, v14;
    uint64_t local_118;
    uint8_t local_110[8];
    uint8_t local_108[8];
    uint64_t local_100;
    uint8_t local_f8[8];
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint8_t local_d8[48];
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[16];
    uint8_t local_70[48];

    if (a3->f0x8_32 == 0) {
        v1 = (void *)&g_141a682c0;
        v2 = 0;
    } else {
        v1 = (void *)a3->f0x0_64;
        if (v1 == NULL) {
            v2 = 0;
        } else if (*(uint16_u *)v1 == 0) {
            v2 = 0;
        } else {
            v2 = (uint32_t)(wcslen(v1, a2, a3, a4) /* likely */ + 1);
        }
    }
    local_118 = 0;
    *(uint32_u *)local_110 = v2;
    *(uint32_u *)&local_110[4] = v2;
    if ((int32_t)v2 < 1) {
        v3 = 0;
    } else {
        v3 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
    }
    if ((uint32_t)v2 != 0) {
        memcpy(v3, v1, (int64_t)(int32_t)v2 << 1) /* likely */;
    }
    local_e8 = v3;
    local_118 = 0;
    *(uint32_u *)local_e0 = v2;
    *(uint32_u *)&local_e0[4] = v2;
    *(uint64_u *)local_110 = 0;
    sub_140d5ea70(local_d8, a1);
    sub_140d65580(&g_14250f940, local_108, &local_e8, 0);
    sub_1402d35a0(local_70);
    sub_1402d35a0(local_80);
    local_88 = 0;
    v4 = local_90;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        local_90 = 0;
    }
    local_a0 = 0;
    v5 = local_a8;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        local_a8 = 0;
    }
    *(uint64_u *)local_e0 = 0;
    v6 = local_e8;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    if (a3->f0x8_32 == 0) {
        v7 = (void *)&g_141a682c0;
        v8 = 0;
    } else {
        v7 = (void *)a3->f0x0_64;
        if (v7 == NULL) {
            v8 = 0;
        } else if (*(uint16_u *)v7 == 0) {
            v8 = 0;
        } else {
            v8 = (uint32_t)(wcslen(v7) /* likely */ + 1);
        }
    }
    local_118 = 0;
    *(uint32_u *)local_110 = v8;
    *(uint32_u *)&local_110[4] = v8;
    if ((int32_t)v8 < 1) {
        v9 = 0;
    } else {
        v9 = sub_140324c10(0, (uint32_t)(v8 << 1), 8) /* likely */;
    }
    if ((uint32_t)v8 != 0) {
        memcpy(v9, v7, (int64_t)(int32_t)v8 << 1) /* likely */;
    }
    local_100 = v9;
    local_118 = 0;
    *(uint32_u *)local_f8 = v8;
    *(uint32_u *)&local_f8[4] = v8;
    *(uint64_u *)local_110 = 0;
    *(uint64_u *)local_f0 = a2;
    sub_1402d5650(&g_14250fb40, local_108, &local_100, 0);
    *(uint64_u *)local_f8 = 0;
    v10 = local_100;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    if (a3->f0x8_32 == 0) {
        v11 = (void *)&g_141a682c0;
        v12 = 0;
    } else {
        v11 = (void *)a3->f0x0_64;
        if (v11 == NULL) {
            v12 = 0;
        } else if (*(uint16_u *)v11 == 0) {
            v12 = 0;
        } else {
            v12 = (uint32_t)(wcslen(v11) /* likely */ + 1);
        }
    }
    local_118 = 0;
    *(uint32_u *)local_110 = v12;
    *(uint32_u *)&local_110[4] = v12;
    if ((int32_t)v12 < 1) {
        v13 = 0;
    } else {
        v13 = sub_140324c10(0, (uint32_t)(v12 << 1), 8) /* likely */;
    }
    if ((uint32_t)v12 != 0) {
        memcpy(v13, v11, (int64_t)(int32_t)v12 << 1) /* likely */;
    }
    local_100 = a2;
    *(uint64_u *)local_f8 = v13;
    local_118 = 0;
    *(uint32_u *)local_f0 = v12;
    *(uint32_u *)&local_f0[4] = v12;
    *(uint64_u *)local_110 = 0;
    sub_14077bde0(&g_14250fa20, local_108, &local_100, 0);
    *(uint64_u *)local_f0 = 0;
    v14 = *(uint64_u *)local_f8;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
    }
    local_118 = a2;
    *(ptr_u *)local_110 = a1;
    sub_14060cd00(&g_14250fca0, local_108, &local_118, 0);
    return;
}
