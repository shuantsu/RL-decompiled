/* sub_140134860 @ 0x140134860
 * 809 bytes, 25 blocks, 185 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140134b90, unwind sub_140134c80, unwind sub_140134d70, unwind sub_140134e60, unwind sub_140134e80, unwind sub_140134ea0
 * calls:
 *   0x140134890 (indirect)
 *   0x14013489c (indirect)
 *   0x1401348a2 sub_1400a7890
 *   0x1401348ac sub_140121db0
 *   0x1401348b8 sub_1400a1530
 *   0x1401348c5 class_141fff7e0::class_141fff7e0 (4)
 *   0x1401348d0 (indirect)
 *   0x1401348dd sub_1400b0580
 *   0x1401348f0 sub_1400b4cb0
 *   0x140134901 class_141fff7e0::class_141fff7e0 (2)
 *   0x1401349d1 free (import)
 *   0x140134aa1 free (import)
 *   0x140134b71 free (import)
 * structure: 15 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * interface:
 *   signature: i64@rax sub_140134860(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141fff7e0; /* likely: a class, its layout is in types.h */

struct s_1400a7890_0; /* likely: accessed elsewhere (types.h) */

struct s_1400b0580_0; /* likely: accessed elsewhere (types.h) */

// 0x140134860 sub_140134860 (809 bytes)
// likely: the result (heuristic)
struct class_141fff7e0 *sub_140134860(void *a1, struct class_141fff7e0 *a2)
{
    void *v1, *v6, *v7, *v12, *v16, *v17, *v22, *v26, *v27, *v32;
    uint32_t v2;
    uint64_t v3, v4, v5, v8, v9, v10, v11, v13, v14, v15, v18, v19, v20, v21, v23, v24, v25, v28, v29,
        v30, v31;
    uint64_t local_c8;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_98;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_68;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_38;

    local_38 = 0xfffffffffffffffe;
    v1 = a1 - 8;
    v2 = (uint32_t)VCALL(v1, 6)(v1) /* likely */;
    sub_1400a1530(&local_c8, (uint32_t)(sub_140121db0((uint32_t)sub_1400a7890(VCALL(v1, 4)(v1) /* likely */) * v2) << 1));
    class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_68, 1);
    sub_1400b0580(VCALL(a1, 8)(a1) /* likely */, &local_98, &local_68);
    class_141fff7e0__ctor_2(a2, (int32_t)sub_1400b4cb0(&local_c8, &local_98) < 0 ? (uint64_t)&local_c8 : (uint64_t)&local_98);
    local_98 = (uint64_t)&g_141fff7e0;
    v3 = local_88;
    v4 = local_80;
    v5 = v3 < v4 ? v3 : v4;
    v6 = (void *)local_78;
    if (v5 != 0) {
        v7 = v6 + (v5 << 3);
        v8 = v5 & 7;
        if (v8 == 0) {
            v9 = v5;
        } else {
            v10 = 0;
            do {
                v7 = v7 - 8;
                *(uint64_u *)v7 = 0;
                v10 = v10 + 1;
            } while (v8 != v10);
            v9 = v5 - v10;
        }
        if (v5 - 1 >= 7) {
            v11 = 0;
            do {
                v12 = v7 + (v11 << 3);
                *(uint64_u *)(v12 - 8) = 0;
                *(uint64_u *)(v12 - 16) = 0;
                *(uint64_u *)(v12 - 24) = 0;
                *(uint64_u *)(v12 - 32) = 0;
                *(uint64_u *)(v12 - 40) = 0;
                *(uint64_u *)(v12 - 48) = 0;
                *(uint64_u *)(v12 - 56) = 0;
                *(uint64_u *)(v12 - 64) = 0;
                v11 = v11 - 8;
            } while (-v9 != v11);
        }
    }
    free(v6) /* likely */;
    local_68 = (uint64_t)&g_141fff7e0;
    v13 = local_58;
    v14 = local_50;
    v15 = v13 < v14 ? v13 : v14;
    v16 = (void *)local_48;
    if (v15 != 0) {
        v17 = v16 + (v15 << 3);
        v18 = v15 & 7;
        if (v18 == 0) {
            v19 = v15;
        } else {
            v20 = 0;
            do {
                v17 = v17 - 8;
                *(uint64_u *)v17 = 0;
                v20 = v20 + 1;
            } while (v18 != v20);
            v19 = v15 - v20;
        }
        if (v15 - 1 >= 7) {
            v21 = 0;
            do {
                v22 = v17 + (v21 << 3);
                *(uint64_u *)(v22 - 8) = 0;
                *(uint64_u *)(v22 - 16) = 0;
                *(uint64_u *)(v22 - 24) = 0;
                *(uint64_u *)(v22 - 32) = 0;
                *(uint64_u *)(v22 - 40) = 0;
                *(uint64_u *)(v22 - 48) = 0;
                *(uint64_u *)(v22 - 56) = 0;
                *(uint64_u *)(v22 - 64) = 0;
                v21 = v21 - 8;
            } while (-v19 != v21);
        }
    }
    free(v16) /* likely */;
    local_c8 = (uint64_t)&g_141fff7e0;
    v23 = local_b8;
    v24 = local_b0;
    v25 = v23 < v24 ? v23 : v24;
    v26 = (void *)local_a8;
    if (v25 == 0) {
        free(v26) /* likely */;
        return a2;
    }
    v27 = v26 + (v25 << 3);
    v28 = v25 & 7;
    if (v28 == 0) {
        v29 = v25;
    } else {
        v30 = 0;
        do {
            v27 = v27 - 8;
            *(uint64_u *)v27 = 0;
            v30 = v30 + 1;
        } while (v28 != v30);
        v29 = v25 - v30;
    }
    if (v25 - 1 >= 7) {
        v31 = 0;
        do {
            v32 = v27 + (v31 << 3);
            *(uint64_u *)(v32 - 8) = 0;
            *(uint64_u *)(v32 - 16) = 0;
            *(uint64_u *)(v32 - 24) = 0;
            *(uint64_u *)(v32 - 32) = 0;
            *(uint64_u *)(v32 - 40) = 0;
            *(uint64_u *)(v32 - 48) = 0;
            *(uint64_u *)(v32 - 56) = 0;
            *(uint64_u *)(v32 - 64) = 0;
            v31 = v31 - 8;
        } while (-v29 != v31);
    }
    free(v26) /* likely */;
    return a2;
}
