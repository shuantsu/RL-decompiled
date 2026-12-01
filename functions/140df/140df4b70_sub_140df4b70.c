/* sub_140df4b70 @ 0x140df4b70
 * 743 bytes, 37 blocks, 192 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140df4bb2 (indirect)
 *   0x140df4bdd (indirect)
 *   0x140df4c6f sub_1402d7bd0
 *   0x140df4c95 sub_140324c10
 *   0x140df4d1b (indirect)
 *   0x140df4d5f (indirect)
 *   0x140df4daf (indirect)
 *   0x140df4df6 (indirect)
 *   0x140df4e31 (indirect)
 * structure: 20 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: i64@rax sub_140df4b70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140df4b70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df4b70_1) == 48, "");

struct s_140df4b70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64; /* pointer */
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint64_t f0xb8_64; /* pointer */
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[4];
    uint64_t f0xc8_64; /* pointer */
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df4b70_0) == 216, "");

// 0x140df4b70 sub_140df4b70 (743 bytes)
// likely: the result (heuristic)
uint64_t sub_140df4b70(struct s_140df4b70_0 *a1, struct s_140df4b70_1 *a2)
{
    void *v1, *v4, *v9, *v12, *v21, *v24, *v29, *v35, *v40, *v45;
    uint64_t v2, v3, v5, v6, v7, v8, v11, v13, v14, v19, v20, v22, v25, v27, v30, v32, v34, v37, v39,
        v41, v43, v46;
    int32_t v10, v16, v17, v18, v23, v26, v28, v31, v33, v36, v38, v42, v47;
    int64_t v15;
    uint32_t v44;
    uint128_t local_28;
    uint8_t local_18[16];

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    *(uint128_u *)local_18 = 0;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, local_18) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = (uint64_t)v4 + 1;
    a2->f0x28_64 = v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        v5 = ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    v7 = *(uint64_u *)local_18;
    if (v7 == 0) {
        return v5;
    }
    v8 = *(uint64_u *)&local_18[8];
    if (v8 == 0) {
        return v5;
    }
    v9 = (void *)a1->f0xc8_64;
    v10 = a1->f0xd0_32;
    v11 = (int64_t)v10 << 4;
    v12 = v9;
    for (;;) {
        if ((uint64_t)v12 < v11 + (uint64_t)v9) {
            v13 = *(uint64_u *)v12;
            if (v13 == 0) {
                v14 = 0;
            } else {
                v14 = *(uint64_u *)(v12 + 8);
            }
            if (v14 != v8 || v13 != v7) goto continue_140df4c3b;
            v15 = (uint64_t)v12 - (uint64_t)v9;
            if ((uint32_t)((uint64_t)v15 >> 4) != -1) {
                v5 = v15 >> 4;
                break;
            }
        }
        v16 = v10 + 1;
        a1->f0xd0_32 = v16;
        v17 = a1->f0xd4_32;
        if (v16 > v17) {
            v18 = (uint32_t)sub_1402d7bd0((uint32_t)v16, (uint32_t)v17, 16);
            a1->f0xd4_32 = v18;
            v19 = a1->f0xc8_64;
            if (v19 != 0 || v18 >= 1) {
                a1->f0xc8_64 = sub_140324c10(v19, (uint32_t)(v18 << 4), 8) /* likely */;
                v7 = __clobbered_r9;
            } else {
                v7 = __clobbered_r9;
            }
        }
        v20 = a1->f0xc8_64 + v11;
        *(uint64_u *)v20 = 0;
        v21 = (void *)(v20 + 8);
        *(uint64_u *)v21 = 0;
        *(uint64_u *)v20 = *(uint64_u *)local_18;
        v5 = *(uint64_u *)local_18 != 0 ? *(uint64_u *)&local_18[8] : 0;
        *(uint64_u *)v21 = v5;
        if (*(uint64_u *)local_18 == 0 || *(uint64_u *)&local_18[8] == 0) break;
        if ((int32_t)a1->f0x80_32 >= 1) {
            v22 = 0;
            v23 = 0;
            do {
                v24 = (void *)(*(uint64_u *)local_18 != 0 ? *(uint64_u *)&local_18[8] : 0);
                v25 = v22 + a1->f0x78_64;
                v5 = VCALL(v24, 2)(v24, *(uint64_u *)v25, *(uint64_u *)(v25 + 8)) /* likely */;
                v26 = v23 + 1;
                v22 = v22 + 16;
                v23 = v26;
            } while (v23 < (int32_t)a1->f0x80_32);
            v7 = __clobbered_r9;
        }
        if ((int32_t)a1->f0x90_32 >= 1) {
            v27 = 0;
            v28 = 0;
            do {
                v29 = (void *)(*(uint64_u *)local_18 != 0 ? *(uint64_u *)&local_18[8] : 0);
                v30 = a1->f0x88_64 + v27;
                v5 = VCALL(v29, 3)(v29, *(uint64_u *)v30, *(uint32_u *)(v30 + 8)) /* likely */;
                v31 = v28 + 1;
                v27 = v27 + 12;
                v28 = v31;
            } while (v28 < (int32_t)a1->f0x90_32);
            v7 = __clobbered_r9;
        }
        if ((int32_t)a1->f0xa0_32 >= 1) {
            v32 = 0;
            v33 = 0;
            do {
                v34 = v32 + a1->f0x98_64;
                v35 = (void *)(*(uint64_u *)local_18 != 0 ? *(uint64_u *)&local_18[8] : 0);
                v5 = VCALL(v35, 4)(v35, *(uint64_u *)v34, &local_28, v7, *(uint64_u *)(v34 + 8), *(uint32_u *)(v34 + 16)) /* likely */;
                v36 = v33 + 1;
                v32 = v32 + 20;
                v7 = __clobbered_r9;
                v33 = v36;
            } while (v33 < (int32_t)a1->f0xa0_32);
        }
        if ((int32_t)a1->f0xb0_32 >= 1) {
            v37 = 0;
            v38 = 0;
            do {
                v39 = a1->f0xa8_64 + v37;
                v40 = (void *)(*(uint64_u *)local_18 != 0 ? *(uint64_u *)&local_18[8] : 0);
                v41 = *(uint64_u *)v39;
                local_28 = *(uint128_u *)(v39 + 8);
                v5 = VCALL(v40, 5)(v40, v41, &local_28) /* likely */;
                v42 = v38 + 1;
                v37 = v37 + 24;
                v38 = v42;
            } while (v38 < (int32_t)a1->f0xb0_32);
        }
        if ((int32_t)a1->f0xc0_32 < 1) break;
        v43 = 0;
        v44 = 0;
        for (;;) {
            v45 = (void *)(*(uint64_u *)local_18 != 0 ? *(uint64_u *)&local_18[8] : 0);
            v46 = a1->f0xb8_64 + v43;
            v5 = VCALL(v45, 6)(v45, *(uint64_u *)v46, *(uint64_u *)(v46 + 8)) /* likely */;
            v47 = v44 + 1;
            if (v47 >= (int32_t)a1->f0xc0_32) {
                return v5;
            }
            v43 = v43 + 16;
            v44 = v47;
        }
    continue_140df4c3b:
        v12 = v12 + 16;
    }
    return v5;
}
