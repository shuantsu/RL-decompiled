/* sub_140348070 @ 0x140348070
 * 384 bytes, 30 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140348115 wcslen (import)
 *   0x140348140 sub_140324c10
 *   0x14034815d memcpy (import)
 *   0x140348175 sub_140324820
 *   0x14034818e sub_140324820
 *   0x1403481b0 sub_140324c10
 *   0x1403481cf memcpy (import)
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140348070(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140348070_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140348070_1) == 16, "");

struct s_140348070_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140348070_0) == 16, "");

// 0x140348070 sub_140348070 (384 bytes)
// likely: the result (heuristic)
struct s_140348070_1 *sub_140348070(struct s_140348070_0 *a1, struct s_140348070_1 *a2)
{
    uint32_t v1;
    int32_t v2, v4, v8, v9, v11, v16, v18;
    bool v3;
    uint64_t v5, v6, v13, v14, v15, v17;
    uint16_t v7;
    void *v10, *v12;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    v1 = a1->f0x8_32;
    v2 = v1 - 1;
    v3 = v1 == 0;
    v4 = v3 ? 0 : v2;
    v5 = 0;
    v6 = 0;
    for (;;) {
        if ((int32_t)v5 >= v4) break;
        v7 = *(uint16_u *)(v6 + a1->f0x0_64);
        if (v7 != 32 && v7 != 9) break;
        v5 = (uint32_t)v5 + 1;
        v6 = v6 + 2;
    }
    v8 = v4 - (uint32_t)v5;
    if (v3) {
        v9 = 0;
        v10 = (void *)&g_141a682c0;
    } else {
        v9 = v2;
        v10 = (void *)a1->f0x0_64;
    }
    if (v8 > -1) {
        v11 = v8 < v9 ? v8 : v9;
    } else {
        v11 = 0;
    }
    v12 = v10 + ((v9 - (int64_t)v11) << 1);
    if (v12 == NULL || *(uint16_u *)v12 == 0) {
        v13 = 0;
    } else {
        v13 = (uint32_t)(wcslen(v12, v10, v5, (uint32_t)v8) /* likely */ + 1);
    }
    local_30 = 0;
    local_28 = v13;
    local_24 = v13;
    if ((int32_t)v13 < 1) {
        v14 = 0;
    } else {
        v14 = sub_140324c10(0, (uint32_t)(v13 << 1), 8) /* likely */;
        local_30 = v14;
    }
    if ((uint32_t)v13 != 0) {
        memcpy(v14, v12, (int64_t)(int32_t)v13 << 1) /* likely */;
    }
    if ((void *)a1 != &local_30) {
        v15 = a1->f0x0_64;
        if (v15 != 0) {
            sub_140324820(v15) /* likely */;
        }
        a1->f0x0_64 = v14;
        a1->f0x8_32 = v13;
        a1->f0xc_32 = v13;
        v14 = 0;
    }
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
    }
    v16 = a1->f0x8_32;
    a2->f0x0_64 = 0;
    a2->f0x8_32 = v16;
    a2->f0xc_32 = v16;
    if (v16 < 1) {
        v17 = 0;
    } else {
        v17 = sub_140324c10(0, (uint32_t)(v16 << 1), 8) /* likely */;
        a2->f0x0_64 = v17;
    }
    v18 = a2->f0x8_32;
    if (v18 != 0) {
        memcpy(v17, a1->f0x0_64, (int64_t)v18 << 1) /* likely */;
    }
    return a2;
}
