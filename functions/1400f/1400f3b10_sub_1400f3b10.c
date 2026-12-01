/* sub_1400f3b10 @ 0x1400f3b10
 * 855 bytes, 28 blocks, 190 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400f3e70, unwind sub_1400f3f70, unwind sub_1400f4150, unwind sub_1400f4180, unwind sub_1400f41b0, unwind sub_1400f41e0
 * calls:
 *   0x1400f3b8b class_141fff7e0::class_141fff7e0 (2)
 *   0x1400f3b9c class_141fff7e0::class_141fff7e0 (2)
 *   0x1400f3bb5 class_141fff7e0::class_141fff7e0 (2)
 *   0x1400f3bc7 sub_1400f4490
 *   0x1400f3c91 free (import)
 *   0x1400f3d71 free (import)
 *   0x1400f3e41 free (import)
 * structure: 17 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 *   0x142002818 g_142002818 stored
 * interface:
 *   signature: void sub_1400f3b10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400f4720_0 (likely: the first parameter of 4 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1400f3b10 sub_1400f3b10 (855 bytes)
// likely: that there is no result (heuristic)
void sub_1400f3b10(void *a1, void *a2)
{
    int64_t v1, v2, v3, v4;
    void *v5, *v9, *v10, *v15, *v19, *v20, *v25, *v29, *v30, *v35;
    uint64_t v6, v7, v8, v11, v12, v13, v14, v16, v17, v18, v21, v22, v23, v24, v26, v27, v28, v31, v32,
        v33, v34;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b0;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_80;
    uint64_t local_78;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (v1 < 161) {
        return;
    }
    v2 = (v1 >> 5) * -3689348814741910323;
    v3 = v2 >> 1;
    for (;;) {
        v4 = v3 - 1;
        local_e8 = (uint64_t)&g_142002818;
        v5 = a1 + v4 * 160;
        class_141fff7e0__ctor_2((struct class_141fff7e0 *)&local_e0, v5 + 8);
        class_141fff7e0__ctor_2((struct class_141fff7e0 *)&local_b0, v5 + 56);
        local_80 = *(uint8_t *)(v5 + 104);
        class_141fff7e0__ctor_2((struct class_141fff7e0 *)&local_78, v5 + 112);
        sub_1400f4490(a1, v4, v2, &local_e8);
        local_78 = (uint64_t)&g_141fff7e0;
        v6 = local_68;
        v7 = local_60;
        v8 = v6 < v7 ? v6 : v7;
        v9 = (void *)local_58;
        if (v8 != 0) {
            v10 = v9 + (v8 << 3);
            v11 = v8 & 7;
            if (v11 == 0) {
                v12 = v8;
            } else {
                v13 = 0;
                do {
                    v10 = v10 - 8;
                    *(uint64_u *)v10 = 0;
                    v13 = v13 + 1;
                } while (v11 != v13);
                v12 = v8 - v13;
            }
            if (v8 - 1 >= 7) {
                v14 = 0;
                do {
                    v15 = v10 + (v14 << 3);
                    *(uint64_u *)(v15 - 8) = 0;
                    *(uint64_u *)(v15 - 16) = 0;
                    *(uint64_u *)(v15 - 24) = 0;
                    *(uint64_u *)(v15 - 32) = 0;
                    *(uint64_u *)(v15 - 40) = 0;
                    *(uint64_u *)(v15 - 48) = 0;
                    *(uint64_u *)(v15 - 56) = 0;
                    *(uint64_u *)(v15 - 64) = 0;
                    v14 = v14 - 8;
                } while (-v12 != v14);
            }
        }
        free(v9) /* likely */;
        local_e8 = (uint64_t)&g_142002818;
        local_b0 = (uint64_t)&g_141fff7e0;
        v16 = local_a0;
        v17 = local_98;
        v18 = v16 < v17 ? v16 : v17;
        v19 = (void *)local_90;
        if (v18 != 0) {
            v20 = v19 + (v18 << 3);
            v21 = v18 & 7;
            if (v21 == 0) {
                v22 = v18;
            } else {
                v23 = 0;
                do {
                    v20 = v20 - 8;
                    *(uint64_u *)v20 = 0;
                    v23 = v23 + 1;
                } while (v21 != v23);
                v22 = v18 - v23;
            }
            if (v18 - 1 >= 7) {
                v24 = 0;
                do {
                    v25 = v20 + (v24 << 3);
                    *(uint64_u *)(v25 - 8) = 0;
                    *(uint64_u *)(v25 - 16) = 0;
                    *(uint64_u *)(v25 - 24) = 0;
                    *(uint64_u *)(v25 - 32) = 0;
                    *(uint64_u *)(v25 - 40) = 0;
                    *(uint64_u *)(v25 - 48) = 0;
                    *(uint64_u *)(v25 - 56) = 0;
                    *(uint64_u *)(v25 - 64) = 0;
                    v24 = v24 - 8;
                } while (-v22 != v24);
            }
        }
        free(v19) /* likely */;
        local_e0 = (uint64_t)&g_141fff7e0;
        v26 = local_d0;
        v27 = local_c8;
        v28 = v26 < v27 ? v26 : v27;
        v29 = (void *)local_c0;
        if (v28 == 0) goto continue_b26;
        v30 = v29 + (v28 << 3);
        v31 = v28 & 7;
        if (v31 == 0) {
            v32 = v28;
        } else {
            v33 = 0;
            do {
                v30 = v30 - 8;
                *(uint64_u *)v30 = 0;
                v33 = v33 + 1;
            } while (v31 != v33);
            v32 = v28 - v33;
        }
        if (v28 - 1 < 7) goto continue_b26;
        v34 = 0;
        do {
            v35 = v30 + (v34 << 3);
            *(uint64_u *)(v35 - 8) = 0;
            *(uint64_u *)(v35 - 16) = 0;
            *(uint64_u *)(v35 - 24) = 0;
            *(uint64_u *)(v35 - 32) = 0;
            *(uint64_u *)(v35 - 40) = 0;
            *(uint64_u *)(v35 - 48) = 0;
            *(uint64_u *)(v35 - 56) = 0;
            *(uint64_u *)(v35 - 64) = 0;
            v34 = v34 - 8;
        } while (-v32 != v34);
    continue_b26:
        free(v29) /* likely */;
        if (v3 > 1) {
            v3 = v4;
        } else {
            break;
        }
    }
    return;
}
