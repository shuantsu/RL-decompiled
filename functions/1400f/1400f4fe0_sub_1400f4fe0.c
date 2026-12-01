/* sub_1400f4fe0 @ 0x1400f4fe0
 * 805 bytes, 27 blocks, 177 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400f5310, unwind sub_1400f53f0, unwind sub_1400f5590, unwind sub_1400f55b0, unwind sub_1400f55d0, unwind sub_1400f55f0
 * calls:
 *   0x1400f503b class_141fff7e0::class_141fff7e0 (2)
 *   0x1400f5048 class_141fff7e0::class_141fff7e0 (2)
 *   0x1400f505e class_141fff7e0::class_141fff7e0 (2)
 *   0x1400f5078 sub_1400f4610
 *   0x1400f5151 free (import)
 *   0x1400f5221 free (import)
 *   0x1400f52f1 free (import)
 * structure: 16 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 *   0x142002818 g_142002818 stored
 * interface:
 *   signature: void sub_1400f4fe0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400f4720_0 (likely: the first parameter of 4 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1400f4fe0 sub_1400f4fe0 (805 bytes)
// likely: that there is no result (heuristic)
void sub_1400f4fe0(void *a1, void *a2)
{
    uint64_t v1, v2, v3, v4, v7, v8, v9, v10, v12, v13, v14, v17, v18, v19, v20, v22, v23, v24, v27, v28,
        v29, v30;
    void *v5, *v6, *v11, *v15, *v16, *v21, *v25, *v26, *v31;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_98;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_68;
    uint64_t local_60;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_30;

    local_30 = 0xfffffffffffffffe;
    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 < 161) {
        return;
    }
    local_d0 = (uint64_t)&g_142002818;
    class_141fff7e0__ctor_2((struct class_141fff7e0 *)&local_c8, a2 - 152);
    class_141fff7e0__ctor_2((struct class_141fff7e0 *)&local_98, a2 - 104);
    local_68 = *(uint8_t *)(a2 - 56);
    class_141fff7e0__ctor_2((struct class_141fff7e0 *)&local_60, a2 - 48);
    sub_1400f4610(a1, v1 / 160 - 1, 0, &local_d0);
    local_60 = (uint64_t)&g_141fff7e0;
    v2 = local_50;
    v3 = local_48;
    v4 = v2 < v3 ? v2 : v3;
    v5 = (void *)local_40;
    if (v4 != 0) {
        v6 = v5 + (v4 << 3);
        v7 = v4 & 7;
        if (v7 == 0) {
            v8 = v4;
        } else {
            v9 = 0;
            do {
                v6 = v6 - 8;
                *(uint64_u *)v6 = 0;
                v9 = v9 + 1;
            } while (v7 != v9);
            v8 = v4 - v9;
        }
        if (v4 - 1 >= 7) {
            v10 = 0;
            do {
                v11 = v6 + (v10 << 3);
                *(uint64_u *)(v11 - 8) = 0;
                *(uint64_u *)(v11 - 16) = 0;
                *(uint64_u *)(v11 - 24) = 0;
                *(uint64_u *)(v11 - 32) = 0;
                *(uint64_u *)(v11 - 40) = 0;
                *(uint64_u *)(v11 - 48) = 0;
                *(uint64_u *)(v11 - 56) = 0;
                *(uint64_u *)(v11 - 64) = 0;
                v10 = v10 - 8;
            } while (-v8 != v10);
        }
    }
    free(v5) /* likely */;
    local_d0 = (uint64_t)&g_142002818;
    local_98 = (uint64_t)&g_141fff7e0;
    v12 = local_88;
    v13 = local_80;
    v14 = v12 < v13 ? v12 : v13;
    v15 = (void *)local_78;
    if (v14 != 0) {
        v16 = v15 + (v14 << 3);
        v17 = v14 & 7;
        if (v17 == 0) {
            v18 = v14;
        } else {
            v19 = 0;
            do {
                v16 = v16 - 8;
                *(uint64_u *)v16 = 0;
                v19 = v19 + 1;
            } while (v17 != v19);
            v18 = v14 - v19;
        }
        if (v14 - 1 >= 7) {
            v20 = 0;
            do {
                v21 = v16 + (v20 << 3);
                *(uint64_u *)(v21 - 8) = 0;
                *(uint64_u *)(v21 - 16) = 0;
                *(uint64_u *)(v21 - 24) = 0;
                *(uint64_u *)(v21 - 32) = 0;
                *(uint64_u *)(v21 - 40) = 0;
                *(uint64_u *)(v21 - 48) = 0;
                *(uint64_u *)(v21 - 56) = 0;
                *(uint64_u *)(v21 - 64) = 0;
                v20 = v20 - 8;
            } while (-v18 != v20);
        }
    }
    free(v15) /* likely */;
    local_c8 = (uint64_t)&g_141fff7e0;
    v22 = local_b8;
    v23 = local_b0;
    v24 = v22 < v23 ? v22 : v23;
    v25 = (void *)local_a8;
    if (v24 == 0) {
        free(v25) /* likely */;
        return;
    }
    v26 = v25 + (v24 << 3);
    v27 = v24 & 7;
    if (v27 == 0) {
        v28 = v24;
    } else {
        v29 = 0;
        do {
            v26 = v26 - 8;
            *(uint64_u *)v26 = 0;
            v29 = v29 + 1;
        } while (v27 != v29);
        v28 = v24 - v29;
    }
    if (v24 - 1 >= 7) {
        v30 = 0;
        do {
            v31 = v26 + (v30 << 3);
            *(uint64_u *)(v31 - 8) = 0;
            *(uint64_u *)(v31 - 16) = 0;
            *(uint64_u *)(v31 - 24) = 0;
            *(uint64_u *)(v31 - 32) = 0;
            *(uint64_u *)(v31 - 40) = 0;
            *(uint64_u *)(v31 - 48) = 0;
            *(uint64_u *)(v31 - 56) = 0;
            *(uint64_u *)(v31 - 64) = 0;
            v30 = v30 - 8;
        } while (-v28 != v30);
    }
    free(v25) /* likely */;
    return;
}
