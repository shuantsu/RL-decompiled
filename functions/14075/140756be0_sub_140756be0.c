/* sub_140756be0 @ 0x140756be0
 * 486 bytes, 33 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140756c2a sub_140324c10
 *   0x140756c64 sub_140324c10
 *   0x140756c9a sub_140324c10
 *   0x140756cd0 sub_140324c10
 *   0x140756d06 sub_140324c10
 *   0x140756d3c sub_140324c10
 *   0x140756d72 sub_140324c10
 *   0x140756da8 sub_140324c10
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140756be0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14074ffb0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140756be0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140756be0_0) == 128, "");

// 0x140756be0 sub_140756be0 (486 bytes)
// likely: that there is no result (heuristic)
void sub_140756be0(struct s_140756be0_0 *a1)
{
    int32_t v1, v2, v4, v5, v7, v8, v10, v11, v13, v14, v16, v17, v19, v20, v22, v23;
    uint64_t v3, v6, v9, v12, v15, v18, v21, v24;

    v1 = a1->f0x8_32;
    v2 = v1 < 501 ? 500 : v1;
    a1->f0x8_32 = 0;
    if (a1->f0xc_32 != (uint32_t)v2) {
        a1->f0xc_32 = v2;
        v3 = a1->f0x0_64;
        if (v3 != 0 || v2 >= 1) {
            a1->f0x0_64 = sub_140324c10(v3, (uint32_t)(v2 << 3), 8) /* likely */;
        }
    }
    v4 = a1->f0x18_32;
    a1->f0x18_32 = 0;
    v5 = v4 < 2001 ? 2000 : v4;
    if (a1->f0x1c_32 != (uint32_t)v5) {
        a1->f0x1c_32 = v5;
        v6 = a1->f0x10_64;
        if (v6 != 0 || v5 >= 1) {
            a1->f0x10_64 = sub_140324c10(v6, (uint32_t)(v5 << 3), 8) /* likely */;
        }
    }
    v7 = a1->f0x28_32;
    a1->f0x28_32 = 0;
    v8 = v7 < 501 ? 500 : v7;
    if (a1->f0x2c_32 != (uint32_t)v8) {
        a1->f0x2c_32 = v8;
        v9 = a1->f0x20_64;
        if (v9 != 0 || v8 >= 1) {
            a1->f0x20_64 = sub_140324c10(v9, (uint32_t)(v8 << 3), 8) /* likely */;
        }
    }
    v10 = a1->f0x38_32;
    a1->f0x38_32 = 0;
    v11 = v10 < 2001 ? 2000 : v10;
    if (a1->f0x3c_32 != (uint32_t)v11) {
        a1->f0x3c_32 = v11;
        v12 = a1->f0x30_64;
        if (v12 != 0 || v11 >= 1) {
            a1->f0x30_64 = sub_140324c10(v12, (uint32_t)(v11 << 3), 8) /* likely */;
        }
    }
    v13 = a1->f0x48_32;
    a1->f0x48_32 = 0;
    v14 = v13 < 501 ? 500 : v13;
    if (a1->f0x4c_32 != (uint32_t)v14) {
        a1->f0x4c_32 = v14;
        v15 = a1->f0x40_64;
        if (v15 != 0 || v14 >= 1) {
            a1->f0x40_64 = sub_140324c10(v15, (uint32_t)(v14 << 3), 8) /* likely */;
        }
    }
    v16 = a1->f0x58_32;
    a1->f0x58_32 = 0;
    v17 = v16 < 2001 ? 2000 : v16;
    if (a1->f0x5c_32 != (uint32_t)v17) {
        a1->f0x5c_32 = v17;
        v18 = a1->f0x50_64;
        if (v18 != 0 || v17 >= 1) {
            a1->f0x50_64 = sub_140324c10(v18, (uint32_t)(v17 << 3), 8) /* likely */;
        }
    }
    v19 = a1->f0x68_32;
    a1->f0x68_32 = 0;
    v20 = v19 < 501 ? 500 : v19;
    if (a1->f0x6c_32 != (uint32_t)v20) {
        a1->f0x6c_32 = v20;
        v21 = a1->f0x60_64;
        if (v21 != 0 || v20 >= 1) {
            a1->f0x60_64 = sub_140324c10(v21, (uint32_t)(v20 << 3), 8) /* likely */;
        }
    }
    v22 = a1->f0x78_32;
    a1->f0x78_32 = 0;
    v23 = v22 < 2001 ? 2000 : v22;
    if (a1->f0x7c_32 != (uint32_t)v23) {
        a1->f0x7c_32 = v23;
        v24 = a1->f0x70_64;
        if (v24 != 0 || v23 >= 1) {
            a1->f0x70_64 = sub_140324c10(v24, (uint32_t)(v23 << 3), 8) /* likely */;
        }
    }
    return;
}
