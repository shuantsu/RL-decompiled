/* sub_14034b7e0 @ 0x14034b7e0
 * 538 bytes, 25 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14034b82e (indirect)
 *   0x14034b856 (indirect)
 *   0x14034b881 (indirect)
 *   0x14034b8ce sub_140324c10
 *   0x14034b907 sub_1402d7bd0
 *   0x14034b924 sub_140324c10
 *   0x14034b944 memcpy (import)
 *   0x14034b975 sub_1402d7bd0
 *   0x14034b992 sub_140324c10
 *   0x14034b9b1 memcpy (import)
 *   0x14034b9c4 sub_140324820
 *   0x14034b9da sub_140324820
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_14034b7e0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14034b7e0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034b7e0_2) == 16, "");

struct s_14034b7e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034b7e0_1) == 48, "");

// 0x14034b7e0 sub_14034b7e0 (538 bytes)
// likely: that there is no result (heuristic)
void sub_14034b7e0(uint64_t a1, struct s_14034b7e0_1 *a2, struct s_14034b7e0_2 *a3)
{
    void *v1, *v3, *v5, *v6;
    uint64_t v2, v4, v11, v12, v13, v18, v19, v24, v25, v26, v27;
    uint32_t v7, v8;
    int32_t v9, v10, v14, v16, v17, v20, v22, v23;
    bool v15, v21;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint8_t local_10[8];

    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_18) /* likely */;
    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_28) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v7 = *(uint32_u *)local_20;
    v8 = *(uint32_u *)local_10;
    v9 = (v7 == 0 ? 0 : v7 - 1) + (v8 == 0 ? 1 : v8);
    v10 = v9 < 1 ? v9 : v9 + 1;
    a3->f0x8_32 = 0;
    if (a3->f0xc_32 == (uint32_t)v10) {
        v11 = v8;
        v12 = v7;
    } else {
        a3->f0xc_32 = v10;
        v13 = a3->f0x0_64;
        if (v13 != 0 || v10 >= 1) {
            a3->f0x0_64 = sub_140324c10(v13, (uint32_t)(v10 << 1), 8) /* likely */;
            v11 = *(uint32_u *)local_10;
            v12 = *(uint32_u *)local_20;
        } else {
            v11 = v8;
            v12 = v7;
        }
    }
    if ((uint32_t)v11 != 0) {
        v14 = a3->f0x8_32;
        v15 = v14 == 0;
        v16 = v14 + (v15 ? (uint32_t)v11 : (uint32_t)(v11 - 1));
        a3->f0x8_32 = v16;
        v17 = a3->f0xc_32;
        if (v16 > v17) {
            v18 = sub_1402d7bd0((uint32_t)v16, (uint32_t)v17, 2);
            a3->f0xc_32 = v18;
            v19 = a3->f0x0_64;
            if (v19 != 0 || (int32_t)v18 >= 1) {
                a3->f0x0_64 = sub_140324c10(v19, (uint32_t)(v18 << 1), 8) /* likely */;
            }
            v11 = *(uint32_u *)local_10;
        }
        memcpy(a3->f0x0_64 + ((int64_t)(v15 ? v14 : v14 - 1) << 1), local_18, (int64_t)(int32_t)v11 << 1) /* likely */;
        v12 = *(uint32_u *)local_20;
    }
    if ((uint32_t)v12 != 0) {
        v20 = a3->f0x8_32;
        v21 = v20 == 0;
        v22 = v20 + (v21 ? (uint32_t)v12 : (uint32_t)(v12 - 1));
        a3->f0x8_32 = v22;
        v23 = a3->f0xc_32;
        if (v22 > v23) {
            v24 = sub_1402d7bd0((uint32_t)v22, (uint32_t)v23, 2);
            a3->f0xc_32 = v24;
            v25 = a3->f0x0_64;
            if (v25 != 0 || (int32_t)v24 >= 1) {
                a3->f0x0_64 = sub_140324c10(v25, (uint32_t)(v24 << 1), 8) /* likely */;
            }
            v12 = *(uint32_u *)local_20;
        }
        memcpy(a3->f0x0_64 + ((int64_t)(v21 ? v20 : v20 - 1) << 1), local_28, (int64_t)(int32_t)v12 << 1) /* likely */;
    }
    *(uint64_u *)local_20 = 0;
    v26 = local_28;
    if (v26 != 0) {
        sub_140324820(v26) /* likely */;
        local_28 = 0;
    }
    *(uint64_u *)local_10 = 0;
    v27 = local_18;
    if (v27 != 0) {
        sub_140324820(v27) /* likely */;
    }
    return;
}
