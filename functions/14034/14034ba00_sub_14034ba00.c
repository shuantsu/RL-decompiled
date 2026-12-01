/* sub_14034ba00 @ 0x14034ba00
 * 618 bytes, 29 blocks, 188 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14034ba4e (indirect)
 *   0x14034ba76 (indirect)
 *   0x14034baa1 (indirect)
 *   0x14034baea sub_140324c10
 *   0x14034bb1b sub_1402d7bd0
 *   0x14034bb38 sub_140324c10
 *   0x14034bb57 memcpy (import)
 *   0x14034bb7f sub_1402d7bd0
 *   0x14034bb9c sub_140324c10
 *   0x14034bbe4 sub_1402d7bd0
 *   0x14034bc01 sub_140324c10
 *   0x14034bc21 memcpy (import)
 *   0x14034bc34 sub_140324820
 *   0x14034bc4a sub_140324820
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_14034ba00(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14034ba00_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034ba00_2) == 16, "");

struct s_14034ba00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034ba00_1) == 48, "");

// 0x14034ba00 sub_14034ba00 (618 bytes)
// likely: that there is no result (heuristic)
void sub_14034ba00(uint64_t a1, struct s_14034ba00_1 *a2, struct s_14034ba00_2 *a3)
{
    void *v1, *v3, *v5, *v6;
    uint64_t v2, v4, v11, v12, v17, v18, v23, v24, v25, v31, v32, v33, v34, v35;
    uint32_t v7, v8, v26;
    int32_t v9, v10, v13, v15, v16, v19, v21, v22, v27, v29, v30;
    bool v14, v20, v28;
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
    v9 = (v7 == 0 ? 0 : v7 - 1) + (v8 == 0 ? 2 : v8 + 1);
    v10 = v9 < 1 ? v9 : v9 + 1;
    a3->f0x8_32 = 0;
    if (a3->f0xc_32 == (uint32_t)v10) {
        v11 = v8;
    } else {
        a3->f0xc_32 = v10;
        v12 = a3->f0x0_64;
        if (v12 != 0 || v10 >= 1) {
            a3->f0x0_64 = sub_140324c10(v12, (uint32_t)(v10 << 1), 8) /* likely */;
            v11 = *(uint32_u *)local_10;
        } else {
            v11 = v8;
        }
    }
    if ((uint32_t)v11 != 0) {
        v13 = a3->f0x8_32;
        v14 = v13 == 0;
        v15 = v13 + (v14 ? (uint32_t)v11 : (uint32_t)(v11 - 1));
        a3->f0x8_32 = v15;
        v16 = a3->f0xc_32;
        if (v15 > v16) {
            v17 = sub_1402d7bd0((uint32_t)v15, (uint32_t)v16, 2);
            a3->f0xc_32 = v17;
            v18 = a3->f0x0_64;
            if (v18 != 0 || (int32_t)v17 >= 1) {
                a3->f0x0_64 = sub_140324c10(v18, (uint32_t)(v17 << 1), 8) /* likely */;
            }
            v11 = *(uint32_u *)local_10;
        }
        memcpy(a3->f0x0_64 + ((int64_t)(v14 ? v13 : v13 - 1) << 1), local_18, (int64_t)(int32_t)v11 << 1) /* likely */;
    }
    v19 = a3->f0x8_32;
    v20 = v19 < 1;
    v21 = v19 + ((uint32_t)v20 + 1);
    a3->f0x8_32 = v21;
    v22 = a3->f0xc_32;
    if (v21 > v22) {
        v23 = sub_1402d7bd0((uint32_t)v21, (uint32_t)v22, 2);
        a3->f0xc_32 = v23;
        v24 = a3->f0x0_64;
        if (v24 != 0 || (int32_t)v23 >= 1) {
            a3->f0x0_64 = sub_140324c10(v24, (uint32_t)(v23 << 1), 8) /* likely */;
        }
    }
    v25 = (int64_t)(v20 ? 0 : v19 - 1) << 1;
    *(uint16_u *)(a3->f0x0_64 + v25) = 32;
    *(uint16_u *)(a3->f0x0_64 + v25 + 2) = 0;
    v26 = *(uint32_u *)local_20;
    if (v26 != 0) {
        v27 = a3->f0x8_32;
        v28 = v27 == 0;
        v29 = v27 + (v28 ? v26 : v26 - 1);
        a3->f0x8_32 = v29;
        v30 = a3->f0xc_32;
        if (v29 <= v30) {
            v31 = v26;
        } else {
            v32 = sub_1402d7bd0((uint32_t)v29, (uint32_t)v30, 2);
            a3->f0xc_32 = v32;
            v33 = a3->f0x0_64;
            if (v33 != 0 || (int32_t)v32 >= 1) {
                a3->f0x0_64 = sub_140324c10(v33, (uint32_t)(v32 << 1), 8) /* likely */;
            }
            v31 = *(uint32_u *)local_20;
        }
        memcpy(a3->f0x0_64 + ((int64_t)(v28 ? v27 : v27 - 1) << 1), local_28, (int64_t)(int32_t)v31 << 1, v31) /* likely */;
    }
    *(uint64_u *)local_20 = 0;
    v34 = local_28;
    if (v34 != 0) {
        sub_140324820(v34) /* likely */;
        local_28 = 0;
    }
    *(uint64_u *)local_10 = 0;
    v35 = local_18;
    if (v35 != 0) {
        sub_140324820(v35) /* likely */;
    }
    return;
}
