/* sub_1400f4720 @ 0x1400f4720
 * 855 bytes, 27 blocks, 191 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400f4a80, unwind sub_1400f4b70, unwind sub_1400f4d20, unwind sub_1400f4d40, unwind sub_1400f4d60, unwind sub_1400f4d80
 * calls:
 *   0x1400f4770 class_141fff7e0::class_141fff7e0 (2)
 *   0x1400f4780 class_141fff7e0::class_141fff7e0 (2)
 *   0x1400f4796 class_141fff7e0::class_141fff7e0 (2)
 *   0x1400f47a2 sub_1400a1ae0
 *   0x1400f47ae sub_1400a1ae0
 *   0x1400f47c0 sub_1400a1ae0
 *   0x1400f47ea sub_1400f4490
 *   0x1400f48c1 free (import)
 *   0x1400f4991 free (import)
 *   0x1400f4a61 free (import)
 * structure: 16 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 *   0x142002818 g_142002818 stored
 * interface:
 *   signature: void sub_1400f4720(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400f4720_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1400f4720_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f4720_0) == 105, "");

// 0x1400f4720 sub_1400f4720 (855 bytes)
// likely: that there is no result (heuristic)
void sub_1400f4720(struct s_1400f4720_0 *a1, void *a2)
{
    void *v1, *v2, *v3, *v4, *v8, *v9, *v14, *v18, *v19, *v24, *v28, *v29, *v34;
    uint64_t v5, v6, v7, v10, v11, v12, v13, v15, v16, v17, v20, v21, v22, v23, v25, v26, v27, v30, v31,
        v32, v33;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a0;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_70;
    uint64_t local_68;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_38;

    local_38 = 0xfffffffffffffffe;
    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 161) {
        return;
    }
    local_d8 = (uint64_t)&g_142002818;
    v1 = a2 - 152;
    class_141fff7e0__ctor_2((struct class_141fff7e0 *)&local_d0, v1);
    v2 = a2 - 104;
    class_141fff7e0__ctor_2((struct class_141fff7e0 *)&local_a0, v2);
    v3 = a2 - 56;
    local_70 = *(uint8_t *)v3;
    v4 = a2 - 48;
    class_141fff7e0__ctor_2((struct class_141fff7e0 *)&local_68, v4);
    sub_1400a1ae0(v1, (void *)a1 + 8);
    sub_1400a1ae0(v2, (void *)a1 + 56);
    *(uint8_t *)v3 = a1->f0x68_8;
    sub_1400a1ae0(v4, (void *)a1 + 112);
    sub_1400f4490(a1, 0, ((int64_t)((uint64_t)a2 - 160 - (uint64_t)a1) >> 5) * -3689348814741910323, &local_d8);
    local_68 = (uint64_t)&g_141fff7e0;
    v5 = local_58;
    v6 = local_50;
    v7 = v5 < v6 ? v5 : v6;
    v8 = (void *)local_48;
    if (v7 != 0) {
        v9 = v8 + (v7 << 3);
        v10 = v7 & 7;
        if (v10 == 0) {
            v11 = v7;
        } else {
            v12 = 0;
            do {
                v9 = v9 - 8;
                *(uint64_u *)v9 = 0;
                v12 = v12 + 1;
            } while (v10 != v12);
            v11 = v7 - v12;
        }
        if (v7 - 1 >= 7) {
            v13 = 0;
            do {
                v14 = v9 + (v13 << 3);
                *(uint64_u *)(v14 - 8) = 0;
                *(uint64_u *)(v14 - 16) = 0;
                *(uint64_u *)(v14 - 24) = 0;
                *(uint64_u *)(v14 - 32) = 0;
                *(uint64_u *)(v14 - 40) = 0;
                *(uint64_u *)(v14 - 48) = 0;
                *(uint64_u *)(v14 - 56) = 0;
                *(uint64_u *)(v14 - 64) = 0;
                v13 = v13 - 8;
            } while (-v11 != v13);
        }
    }
    free(v8) /* likely */;
    local_d8 = (uint64_t)&g_142002818;
    local_a0 = (uint64_t)&g_141fff7e0;
    v15 = local_90;
    v16 = local_88;
    v17 = v15 < v16 ? v15 : v16;
    v18 = (void *)local_80;
    if (v17 != 0) {
        v19 = v18 + (v17 << 3);
        v20 = v17 & 7;
        if (v20 == 0) {
            v21 = v17;
        } else {
            v22 = 0;
            do {
                v19 = v19 - 8;
                *(uint64_u *)v19 = 0;
                v22 = v22 + 1;
            } while (v20 != v22);
            v21 = v17 - v22;
        }
        if (v17 - 1 >= 7) {
            v23 = 0;
            do {
                v24 = v19 + (v23 << 3);
                *(uint64_u *)(v24 - 8) = 0;
                *(uint64_u *)(v24 - 16) = 0;
                *(uint64_u *)(v24 - 24) = 0;
                *(uint64_u *)(v24 - 32) = 0;
                *(uint64_u *)(v24 - 40) = 0;
                *(uint64_u *)(v24 - 48) = 0;
                *(uint64_u *)(v24 - 56) = 0;
                *(uint64_u *)(v24 - 64) = 0;
                v23 = v23 - 8;
            } while (-v21 != v23);
        }
    }
    free(v18) /* likely */;
    local_d0 = (uint64_t)&g_141fff7e0;
    v25 = local_c0;
    v26 = local_b8;
    v27 = v25 < v26 ? v25 : v26;
    v28 = (void *)local_b0;
    if (v27 == 0) {
        free(v28) /* likely */;
        return;
    }
    v29 = v28 + (v27 << 3);
    v30 = v27 & 7;
    if (v30 == 0) {
        v31 = v27;
    } else {
        v32 = 0;
        do {
            v29 = v29 - 8;
            *(uint64_u *)v29 = 0;
            v32 = v32 + 1;
        } while (v30 != v32);
        v31 = v27 - v32;
    }
    if (v27 - 1 >= 7) {
        v33 = 0;
        do {
            v34 = v29 + (v33 << 3);
            *(uint64_u *)(v34 - 8) = 0;
            *(uint64_u *)(v34 - 16) = 0;
            *(uint64_u *)(v34 - 24) = 0;
            *(uint64_u *)(v34 - 32) = 0;
            *(uint64_u *)(v34 - 40) = 0;
            *(uint64_u *)(v34 - 48) = 0;
            *(uint64_u *)(v34 - 56) = 0;
            *(uint64_u *)(v34 - 64) = 0;
            v33 = v33 - 8;
        } while (-v31 != v33);
    }
    free(v28) /* likely */;
    return;
}
