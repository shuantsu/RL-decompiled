/* sub_1404b1440 @ 0x1404b1440
 * 465 bytes, 32 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404b148f _wcstoui64 (import)
 *   0x1404b14f1 sub_140324c10
 *   0x1404b150c sub_140324e20
 *   0x1404b1551 wcslen (import)
 *   0x1404b157c sub_140324c10
 *   0x1404b1597 memcpy (import)
 *   0x1404b15ac _wcstoui64 (import)
 *   0x1404b15c7 _wcstoui64 (import)
 *   0x1404b15dc sub_140324820
 *   0x1404b15ea sub_140324820
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_1404b1440(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404b1440_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b1440_1) == 12, "");

struct s_1404b1440_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b1440_0) == 16, "");

// 0x1404b1440 sub_1404b1440 (465 bytes)
// likely: the result (heuristic)
struct s_1404b1440_0 *sub_1404b1440(struct s_1404b1440_0 *a1, struct s_1404b1440_1 *a2)
{
    uint32_t v1, v9;
    bool v2, v10;
    int32_t v3, v4, v7, v12;
    uint64_t v5, v6, v8, v14, v15, v16, v17, v18, v19;
    void *v11, *v13;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = a2->f0x8_32;
    v2 = v1 == 0;
    v3 = v2 ? 0 : v1 - 1;
    if (v3 > 16) {
        v4 = v3 - 16;
        if (v2) {
            v5 = (uint64_t)&g_141a682c0;
        } else {
            v5 = a2->f0x0_64;
        }
        if (v4 > -1) {
            v6 = (uint32_t)(v4 < v3 ? v4 : v3);
        } else {
            v6 = 0;
        }
        v7 = (uint32_t)v6 == 0 ? 0 : (uint32_t)(v6 + 1);
        local_48 = 0;
        local_40 = v7;
        local_3c = v7;
        if (v7 < 1) {
            v8 = 0;
        } else {
            v8 = sub_140324c10(0, (uint32_t)(v7 << 1), 8) /* likely */;
            local_48 = v8;
        }
        if (v7 != 0) {
            sub_140324e20(v8, v5, (uint32_t)v7) /* likely */;
        }
        v9 = a2->f0x8_32;
        v10 = v9 == 0;
        if (v10) {
            v11 = (void *)&g_141a682c0;
        } else {
            v11 = (void *)a2->f0x0_64;
        }
        v12 = v10 ? 0 : v9 - 1;
        v13 = v11 + ((v12 - (int64_t)(v12 > 16 ? 16 : v12)) << 1);
        if (v13 == NULL || *(uint16_u *)v13 == 0) {
            v14 = 0;
        } else {
            v14 = (uint32_t)(wcslen(v13, 16, v11) /* likely */ + 1);
        }
        local_38 = 0;
        local_30 = v14;
        local_2c = v14;
        if ((int32_t)v14 < 1) {
            v15 = 0;
            v16 = 0;
        } else {
            v15 = sub_140324c10(0, (uint32_t)(v14 << 1), 8) /* likely */;
            v16 = v15;
        }
        if ((uint32_t)v14 == 0) {
            v15 = (uint64_t)&g_141a682c0;
        } else {
            memcpy(v15, v13, (int64_t)(int32_t)v14 << 1) /* likely */;
        }
        v17 = _wcstoui64(v15, 0, 16) /* likely */;
        a1->f0x0_64 = _wcstoui64(v7 != 0 ? v8 : (uint64_t)&g_141a682c0, 0, 16) /* likely */;
        a1->f0x8_64 = v17;
        if (v16 != 0) {
            sub_140324820(v16) /* likely */;
        }
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
        }
    } else {
        if (v2) {
            v18 = (uint64_t)&g_141a682c0;
        } else {
            v18 = a2->f0x0_64;
        }
        v19 = _wcstoui64(v18, 0, 16) /* likely */;
        a1->f0x0_64 = 0;
        a1->f0x8_64 = v19;
    }
    return a1;
}
