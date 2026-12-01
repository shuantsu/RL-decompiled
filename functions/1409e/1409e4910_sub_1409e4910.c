/* sub_1409e4910 @ 0x1409e4910
 * 719 bytes, 5 blocks, 188 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409e4951 (indirect)
 *   0x1409e4974 (indirect)
 *   0x1409e4997 (indirect)
 *   0x1409e49ba (indirect)
 *   0x1409e49dd (indirect)
 *   0x1409e4a00 (indirect)
 *   0x1409e4a23 (indirect)
 *   0x1409e4a4a (indirect)
 *   0x1409e4a62 sub_1402d2e70
 *   0x1409e4aa2 (indirect)
 *   0x1409e4adb (indirect)
 *   0x1409e4b13 (indirect)
 *   0x1409e4b3e (indirect)
 *   0x1409e4bcc sub_1409cfc30
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1409e4910(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409ccf90_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1409e4910_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e4910_1) == 48, "");

struct s_1409e4910_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e4910_0) == 132, "");

struct s_1409cfa50_1; /* likely: accessed elsewhere (types.h) */

// 0x1409e4910 sub_1409e4910 (719 bytes)
// likely: that there is no result (heuristic)
void sub_1409e4910(struct s_1409e4910_0 *a1, struct s_1409e4910_1 *a2)
{
    void *v1, *v4, *v6, *v8, *v10, *v12, *v14, *v16, *v20, *v23, *v26, *v28, *v29;
    uint64_t v2, v3, v5, v7, v9, v11, v13, v15, v17, v21, v24, v27, v30;
    uint32_t v18, v19, v25, v31, v32, v36, v37;
    bool v22;
    struct s_1409cfa50_1 *v33;
    uint128_t v34, v35;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint128_t local_48;
    uint128_t local_38;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    local_50 = 0;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &local_50) /* likely */;
    v4 = (void *)a2->f0x28_64;
    local_54 = 0;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_54) /* likely */;
    v6 = (void *)a2->f0x28_64;
    local_58 = 0;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &local_58) /* likely */;
    v8 = (void *)a2->f0x28_64;
    local_5c = 0;
    v9 = *(uint8_t *)v8;
    a2->f0x28_64 = (uint64_t)v8 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, &local_5c) /* likely */;
    v10 = (void *)a2->f0x28_64;
    local_60 = 0;
    v11 = *(uint8_t *)v10;
    a2->f0x28_64 = (uint64_t)v10 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v11 << 3)))(a2->f0x20_64, a2, &local_60) /* likely */;
    v12 = (void *)a2->f0x28_64;
    local_64 = 0;
    v13 = *(uint8_t *)v12;
    a2->f0x28_64 = (uint64_t)v12 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v13 << 3)))(a2->f0x20_64, a2, &local_64) /* likely */;
    v14 = (void *)a2->f0x28_64;
    local_68 = 0;
    v15 = *(uint8_t *)v14;
    a2->f0x28_64 = (uint64_t)v14 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v15 << 3)))(a2->f0x20_64, a2, &local_68) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v16 = (void *)a2->f0x28_64;
    v17 = *(uint8_t *)v16;
    a2->f0x28_64 = (uint64_t)v16 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v17 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    v18 = *(uint32_u *)&g_1423b0d1c;
    if (((uint8_t)v18 & 2) == 0) {
        v19 = v18;
    } else {
        sub_1402d2e70(&local_48, (void *)a1 + 136);
        v19 = *(uint32_u *)&g_1423b0d1c;
        local_38 = local_48;
    }
    shadow_1 = 1;
    *(uint32_u *)&g_1423b0d1c = v19 & 0xfffffffd;
    v20 = (void *)a2->f0x28_64;
    v21 = *(uint8_t *)v20;
    a2->f0x28_64 = (uint64_t)v20 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v21 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    shadow_0 = 1;
    v22 = shadow_1 != 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    shadow_1 = v22;
    v23 = (void *)a2->f0x28_64;
    v24 = *(uint8_t *)v23;
    a2->f0x28_64 = (uint64_t)v23 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v24 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    v25 = shadow_0;
    shadow_3 = 0x3f800000;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v26 = (void *)a2->f0x28_64;
    shadow_0 = v25 != 0;
    v27 = *(uint8_t *)v26;
    a2->f0x28_64 = (uint64_t)v26 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v27 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    v28 = (void *)a2->f0x28_64;
    v29 = v28 + 1;
    a2->f0x28_64 = (uint64_t)v29;
    if (*(uint8_t *)v29 == 65) {
        v30 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v28 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v30, a2, 0) /* likely */;
    }
    v31 = shadow_0;
    v32 = shadow_3;
    v33 = (struct s_1409cfa50_1 *)local_50;
    v34 = a1->f0x7c_32;
    v35 = a1->f0x78_32;
    v36 = local_64;
    v37 = shadow_1;
    local_48 = local_38;
    sub_1409cfc30(a1, v33, v35, v34, a1->f0x80_32, local_54, local_58, local_5c, local_60, v36, local_68, &local_48, v37, v31, v32);
    return;
}
