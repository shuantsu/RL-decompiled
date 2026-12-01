/* sub_140e2b110 @ 0x140e2b110
 * 599 bytes, 31 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e2b141 sub_1403c4d50
 *   0x140e2b151 sub_1403c4d50
 *   0x140e2b176 _wcsicmp (import)
 *   0x140e2b18e sub_140324820
 *   0x140e2b1a4 sub_140324820
 *   0x140e2b1d1 sub_140324c10
 *   0x140e2b1f2 memcpy (import)
 *   0x140e2b21e sub_140324c10
 *   0x140e2b23f memcpy (import)
 *   0x140e2b24e sub_1403c4d50
 *   0x140e2b27a sub_140324c10
 *   0x140e2b29b memcpy (import)
 *   0x140e2b2c7 sub_140324c10
 *   0x140e2b2e8 memcpy (import)
 *   0x140e2b2f7 sub_1403c4d50
 *   0x140e2b31c _wcsicmp (import)
 *   0x140e2b334 sub_140324820
 *   0x140e2b34a sub_140324820
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i32@rax sub_140e2b110(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e2b110_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140e2b110_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2b110_32) == 72, "");

struct s_140e2b110_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140e2b110_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2b110_33) == 72, "");

struct s_140e2b110_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2b110_34) == 60, "");

struct s_140e2b110_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2b110_35) == 60, "");

struct s_140e2b110_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2b110_36) == 12, "");

struct s_140e2b110_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2b110_37) == 12, "");

// 0x140e2b110 sub_140e2b110 (599 bytes)
// likely: the result (heuristic)
int32_t sub_140e2b110(void *a1, void *a2)
{
    struct s_140e2b110_32 *v1;
    struct s_140e2b110_33 *v2;
    struct s_140e2b110_34 *v3;
    uint64_t v4, v6, v10, v12, v14, v16, v17, v20, v21, v22, v23;
    int32_t v5, v7, v11, v13;
    struct s_140e2b110_35 *v8;
    uint32_t v9, v15;
    struct s_140e2b110_36 *v18;
    struct s_140e2b110_37 *v19;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = *(ptr_u *)a1;
    v2 = *(ptr_u *)a2;
    v3 = (struct s_140e2b110_34 *)v1->f0x40_64;
    if ((uint64_t)v3 != v2->f0x40_64) {
        if (v3 != NULL) {
            if (v3->f0x38_32 != -1) {
                sub_1403c4d50((void *)v3 + 72, &local_18);
            } else {
                local_18 = 0;
                *(uint32_u *)local_10 = 16;
                *(uint32_u *)&local_10[4] = 16;
                v4 = sub_140324c10(0, 32, 8) /* likely */;
                local_18 = v4;
                v5 = *(uint32_u *)local_10;
                if (v5 != 0) {
                    memcpy(v4, u"<uninitialized>", (int64_t)v5 << 1) /* likely */;
                }
            }
        } else {
            local_18 = 0;
            *(uint32_u *)local_10 = 5;
            *(uint32_u *)&local_10[4] = 5;
            v6 = sub_140324c10(v3, 10, 8) /* likely */;
            local_18 = v6;
            v7 = *(uint32_u *)local_10;
            if (v7 != 0) {
                memcpy(v6, u"None", (int64_t)v7 << 1) /* likely */;
            }
        }
        v8 = (struct s_140e2b110_35 *)v2->f0x40_64;
        if (v8 != NULL) {
            if (v8->f0x38_32 != -1) {
                sub_1403c4d50((void *)v8 + 72, &local_28);
                v9 = *(uint32_u *)local_20;
            } else {
                local_28 = 0;
                *(uint32_u *)local_20 = 16;
                *(uint32_u *)&local_20[4] = 16;
                v10 = sub_140324c10(0, 32, 8) /* likely */;
                local_28 = v10;
                v11 = *(uint32_u *)local_20;
                if (v11 == 0) {
                    v9 = v11;
                } else {
                    memcpy(v10, u"<uninitialized>", (int64_t)v11 << 1) /* likely */;
                    v9 = *(uint32_u *)local_20;
                }
            }
        } else {
            local_28 = 0;
            *(uint32_u *)local_20 = 5;
            *(uint32_u *)&local_20[4] = 5;
            v12 = sub_140324c10(v8, 10, 8) /* likely */;
            local_28 = v12;
            v13 = *(uint32_u *)local_20;
            if (v13 == 0) {
                v9 = v13;
            } else {
                memcpy(v12, u"None", (int64_t)v13 << 1) /* likely */;
                v9 = *(uint32_u *)local_20;
            }
        }
        v14 = *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0;
        v15 = (uint32_t)_wcsicmp(v14, v9 != 0 ? local_28 : (uint64_t)&g_141a682c0) /* likely */ >> 31;
        *(uint64_u *)local_20 = 0;
        v16 = local_28;
        if (v16 != 0) {
            sub_140324820(v16) /* likely */;
            local_28 = 0;
        }
        *(uint64_u *)local_10 = 0;
        v17 = local_18;
        if (v17 != 0) {
            sub_140324820(v17) /* likely */;
        }
    } else {
        v18 = (struct s_140e2b110_36 *)sub_1403c4d50((void *)v1 + 96, &local_28);
        v19 = (struct s_140e2b110_37 *)sub_1403c4d50((void *)v2 + 96, &local_18);
        if (v19->f0x8_32 == 0) {
            v20 = (uint64_t)&g_141a682c0;
        } else {
            v20 = v19->f0x0_64;
        }
        if (v18->f0x8_32 == 0) {
            v21 = (uint64_t)&g_141a682c0;
        } else {
            v21 = v18->f0x0_64;
        }
        v15 = (uint32_t)_wcsicmp(v21, v20) /* likely */ >> 31;
        *(uint64_u *)local_10 = 0;
        v22 = local_18;
        if (v22 != 0) {
            sub_140324820(v22) /* likely */;
            local_18 = 0;
        }
        *(uint64_u *)local_20 = 0;
        v23 = local_28;
        if (v23 != 0) {
            sub_140324820(v23) /* likely */;
        }
    }
    return v15;
}
