/* sub_14094bbd0 @ 0x14094bbd0
 * 293 bytes, 17 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d1580
 * calls:
 *   0x14094bc12 sub_140324c10
 *   0x14094bc2f memcpy (import)
 *   0x14094bc4a sub_140393430
 *   0x14094bc9d sub_140324820
 *   0x14094bcbb sub_140324820
 *   0x14094bcd6 sub_140324820
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14094bbd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409484c0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14094bbd0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094bbd0_1) == 16, "");

struct s_14094bbd0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094bbd0_0) == 60, "");

// 0x14094bbd0 sub_14094bbd0 (293 bytes)
// likely: the result (heuristic)
struct s_14094bbd0_1 *sub_14094bbd0(struct s_14094bbd0_0 *a1, struct s_14094bbd0_1 *a2)
{
    uint64_t v1, v5, v6, v10, v12, v13;
    uint32_t v2, v7, v8, v9, v11;
    int32_t v3, v4;
    uint32_t local_48;
    uint64_t local_40;
    uint8_t local_38[8];
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    local_48 = 0;
    if (a1->f0x0_32 == 0) {
        local_30 = 0;
        local_28 = 0;
        v1 = (uint64_t)&local_30;
        v2 = 4;
    } else {
        v3 = a1->f0x38_32;
        local_40 = 0;
        *(uint32_u *)local_38 = v3;
        *(uint32_u *)&local_38[4] = v3;
        if (v3 < 1) {
            v4 = v3;
            v5 = 0;
        } else {
            v5 = sub_140324c10(0, (uint32_t)(v3 << 1), 8) /* likely */;
            local_40 = v5;
            v4 = *(uint32_u *)local_38;
        }
        if (v4 != 0) {
            memcpy(v5, a1->f0x30_64, (int64_t)v4 << 1) /* likely */;
        }
        local_48 = 1;
        v1 = sub_140393430(&local_40, &local_20, 1);
        v2 = 3;
    }
    a2->f0x0_64 = 0;
    a2->f0x0_64 = *(uint64_u *)v1;
    *(uint64_u *)v1 = 0;
    v6 = v1 + 8;
    a2->f0x8_32 = *(uint32_u *)v6;
    a2->f0xc_32 = *(uint32_u *)(v1 + 12);
    *(uint64_u *)v6 = 0;
    v7 = v2 | 8;
    if (((uint8_t)v7 & 4) == 0) {
        v8 = v7;
    } else {
        v9 = v7 & 0xfffffffb;
        local_48 = v9;
        v10 = local_30;
        if (v10 == 0) {
            v8 = v9;
        } else {
            sub_140324820(v10) /* likely */;
            v8 = v9;
        }
    }
    if (((uint8_t)v8 & 2) != 0) {
        v11 = v8 & 0xfffffffd;
        local_48 = v11;
        local_18 = 0;
        v12 = local_20;
        if (v12 == 0) {
            v8 = v11;
        } else {
            sub_140324820(v12) /* likely */;
            local_20 = 0;
            v8 = v11;
        }
    }
    if (((uint8_t)v8 & 1) != 0) {
        *(uint64_u *)local_38 = 0;
        v13 = local_40;
        if (v13 != 0) {
            sub_140324820(v13) /* likely */;
        }
    }
    return a2;
}
