/* sub_140df02b0 @ 0x140df02b0
 * 852 bytes, 44 blocks, 247 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140df0301 (indirect)
 *   0x140df0329 (indirect)
 *   0x140df0351 (indirect)
 *   0x140df0379 (indirect)
 *   0x140df03a4 (indirect)
 *   0x140df041d sub_140324c10
 *   0x140df0436 memcpy (import)
 *   0x140df045b sub_140324c10
 *   0x140df049b sub_140324c10
 *   0x140df04bf memcpy (import)
 *   0x140df04f8 sub_140324c10
 *   0x140df051c memcpy (import)
 *   0x140df0555 sub_140324c10
 *   0x140df057b memcpy (import)
 *   0x140df058d sub_1403a3420
 *   0x140df05a2 sub_140324820
 *   0x140df05b8 sub_140324820
 *   0x140df05ce sub_140324820
 *   0x140df05e4 sub_140324820
 * structure: 23 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140df02b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140df02b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df02b0_1) == 48, "");

struct s_140df02b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[16];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df02b0_0) == 188, "");

// 0x140df02b0 sub_140df02b0 (852 bytes)
// likely: that there is no result (heuristic)
void sub_140df02b0(struct s_140df02b0_0 *a1, struct s_140df02b0_1 *a2)
{
    void *v1, *v3, *v5, *v7, *v9, *v10, *v11, *v14;
    uint64_t v2, v4, v6, v8, v13, v19, v20, v22, v23, v27, v28, v32, v33, v36, v37, v38, v39;
    int32_t v12, v15, v17, v21, v25, v26, v30, v31, v35;
    uint32_t v16, v18, v24, v29, v34;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint8_t local_10[8];

    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_48) /* likely */;
    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_18) /* likely */;
    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_28) /* likely */;
    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    v9 = (void *)a2->f0x28_64;
    v10 = v9 + 1;
    a2->f0x28_64 = (uint64_t)v10;
    if (*(uint8_t *)v10 == 65) {
        a2->f0x28_64 = (uint64_t)v9 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v11 = (void *)local_48;
    v12 = *(uint32_u *)local_40;
    if ((uint32_t)v12 == a1->f0x68_32) {
        if (v12 >= 1) {
            v13 = a1->f0x60_64 - (uint64_t)v11;
            v14 = v11;
            v15 = 0;
            do {
                if (*(uint8_t *)v14 != *(uint8_t *)(v14 + v13)) {
                    v16 = 1;
                    goto L_b9;
                }
                v17 = v15 + 1;
                v14 = v14 + 1;
                v15 = v17;
            } while (v15 < v12);
        }
        v16 = 0;
    } else {
        v16 = 1;
    }
L_b9:
    a1->f0xb8_32 = a1->f0xb8_32 & 0xfffffffe;
    a1->f0xb8_32 = a1->f0xb8_32 | v16;
    if ((void *)&a1->f0x60_64 != &local_48) {
        a1->f0x68_32 = 0;
        v18 = a1->f0x6c_32;
        if (v12 < 1) {
            if (v18 != 0) {
                a1->f0x6c_32 = 0;
                v19 = a1->f0x60_64;
                if (v19 != 0) {
                    a1->f0x60_64 = sub_140324c10(v19, 0, 8) /* likely */;
                }
            }
        } else {
            if (v18 == (uint32_t)v12) {
                v20 = (uint32_t)v12;
            } else {
                a1->f0x6c_32 = v12;
                a1->f0x60_64 = sub_140324c10(a1->f0x60_64, (uint32_t)v12, 8) /* likely */;
                v20 = *(uint32_u *)local_40;
                v11 = (void *)local_48;
            }
            memcpy(a1->f0x60_64, v11, (int64_t)(int32_t)v20, v20) /* likely */;
            a1->f0x68_32 = *(uint32_u *)local_40;
        }
    }
    if ((void *)&a1->f0x78_64 != &local_18) {
        v21 = *(uint32_u *)local_10;
        a1->f0x84_32 = v21;
        a1->f0x80_32 = v21;
        v22 = a1->f0x78_64;
        if (v22 != 0 || v21 >= 1) {
            v23 = sub_140324c10(v22, (uint32_t)(v21 << 1), 8) /* likely */;
            a1->f0x78_64 = v23;
            v24 = *(uint32_u *)local_10;
        } else {
            v24 = v21;
            v23 = 0;
        }
        v25 = a1->f0x80_32;
        if (v25 != 0) {
            memcpy(v23, v24 != 0 ? local_18 : (uint64_t)&g_141a682c0, (int64_t)v25 << 1) /* likely */;
        }
    }
    if ((void *)&a1->f0x88_64 != &local_28) {
        v26 = *(uint32_u *)local_20;
        a1->f0x94_32 = v26;
        a1->f0x90_32 = v26;
        v27 = a1->f0x88_64;
        if (v27 != 0 || v26 >= 1) {
            v28 = sub_140324c10(v27, (uint32_t)(v26 << 1), 8) /* likely */;
            a1->f0x88_64 = v28;
            v29 = *(uint32_u *)local_20;
        } else {
            v29 = v26;
            v28 = 0;
        }
        v30 = a1->f0x90_32;
        if (v30 != 0) {
            memcpy(v28, v29 != 0 ? local_28 : (uint64_t)&g_141a682c0, (int64_t)v30 << 1) /* likely */;
        }
    }
    if ((void *)&a1->f0x98_64 != &local_38) {
        v31 = *(uint32_u *)local_30;
        a1->f0xa4_32 = v31;
        a1->f0xa0_32 = v31;
        v32 = a1->f0x98_64;
        if (v32 != 0 || v31 >= 1) {
            v33 = sub_140324c10(v32, (uint32_t)(v31 << 1), 8) /* likely */;
            a1->f0x98_64 = v33;
            v34 = *(uint32_u *)local_30;
        } else {
            v34 = v31;
            v33 = 0;
        }
        v35 = a1->f0xa0_32;
        if (v35 != 0) {
            memcpy(v33, v34 != 0 ? local_38 : (uint64_t)&g_141a682c0, (int64_t)v35 << 1) /* likely */;
        }
    }
    a1->f0x70_32 = (uint32_t)sub_1403a3420(a1->f0x60_64, a1->f0x68_32, 0xdbd884da);
    *(uint64_u *)local_30 = 0;
    v36 = local_38;
    if (v36 != 0) {
        sub_140324820(v36) /* likely */;
        local_38 = 0;
    }
    *(uint64_u *)local_20 = 0;
    v37 = local_28;
    if (v37 != 0) {
        sub_140324820(v37) /* likely */;
        local_28 = 0;
    }
    *(uint64_u *)local_10 = 0;
    v38 = local_18;
    if (v38 != 0) {
        sub_140324820(v38) /* likely */;
        local_18 = 0;
    }
    *(uint64_u *)local_40 = 0;
    v39 = local_48;
    if (v39 != 0) {
        sub_140324820(v39) /* likely */;
    }
    return;
}
