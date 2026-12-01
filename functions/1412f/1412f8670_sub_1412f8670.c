/* sub_1412f8670 @ 0x1412f8670
 * 1682 bytes, 9 blocks, 385 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f8686 __chkstk
 *   0x1412f869f sub_14126f3c0
 *   0x1412f86a7 sub_14126f0e0
 *   0x1412f86c0 sub_141215150
 *   0x1412f8cc4 sub_141214fd0
 *   0x1412f8cd2 sub_1412f7470
 *   0x1412f8ce4 sub_14126efa0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412f8670(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412f7470_0; /* likely: accessed elsewhere (types.h) */

struct s_1412f8670_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f8670_1) == 12, "");

struct s_1412f8670_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f8670_32) == 12, "");

struct s_141215150_0; /* likely: accessed elsewhere (types.h) */

// 0x1412f8670 sub_1412f8670 (1682 bytes)
// likely: the result (heuristic)
int32_t sub_1412f8670(struct s_1412f7470_0 *a1, struct s_1412f8670_1 *a2, void *a3, struct s_14126efa0_0 *a4)
{
    struct s_1412f8670_32 *v1;
    uint32_t v2, v3;
    int32_t v4;
    uint64_t v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    int64_t v6;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;

    __chkstk();
    sub_14126f3c0(a4);
    v1 = (struct s_1412f8670_32 *)sub_14126f0e0(a4);
    if (v1 == NULL) {
        v2 = 0;
        sub_14126efa0(a4);
        return v2;
    }
    if (sub_141215150(v1, a2->f0x8_32 << 1) == 0) {
        v2 = 0;
        sub_14126efa0(a4);
        return v2;
    }
    v3 = a2->f0x8_32;
    v4 = v3 - 1;
    if (v4 < 0) {
        v5 = v3;
    } else {
        local_108 = 0x1000000000;
        local_100 = 0x2000000000;
        local_f8 = 0x4000000000;
        local_f0 = 0x8000000000;
        local_e8 = 0x10000000000;
        local_e0 = 0x20000000000;
        local_d8 = 0x40000000000;
        local_d0 = 0x80000000000;
        local_c8 = 0x100000000000;
        local_c0 = 0x200000000000;
        local_b8 = 0x400000000000;
        local_b0 = 0x800000000000;
        local_a8 = 0x1000000000000;
        local_a0 = 0x2000000000000;
        local_98 = 0x4000000000000;
        local_90 = 0x8000000000000;
        local_88 = 0x10000000000000;
        local_80 = 0x20000000000000;
        local_78 = 0x40000000000000;
        local_70 = 0x80000000000000;
        local_68 = 0x100000000000000;
        local_60 = 0x200000000000000;
        local_58 = 0x400000000000000;
        local_50 = 0x800000000000000;
        local_48 = 0x1000000000000000;
        local_40 = 0x2000000000000000;
        local_38 = 0x4000000000000000;
        v6 = v4;
        v7 = (int64_t)v4 << 4;
        do {
            v8 = v6 << 3;
            v9 = *(uint64_u *)(a2->f0x0_64 + v8);
            v10 = ((((((((((((v9 >> 1) & 0x80000000) | (v9 & 0x200000000)) >> 1) | (v9 & 0x400000000)) >> 1) | (v9 & 0x800000000)) >> 1) | (v9 & 0x1000000000)) >> 1) | (v9 & 0x2000000000)) >> 1) | (v9 & 0x4000000000);
            v11 = ((((((((((((v10 >> 1) | (v9 & 0x8000000000)) >> 1) | (v9 & 0x10000000000)) >> 1) | (v9 & 0x20000000000)) >> 1) | (v9 & 0x40000000000)) >> 1) | (v9 & 0x80000000000)) >> 1) | (v9 & 0x100000000000)) >> 1;
            v12 = (((((((((((v11 | (v9 & 0x200000000000)) >> 1) | (v9 & 0x400000000000)) >> 1) | (v9 & 0x800000000000)) >> 1) | (v9 & 0x1000000000000)) >> 1) | (v9 & 0x2000000000000)) >> 1) | (v9 & 0x4000000000000)) >> 1;
            v13 = (((((((((((v12 | (v9 & 0x8000000000000)) >> 1) | (v9 & 0x10000000000000)) >> 1) | (v9 & 0x20000000000000)) >> 1) | (v9 & 0x40000000000000)) >> 1) | (v9 & 0x80000000000000)) >> 1) | (v9 & 0x100000000000000)) >> 1;
            v14 = (((((((((((v13 | (v9 & 0x200000000000000)) >> 1) | (v9 & 0x400000000000000)) >> 1) | (v9 & 0x800000000000000)) >> 1) | (v9 & 0x1000000000000000)) >> 1) | (v9 & 0x2000000000000000)) >> 1) | (v9 & 0x4000000000000000)) >> 1;
            *(uint64_u *)(v1->f0x0_64 + v7 + 8) = (v14 | (v9 & 0x8000000000000001)) >> 1;
            v15 = *(uint64_u *)(a2->f0x0_64 + v8);
            v16 = ((((((((((((v15 & 0x80000000) << 1) | ((uint32_t)v15 & 0x40000000)) << 1) | ((uint32_t)v15 & 0x20000000)) << 1) | ((uint32_t)v15 & 0x10000000)) << 1) | ((uint32_t)v15 & 0x8000000)) << 1) | ((uint32_t)v15 & 0x4000000)) << 1) | ((uint32_t)v15 & 0x2000000);
            v17 = (((((((((((v16 << 1) | ((uint32_t)v15 & 0x1000000)) << 1) | ((uint32_t)v15 & 0x800000)) << 1) | ((uint32_t)v15 & 0x400000)) << 1) | ((uint32_t)v15 & 0x200000)) << 1) | ((uint32_t)v15 & 0x100000)) << 1) | ((uint32_t)v15 & 0x80000);
            v18 = (((((((((((v17 << 1) | ((uint32_t)v15 & 0x40000)) << 1) | ((uint32_t)v15 & 0x20000)) << 1) | ((uint32_t)v15 & 0x10000)) << 1) | ((uint32_t)v15 & 0x8000)) << 1) | ((uint32_t)v15 & 0x4000)) << 1) | ((uint32_t)v15 & 0x2000);
            v19 = (((((((((((v18 << 1) | ((uint32_t)v15 & 0x1000)) << 1) | ((uint32_t)v15 & 0x800)) << 1) | ((uint32_t)v15 & 0x400)) << 1) | ((uint32_t)v15 & 0x200)) << 1) | ((uint32_t)v15 & 0x100)) << 1) | ((uint32_t)v15 & 0x80);
            v7 = v7 - 16;
            v20 = (((((((((((v19 << 1) | ((uint32_t)v15 & 0x40)) << 1) | ((uint32_t)v15 & 0x20)) << 1) | ((uint32_t)v15 & 0x10)) << 1) | ((uint32_t)v15 & 8)) << 1) | ((uint32_t)v15 & 4)) << 1) | ((uint32_t)v15 & 2);
            v6 = v6 - 1;
            *(uint64_u *)(v7 + v1->f0x0_64 + 16) = (v20 << 1) | ((uint32_t)v15 & 1);
        } while (v6 > -1);
        v5 = a2->f0x8_32;
    }
    v1->f0x8_32 = v5 << 1;
    sub_141214fd0(v1);
    v2 = (uint32_t)sub_1412f7470(a1, v1, a3) != 0;
    sub_14126efa0(a4);
    return v2;
}
