/* sub_140d36080 @ 0x140d36080
 * 953 bytes, 33 blocks, 237 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d360d0 sub_140324c10
 *   0x140d360f1 memcpy (import)
 *   0x140d36100 sub_1403c4d50
 *   0x140d36125 sub_140324c10
 *   0x140d3615e sub_140d549b0
 *   0x140d3616c sub_140324820
 *   0x140d3617f sub_140324820
 *   0x140d3619c sub_140398300
 *   0x140d361c1 sub_140324c10
 *   0x140d361f8 sub_140d549b0
 *   0x140d36206 sub_140324820
 *   0x140d36241 sub_140324c10
 *   0x140d36283 sub_140324c10
 *   0x140d362bc sub_140d549b0
 *   0x140d362ca sub_140324820
 *   0x140d362d8 sub_140324820
 *   0x140d362ec sub_14094d1d0
 *   0x140d3631b sub_140398300
 *   0x140d36340 sub_140324c10
 *   0x140d3636a sub_140d549b0
 *   0x140d36378 sub_140324820
 *   0x140d3638b sub_140324820
 *   0x140d363a3 sub_140398300
 *   0x140d363c8 sub_140324c10
 *   0x140d363ff sub_140d549b0
 *   0x140d3640d sub_140324820
 *   0x140d36420 sub_140324820
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 16 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141e0460c u"%d"
 *   0x141e046a4 u"%d"
 *   0x141e046d4 u"%d"
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x14250dd1c g_14250dd1c read 4
 * interface:
 *   signature: void sub_140d36080(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d36080_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d549b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d36080_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140d36080_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d36080_0) == 112, "");

struct s_140d36080_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[228];
    uint8_t f0x120_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d36080_32) == 289, "");

struct s_140d36080_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d36080_33) == 26, "");

struct s_140d36080_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d36080_34) == 10, "");

struct s_140d36080_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d36080_35) == 26, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d36080_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1496];
    uint8_t f0x5d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d36080_36) == 1497, "");

struct s_140d36080_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d36080_37) == 20, "");

// 0x140d36080 sub_140d36080 (953 bytes)
// likely: that there is no result (heuristic)
void sub_140d36080(struct s_140d36080_0 *a1, struct s_140d549b0_0 *a2)
{
    struct s_140d36080_32 *v1;
    struct s_140d36080_34 *v2, *v9;
    struct s_140d36080_35 *v3;
    uint64_t v4, v7, v11, v15, v17;
    int32_t v5;
    struct s_140d36080_33 *v6;
    void *v8, *v16;
    struct s_14094d1d0_0 *v10;
    struct s_140d36080_36 *v12;
    uint8_t v13;
    struct s_140d36080_37 *v14;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_140d36080_32 *)a1->f0x68_64;
    if (v1 == NULL) {
        local_28 = 0;
        local_20 = 5;
        local_1c = 5;
        v2 = (struct s_140d36080_34 *)sub_140324c10(0, 10, 8) /* likely */;
        local_28 = (uint64_t)v2;
        v2->f0x0_64 = 0x65006e006f004e;
        v2->f0x8_16 = 0;
        local_38 = 0;
        *(uint32_u *)local_30 = 13;
        *(uint32_u *)&local_30[4] = 13;
        v3 = (struct s_140d36080_35 *)sub_140324c10(0, 26, 8) /* likely */;
        local_38 = (uint64_t)v3;
        *(uint64_u *)v3 = 0x65006d00610047;
        *(uint64_u *)((void *)v3 + 8) = 0x74007400650053;
        v3->f0x10_64 = 0x730067006e0069;
        v3->f0x18_16 = 0;
        sub_140d549b0(a2, &local_38, &local_28);
        if (v3 != NULL) {
            sub_140324820(v3) /* likely */;
        }
        if (v2 != NULL) {
            sub_140324820(v2) /* likely */;
        }
    } else {
        if (v1->f0x38_32 != -1) {
            sub_1403c4d50((void *)v1 + 72, &local_38);
        } else {
            local_38 = 0;
            *(uint32_u *)local_30 = 16;
            *(uint32_u *)&local_30[4] = 16;
            v4 = sub_140324c10(0, 32, 8) /* likely */;
            local_38 = v4;
            v5 = *(uint32_u *)local_30;
            if (v5 != 0) {
                memcpy(v4, u"<uninitialized>", (int64_t)v5 << 1) /* likely */;
            }
        }
        local_28 = 0;
        local_20 = 13;
        local_1c = 13;
        v6 = (struct s_140d36080_33 *)sub_140324c10(0, 26, 8) /* likely */;
        local_28 = (uint64_t)v6;
        *(uint64_u *)v6 = 0x65006d00610047;
        *(uint64_u *)((void *)v6 + 8) = 0x74007400650053;
        v6->f0x10_64 = 0x730067006e0069;
        v6->f0x18_16 = 0;
        sub_140d549b0(a2, &local_28, &local_38);
        if (v6 != NULL) {
            sub_140324820(v6) /* likely */;
        }
        *(uint64_u *)local_30 = 0;
        v7 = local_38;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
        }
        sub_140398300(&local_38, u"%d", *(uint8_t *)(a1->f0x68_64 + 288)) /* likely */;
        local_28 = 0;
        local_20 = 24;
        local_1c = 24;
        v8 = (void *)sub_140324c10(0, 48, 8) /* likely */;
        local_28 = (uint64_t)v8;
        *(uint64_u *)v8 = 0x65006d00610047;
        *(uint64_u *)(v8 + 8) = 0x74007400650053;
        *(uint64_u *)(v8 + 16) = 0x730067006e0069;
        *(uint64_u *)(v8 + 24) = 0x610047003e002d;
        *(uint64_u *)(v8 + 32) = 0x7400530065006d;
        *(uint64_u *)(v8 + 40) = 0x6500740061;
        sub_140d549b0(a2, &local_28, &local_38);
        if (v8 != NULL) {
            sub_140324820(v8) /* likely */;
        }
        *(uint64_u *)local_30 = 0;
        v9 = (struct s_140d36080_34 *)local_38;
        if (v9 != NULL) {
            sub_140324820(v9) /* likely */;
        }
    }
    v10 = *(ptr_u *)&g_1424ffc98;
    if (v10 == NULL) {
        v11 = 0;
    } else {
        v12 = (struct s_140d36080_36 *)sub_14094d1d0(v10, 0);
        if (v12 == NULL) {
            v11 = 0;
        } else {
            v13 = v12->f0x5d8_8;
            if (v13 == 2 || v13 == 1) {
                v11 = 1;
            } else {
                v11 = 0;
            }
        }
    }
    sub_140398300(&local_38, u"%d", v11) /* likely */;
    local_28 = 0;
    local_20 = 10;
    local_1c = 10;
    v14 = (struct s_140d36080_37 *)sub_140324c10(0, 20, 8) /* likely */;
    local_28 = (uint64_t)v14;
    *(uint64_u *)v14 = 0x65005300730049;
    *(uint64_u *)((void *)v14 + 8) = 0x72006500760072;
    v14->f0x10_32 = 63;
    sub_140d549b0(a2, &local_28, &local_38);
    if (v14 != NULL) {
        sub_140324820(v14) /* likely */;
    }
    *(uint64_u *)local_30 = 0;
    v15 = local_38;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
    }
    sub_140398300(&local_38, u"%d", *(uint32_u *)&g_14250dd1c) /* likely */;
    local_28 = 0;
    local_20 = 24;
    local_1c = 24;
    v16 = (void *)sub_140324c10(0, 48, 8) /* likely */;
    local_28 = (uint64_t)v16;
    *(uint64_u *)v16 = 0x74005300730049;
    *(uint64_u *)(v16 + 8) = 0x53006d00610065;
    *(uint64_u *)(v16 + 16) = 0x65007600720065;
    *(uint64_u *)(v16 + 24) = 0x61007600410072;
    *(uint64_u *)(v16 + 32) = 0x620061006c0069;
    *(uint64_u *)(v16 + 40) = 0x3f0065006c;
    sub_140d549b0(a2, &local_28, &local_38);
    if (v16 != NULL) {
        sub_140324820(v16) /* likely */;
    }
    *(uint64_u *)local_30 = 0;
    v17 = local_38;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
    }
    return;
}
