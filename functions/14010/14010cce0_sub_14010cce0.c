/* sub_14010cce0 @ 0x14010cce0
 * 1087 bytes, 39 blocks, 249 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14010d120, unwind sub_14010d210, unwind sub_14010d300, unwind sub_14010d3f0, unwind sub_14010d4e0, unwind sub_14010d510, unwind sub_14010d540, unwind sub_14010d570
 * calls:
 *   0x14010cd2a sub_1400b4a00
 *   0x14010cd44 sub_14009f510
 *   0x14010cd59 class_141fff7e0::class_141fff7e0 (4)
 *   0x14010cd64 class_141fff7e0::class_141fff7e0 (4)
 *   0x14010cd74 sub_1400b21d0
 *   0x14010cd84 sub_1400b03f0
 *   0x14010cd91 sub_1400b4cb0
 *   0x14010ce64 free (import)
 *   0x14010cf31 free (import)
 *   0x14010d001 free (import)
 *   0x14010d0d1 free (import)
 * structure: 24 ifs, 0 switches, 9 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * interface:
 *   signature: void sub_14010cce0(i64 a0@rcx, i16 a1@rdx, i64 a2@r8, i64 a3@r9, i16 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 2 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14010cce0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1400b21d0_0; /* likely: accessed elsewhere (types.h) */

struct class_141fff7e0; /* likely: a class, its layout is in types.h */

struct s_14010cce0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14010cce0_0) == 32, "");

// 0x14010cce0 sub_14010cce0 (1087 bytes)
// likely: that there is no result (heuristic)
void sub_14010cce0(struct s_14010cce0_0 *a1, uint16_t a2, struct class_141fff7e0 *a3, struct s_1400b21d0_0 *a4, uint16_t a5)
{
    uint16_t v1;
    uint64_t v2, v4, v6, v7, v8, v9, v10, v13, v14, v15, v17, v18, v19, v22, v23, v24, v26, v27, v28,
        v31, v32, v33, v35, v36, v37, v40, v41, v42;
    int64_t v3;
    uint32_t v5;
    void *v11, *v12, *v16, *v20, *v21, *v25, *v29, *v30, *v34, *v38, *v39, *v43, *v44, *v45;
    uint64_t local_110;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e0;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b0;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_80;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_4c;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    v1 = a5;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x18_64;
    v3 = a2;
    v4 = sub_1400b4a00(a3, v3);
    v5 = a2;
    v6 = v1 * (v5 - (uint32_t)v4) % v5;
    if ((uint32_t)sub_14009f510(a3) <= 1) {
        class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_110, v3);
        class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_80, v6);
        sub_1400b21d0(a4, &local_b0, &local_80);
        sub_1400b03f0(a3, &local_e0, &local_b0);
        v7 = sub_1400b4cb0(&local_e0, &local_110);
        local_e0 = (uint64_t)&g_141fff7e0;
        v8 = local_d0;
        v9 = local_c8;
        v10 = v8 < v9 ? v8 : v9;
        v11 = (void *)local_c0;
        if (v10 == 0) {
            v12 = (void *)__clobbered_rdx;
        } else {
            v12 = v11 + (v10 << 3);
            v9 = v10 - 1;
            v13 = v10 & 7;
            if (v13 != 0) {
                v14 = 0;
                do {
                    v12 = v12 - 8;
                    *(uint64_u *)v12 = 0;
                    v14 = v14 + 1;
                } while (v13 != v14);
                v10 = v10 - v14;
            }
            if (v9 >= 7) {
                v10 = -v10;
                v15 = 0;
                do {
                    v16 = v12 + (v15 << 3);
                    *(uint64_u *)(v16 - 8) = 0;
                    *(uint64_u *)(v16 - 16) = 0;
                    *(uint64_u *)(v16 - 24) = 0;
                    *(uint64_u *)(v16 - 32) = 0;
                    *(uint64_u *)(v16 - 40) = 0;
                    *(uint64_u *)(v16 - 48) = 0;
                    *(uint64_u *)(v16 - 56) = 0;
                    *(uint64_u *)(v16 - 64) = 0;
                    v15 = v15 - 8;
                } while (v10 != v15);
            }
        }
        local_4c = v7;
        free(v11, v12, v9, v10) /* likely */;
        local_b0 = (uint64_t)&g_141fff7e0;
        v17 = local_a0;
        v18 = local_98;
        v19 = v17 < v18 ? v17 : v18;
        v20 = (void *)local_90;
        if (v19 == 0) {
            v21 = (void *)__clobbered_rdx;
        } else {
            v21 = v20 + (v19 << 3);
            v18 = v19 - 1;
            v22 = v19 & 7;
            if (v22 != 0) {
                v23 = 0;
                do {
                    v21 = v21 - 8;
                    *(uint64_u *)v21 = 0;
                    v23 = v23 + 1;
                } while (v22 != v23);
                v19 = v19 - v23;
            }
            if (v18 >= 7) {
                v24 = 0;
                do {
                    v25 = v21 + (v24 << 3);
                    *(uint64_u *)(v25 - 8) = 0;
                    *(uint64_u *)(v25 - 16) = 0;
                    *(uint64_u *)(v25 - 24) = 0;
                    *(uint64_u *)(v25 - 32) = 0;
                    *(uint64_u *)(v25 - 40) = 0;
                    *(uint64_u *)(v25 - 48) = 0;
                    *(uint64_u *)(v25 - 56) = 0;
                    *(uint64_u *)(v25 - 64) = 0;
                    v24 = v24 - 8;
                } while (-v19 != v24);
            }
        }
        free(v20, v21, v18) /* likely */;
        local_80 = (uint64_t)&g_141fff7e0;
        v26 = local_70;
        v27 = local_68;
        v28 = v26 < v27 ? v26 : v27;
        v29 = (void *)local_60;
        if (v28 == 0) {
            v30 = (void *)__clobbered_rdx;
        } else {
            v30 = v29 + (v28 << 3);
            v27 = v28 - 1;
            v31 = v28 & 7;
            if (v31 != 0) {
                v32 = 0;
                do {
                    v30 = v30 - 8;
                    *(uint64_u *)v30 = 0;
                    v32 = v32 + 1;
                } while (v31 != v32);
                v28 = v28 - v32;
            }
            if (v27 >= 7) {
                v33 = 0;
                do {
                    v34 = v30 + (v33 << 3);
                    *(uint64_u *)(v34 - 8) = 0;
                    *(uint64_u *)(v34 - 16) = 0;
                    *(uint64_u *)(v34 - 24) = 0;
                    *(uint64_u *)(v34 - 32) = 0;
                    *(uint64_u *)(v34 - 40) = 0;
                    *(uint64_u *)(v34 - 48) = 0;
                    *(uint64_u *)(v34 - 56) = 0;
                    *(uint64_u *)(v34 - 64) = 0;
                    v33 = v33 - 8;
                } while (-v28 != v33);
            }
        }
        free(v29, v30, v27) /* likely */;
        local_110 = (uint64_t)&g_141fff7e0;
        v35 = local_100;
        v36 = local_f8;
        v37 = v35 < v36 ? v35 : v36;
        v38 = (void *)local_f0;
        if (v37 == 0) {
            v39 = (void *)__clobbered_rdx;
        } else {
            v39 = v38 + (v37 << 3);
            v36 = v37 - 1;
            v40 = v37 & 7;
            if (v40 != 0) {
                v41 = 0;
                do {
                    v39 = v39 - 8;
                    *(uint64_u *)v39 = 0;
                    v41 = v41 + 1;
                } while (v40 != v41);
                v37 = v37 - v41;
            }
            if (v36 >= 7) {
                v42 = 0;
                do {
                    v43 = v39 + (v42 << 3);
                    *(uint64_u *)(v43 - 8) = 0;
                    *(uint64_u *)(v43 - 16) = 0;
                    *(uint64_u *)(v43 - 24) = 0;
                    *(uint64_u *)(v43 - 32) = 0;
                    *(uint64_u *)(v43 - 40) = 0;
                    *(uint64_u *)(v43 - 48) = 0;
                    *(uint64_u *)(v43 - 56) = 0;
                    *(uint64_u *)(v43 - 64) = 0;
                    v42 = v42 - 8;
                } while (-v37 != v42);
            }
        }
        free(v38, v39, v36) /* likely */;
        v6 = v6 + (local_4c == 0 ? v3 : 0);
    }
    v44 = (void *)a1->f0x0_64;
    while (v6 < v2) {
        v45 = v44 + (v6 >> 5 << 2);
        *(uint32_u *)v45 = *(uint32_u *)v45 | ((uint32_t)1 << ((uint8_t)v6 & 0x1f));
        v6 = v6 + v3;
    }
    return;
}
