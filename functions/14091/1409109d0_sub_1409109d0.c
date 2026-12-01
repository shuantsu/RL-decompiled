/* sub_1409109d0 @ 0x1409109d0
 * 708 bytes, 37 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140910a00 sub_1408bf2c0
 *   0x140910a69 sub_140324c10
 *   0x140910a8a memcpy (import)
 *   0x140910a99 sub_1403c4d50
 *   0x140910ad7 sub_140324c10
 *   0x140910af8 memcpy (import)
 *   0x140910b07 sub_1403c4d50
 *   0x140910b31 sub_140396550
 *   0x140910b44 sub_140324820
 *   0x140910b85 sub_140324c10
 *   0x140910ba6 memcpy (import)
 *   0x140910bb5 sub_1403c4d50
 *   0x140910bf3 sub_140324c10
 *   0x140910c14 memcpy (import)
 *   0x140910c23 sub_1403c4d50
 *   0x140910c4d sub_140396550
 *   0x140910c60 sub_140324820
 *   0x140910c76 sub_140324820
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141ce0310 u"[%s:%s] Animation Link up missing"
 *   0x141ce0360 u"[%s:%s] Animation does not work with the skeletalmesh."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i32@rax sub_1409109d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1408bf2c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1409109d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[148];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[1044];
    uint64_t f0x4e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409109d0_1) == 1264, "");

struct s_1409109d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[156];
    uint64_t f0xd8_64; /* pointer */
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409109d0_0) == 228, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1409109d0 sub_1409109d0 (708 bytes)
// likely: the result (heuristic)
int32_t sub_1409109d0(struct s_1409109d0_0 *a1, struct s_1409109d0_1 *a2)
{
    int32_t v1, v4, v8, v12, v16;
    uint32_t v2, v6, v10, v14;
    uint64_t v3, v5, v7, v9, v11, v13, v15, v17, v18;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint8_t local_20[8];

    if (a1 == NULL || a2 == NULL) {
        return 0;
    }
    v1 = (uint32_t)sub_1408bf2c0(a1, a2);
    if (v1 == -1 || v1 >= (int32_t)a1->f0xe0_32 || a2->f0x4e8_64 == 0) {
        if (a1->f0x38_32 != -1) {
            sub_1403c4d50((void *)a1 + 72, &local_28);
            v2 = *(uint32_u *)local_20;
        } else {
            local_28 = 0;
            *(uint32_u *)local_20 = 16;
            *(uint32_u *)&local_20[4] = 16;
            v3 = sub_140324c10(0, 32, 8) /* likely */;
            local_28 = v3;
            v4 = *(uint32_u *)local_20;
            if (v4 == 0) {
                v2 = v4;
            } else {
                memcpy(v3, u"<uninitialized>", (int64_t)v4 << 1) /* likely */;
                v2 = *(uint32_u *)local_20;
            }
        }
        v5 = v2 != 0 ? local_28 : (uint64_t)&g_141a682c0;
        if (a2->f0x38_32 != -1) {
            sub_1403c4d50((void *)a2 + 72, &local_38);
            v6 = *(uint32_u *)local_30;
        } else {
            local_38 = 0;
            *(uint32_u *)local_30 = 16;
            *(uint32_u *)&local_30[4] = 16;
            v7 = sub_140324c10(0, 32, 8) /* likely */;
            local_38 = v7;
            v8 = *(uint32_u *)local_30;
            if (v8 == 0) {
                v6 = v8;
            } else {
                memcpy(v7, u"<uninitialized>", (int64_t)v8 << 1) /* likely */;
                v6 = *(uint32_u *)local_30;
            }
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"[%s:%s] Animation Link up missing", v6 != 0 ? local_38 : (uint64_t)&g_141a682c0, v5) /* likely */;
        *(uint64_u *)local_30 = 0;
        v9 = local_38;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
            local_38 = 0;
        }
        *(uint64_u *)local_20 = 0;
    } else {
        if (*(uint32_u *)(a1->f0xd8_64 + ((int64_t)v1 << 4) + 8) == a2->f0xd0_32) {
            return 1;
        }
        if (a1->f0x38_32 != -1) {
            sub_1403c4d50((void *)a1 + 72, &local_28);
            v10 = *(uint32_u *)local_20;
        } else {
            local_28 = 0;
            *(uint32_u *)local_20 = 16;
            *(uint32_u *)&local_20[4] = 16;
            v11 = sub_140324c10(0, 32, 8) /* likely */;
            local_28 = v11;
            v12 = *(uint32_u *)local_20;
            if (v12 == 0) {
                v10 = v12;
            } else {
                memcpy(v11, u"<uninitialized>", (int64_t)v12 << 1) /* likely */;
                v10 = *(uint32_u *)local_20;
            }
        }
        v13 = v10 != 0 ? local_28 : (uint64_t)&g_141a682c0;
        if (a2->f0x38_32 != -1) {
            sub_1403c4d50((void *)a2 + 72, &local_38);
            v14 = *(uint32_u *)local_30;
        } else {
            local_38 = 0;
            *(uint32_u *)local_30 = 16;
            *(uint32_u *)&local_30[4] = 16;
            v15 = sub_140324c10(0, 32, 8) /* likely */;
            local_38 = v15;
            v16 = *(uint32_u *)local_30;
            if (v16 == 0) {
                v14 = v16;
            } else {
                memcpy(v15, u"<uninitialized>", (int64_t)v16 << 1) /* likely */;
                v14 = *(uint32_u *)local_30;
            }
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"[%s:%s] Animation does not work with the skeletalmesh.", v14 != 0 ? local_38 : (uint64_t)&g_141a682c0, v13) /* likely */;
        *(uint64_u *)local_30 = 0;
        v17 = local_38;
        if (v17 != 0) {
            sub_140324820(v17) /* likely */;
            local_38 = 0;
        }
        *(uint64_u *)local_20 = 0;
    }
    v18 = local_28;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
    }
    return 0;
}
