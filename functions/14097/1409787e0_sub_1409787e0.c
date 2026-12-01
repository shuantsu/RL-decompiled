/* sub_1409787e0 @ 0x1409787e0
 * 850 bytes, 43 blocks, 228 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140978835 sub_140324820
 *   0x140978866 sub_140324c10
 *   0x1409788b7 sub_1402d7bd0
 *   0x1409788d2 sub_140324c10
 *   0x14097898a sub_1402d7bd0
 *   0x1409789a9 sub_140324c10
 *   0x140978a01 (indirect)
 *   0x140978a35 sub_140324820
 *   0x140978a6f memmove (import)
 *   0x140978a83 sub_1402d7bd0
 *   0x140978aa7 sub_140324c10
 *   0x140978ade sub_1403963c0
 *   0x140978af3 sub_140324820
 * structure: 22 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141cef2f0 u"Convex with no verts (%s)"
 * globals:
 *   0x141ce8208 g_141ce8208 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fff18 g_1424fff18 read 8
 *   0x1424fff20 g_1424fff20 read 8
 * interface:
 *   signature: i64@rax sub_1409787e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_1409787e0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409787e0_2) == 12, "");

struct s_1409787e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409787e0_1) == 12, "");

struct s_1409787e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409787e0_0) == 16, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1409787e0 sub_1409787e0 (850 bytes)
// likely: the result (heuristic)
uint64_t sub_1409787e0(struct s_1409787e0_0 *a1, struct s_1409787e0_1 *a2, struct s_1409787e0_2 *a3, uint64_t a4)
{
    int32_t v1, v9, v13, v18, v23, v24, v25, v26, v27, v34, v37;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v11, v16, v17, v19, v22, v28, v29, v31, v32, v33, v35, v36;
    void *v10, *v12, *v15, *v30;
    bool v14;
    float v20, v21;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    v1 = a1->f0x8_32;
    if (v1 < 1) {
        v2 = (uint64_t)ret_addr;
    } else {
        v3 = 0;
        v4 = v1;
        v2 = (uint64_t)ret_addr;
        do {
            v5 = a1->f0x0_64 + v3;
            *(uint64_u *)(v5 + 8) = 0;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                v2 = sub_140324820(v6) /* likely */;
                *(uint64_u *)v5 = 0;
            }
            v3 = v3 + 16;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    a1->f0x8_32 = 0;
    if (a1->f0xc_32 != 0) {
        a1->f0xc_32 = 0;
        v7 = a1->f0x0_64;
        if (v7 != 0) {
            v2 = sub_140324c10(v7, 0, 8) /* likely */;
            a1->f0x0_64 = v2;
        }
    }
    shadow_0 = 0;
    if ((int32_t)a2->f0x8_32 < 1) {
        return v2;
    }
    v8 = 0;
    v9 = 0;
    do {
        v10 = (void *)a2->f0x0_64;
        local_b0 = 0;
        *(uint32_u *)&local_a8[4] = 0;
        v11 = v8 + (uint64_t)v10;
        v12 = (void *)(v11 + 8);
        v13 = *(uint32_u *)v12;
        *(uint32_u *)local_a8 = v13;
        v14 = v13 < 1;
        if (v14) {
            v15 = NULL;
        } else {
            v16 = sub_1402d7bd0((uint32_t)v13, 0, 12);
            *(uint32_u *)&local_a8[4] = v16;
            if ((int32_t)v16 < 1) {
                v15 = NULL;
            } else {
                v15 = (void *)sub_140324c10(0, (uint32_t)(v16 * 3) << 2, 8) /* likely */;
                local_b0 = (uint64_t)v15;
            }
        }
        if (*(int32_u *)v12 >= 1) {
            v17 = 0;
            v18 = 0;
            do {
                v19 = *(uint64_u *)v11 + v17;
                v20 = *(float_u *)(v19 + 8) * a3->f0x8_f32 * 0.02f;
                v21 = *(float_u *)(v19 + 4) * a3->f0x4_f32 * 0.02f;
                v22 = v17 + (uint64_t)v15;
                *(float_u *)v22 = *(float_u *)v19 * a3->f0x0_f32 * 0.02f;
                *(float_u *)(v22 + 4) = v21;
                *(float_u *)(v22 + 8) = v20;
                v23 = v18 + 1;
                v17 = v17 + 12;
                v18 = v23;
            } while (v18 < *(int32_u *)v12);
        }
        if (v14) {
            v2 = sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Convex with no verts (%s)", shadow_3) /* likely */;
        } else {
            local_84 = 0;
            local_80 = 12;
            local_70 = 0;
            local_88 = v13;
            local_78 = (uint64_t)v15;
            local_68 = 44;
            v24 = a1->f0x8_32;
            v25 = v24 + 1;
            a1->f0x8_32 = v25;
            v26 = a1->f0xc_32;
            if (v25 > v26) {
                v27 = (uint32_t)sub_1402d7bd0((uint32_t)v25, (uint32_t)v26, 16);
                a1->f0xc_32 = v27;
                v28 = a1->f0x0_64;
                if (v28 != 0 || v27 >= 1) {
                    a1->f0x0_64 = sub_140324c10(v28, (uint32_t)(v27 << 4), 8) /* likely */;
                }
            }
            v29 = (int64_t)v24 << 4;
            local_b8 = v29;
            *(uint128_u *)(a1->f0x0_64 + v29) = 0;
            local_a0 = (uint64_t)&g_141ce8208;
            local_90 = 0;
            local_98 = a1->f0x0_64 + v29;
            v30 = *(ptr_u *)&g_1424fff18;
            v2 = VCALL(v30, 5)(v30, &local_88, &local_a0, *(uint64_u *)&g_1424fff20) /* likely */;
            if ((uint8_t)v2 == 0) {
                if (v24 < v25) {
                    v31 = v25 - (int64_t)v24;
                    do {
                        v32 = a1->f0x0_64 + v29;
                        *(uint64_u *)(v32 + 8) = 0;
                        v33 = *(uint64_u *)v32;
                        if (v33 != 0) {
                            sub_140324820(v33) /* likely */;
                            *(uint64_u *)v32 = 0;
                        }
                        v29 = v29 + 16;
                        v31 = v31 - 1;
                    } while (v31 != 0);
                    v29 = local_b8;
                }
                v34 = a1->f0x8_32 + ~v24;
                if (v34 != 0) {
                    v35 = a1->f0x0_64;
                    memmove(v35 + v29, v35 + ((int64_t)v25 << 4), (int64_t)v34 << 4) /* likely */;
                }
                a1->f0x8_32 = a1->f0x8_32 - 1;
                v2 = sub_1402d7bd0(a1->f0x8_32, a1->f0xc_32, 16);
                if ((uint32_t)v2 != a1->f0xc_32) {
                    a1->f0xc_32 = v2;
                    v36 = a1->f0x0_64;
                    if (v36 != 0 || (int32_t)v2 >= 1) {
                        v2 = sub_140324c10(v36, (uint32_t)v2 << 4, 8) /* likely */;
                        a1->f0x0_64 = v2;
                    }
                }
                a3 = (struct s_1409787e0_2 *)shadow_2;
            }
            v9 = shadow_0;
            a2 = (struct s_1409787e0_1 *)shadow_1;
        }
        *(uint64_u *)local_a8 = 0;
        if (v15 != NULL) {
            v2 = sub_140324820(v15) /* likely */;
            local_b0 = 0;
        }
        v37 = v9 + 1;
        shadow_0 = v37;
        v8 = v8 + 128;
        v9 = v37;
    } while (v9 < (int32_t)a2->f0x8_32);
    return v2;
}
