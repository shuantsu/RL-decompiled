/* sub_141003920 @ 0x141003920
 * 909 bytes, 48 blocks, 246 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141003b0a sub_14100ac90
 *   0x141003b46 sub_140faf500
 *   0x141003b93 sub_140faf500
 *   0x141003be6 sub_140faf500
 *   0x141003c2a sub_14100ac90
 *   0x141003c55 sub_140faf500
 * structure: 27 ifs, 0 switches, 8 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c08 g_pGameSyncMgr read 8
 * interface:
 *   signature: f32@xmm0 sub_141003920(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r12, r13, r14, r15, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fbb960_0 (likely: the first parameter of 25 functions, structs.tsv)
 */
struct s_141003920_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[48];
    uint64_t f0x88_64; /* pointer */
    uint8_t _pad_0x90[61];
    uint8_t f0xcd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141003920_0) == 206, "");

struct s_141003920_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141003920_2) == 17, "");

struct s_141003920_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141003920_32) == 12, "");

struct s_141003920_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141003920_33) == 12, "");

// 0x141003920 sub_141003920 (909 bytes)
// likely: the result (heuristic)
float sub_141003920(struct s_141003920_0 *a1, void *a2, struct s_141003920_2 *a3)
{
    void *v1, *v3, *v8, *v13, *v20, *v29, *v30;
    uint64_t v2, v5, v7, v10, v12, v15, v17, v21, v23, v26, v27, v28, v37, v41;
    uint8_t v4, v9, v14, v22, v45;
    uint32_t v6, v11, v16, v18, v19, v24, v25;
    struct s_141003920_32 *v31, *v34, *v38;
    uint128_t v32, v35, v39, v43;
    float v33, v36, v40, v44;
    struct s_141003920_33 *v42;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x50_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint64_u *)v1;
    }
    v3 = (void *)a1->f0x88_64;
    shadow_0 = 0;
    if (v3 != NULL) {
        v4 = *(uint8_t *)v3;
        v5 = 0;
        do {
            v6 = v5 + 1;
            if (*(uint8_t *)(v3 + v6) == 35) {
                v7 = (((uint64_t)v4 + 4) & 0xfffffffc) + (uint64_t)v3 + (v5 << 2);
                goto L_b8;
            }
            v5 = v6;
        } while (v6 < v4);
    }
    v7 = 0;
L_b8:
    a3->f0x0_32 = *(uint32_u *)(v7 != 0 ? v7 : (uint64_t)&shadow_0);
    v8 = (void *)a1->f0x88_64;
    shadow_0 = 0;
    if (v8 != NULL) {
        v9 = *(uint8_t *)v8;
        v10 = 0;
        do {
            v11 = v10 + 1;
            if (*(uint8_t *)(v8 + v11) == 36) {
                v12 = (((uint64_t)v9 + 4) & 0xfffffffc) + ((uint64_t)(uint32_t)v10 << 2) + (uint64_t)v8;
                goto L_b13;
            }
            v10 = v11;
        } while (v11 < v9);
    }
    v12 = 0;
L_b13:
    shadow_0 = *(uint32_u *)(v12 != 0 ? v12 : (uint64_t)&shadow_0);
    a3->f0x4_32 = shadow_0;
    v13 = (void *)a1->f0x88_64;
    shadow_0 = 0;
    if (v13 != NULL) {
        v14 = *(uint8_t *)v13;
        v15 = 0;
        do {
            v16 = v15 + 1;
            if (*(uint8_t *)(v13 + v16) == 37) {
                v17 = (((uint64_t)v14 + 4) & 0xfffffffc) + ((uint64_t)(uint32_t)v15 << 2) + (uint64_t)v13;
                goto L_b18;
            }
            v15 = v16;
        } while (v16 < v14);
    }
    v17 = 0;
L_b18:
    shadow_0 = *(uint32_u *)(v17 != 0 ? v17 : (uint64_t)&shadow_0);
    v18 = shadow_0;
    a3->f0x8_32 = v18;
    if ((v2 >> 41) & 1) {
        a3->f0xc_32 = 0;
        v19 = v18;
    } else {
        v20 = (void *)a1->f0x88_64;
        shadow_0 = 0;
        if (v20 == NULL) {
            v21 = 0;
        } else {
            v22 = *(uint8_t *)v20;
            v23 = 0;
            for (;;) {
                v24 = v23 + 1;
                if (*(uint8_t *)(v20 + v24) == 41) break;
                if (v24 >= v22) {
                    v21 = 0;
                    goto L_b29;
                }
                v23 = v24;
            }
            v21 = (((uint64_t)v22 + 4) & 0xfffffffc) + ((uint64_t)(uint32_t)v23 << 2) + (uint64_t)v20;
        }
    L_b29:
        shadow_0 = *(uint32_u *)(v21 != 0 ? v21 : (uint64_t)&shadow_0);
        v25 = shadow_0;
        a3->f0xc_32 = v25;
        v19 = v25;
    }
    if ((v2 & 0x23800000000) != 0) {
        v26 = a1->f0x40_64;
        v27 = sub_14100ac90((void *)a1 + 64, &shadow_0, 35, v26, v26 + ((uint64_t)a1->f0x48_32 << 3));
        v28 = a1->f0x48_32;
        v29 = (void *)a1->f0x40_64;
        v30 = *(ptr_u *)v27;
        while ((uint64_t)v30 != (uint64_t)v29 + (v28 << 3)) {
            v31 = *(ptr_u *)v30;
            if (v31->f0x8_32 != 35) {
                v28 = (uint32_t)v28;
                break;
            }
            sub_140faf500(*(uint64_u *)&g_pGameSyncMgr, v31, a2, /*out xmm0*/ &v32);
            v33 = as_f32((uint32_t)v32) + a3->f0x0_f32;
            v19 = as_u32(v33);
            v30 = v30 + 8;
            a3->f0x0_f32 = v33;
            v28 = a1->f0x48_32;
            v29 = (void *)a1->f0x40_64;
        }
        if ((uint64_t)v30 != (uint64_t)v29 + ((uint64_t)(uint32_t)v28 << 3)) {
            do {
                v34 = *(ptr_u *)v30;
                if (v34->f0x8_32 != 36) break;
                sub_140faf500(*(uint64_u *)&g_pGameSyncMgr, v34, a2, /*out xmm0*/ &v35);
                v36 = as_f32((uint32_t)v35) + a3->f0x4_f32;
                v19 = as_u32(v36);
                v30 = v30 + 8;
                a3->f0x4_f32 = v36;
                v29 = (void *)a1->f0x40_64;
            } while ((uint64_t)v30 != (uint64_t)v29 + ((uint64_t)a1->f0x48_32 << 3));
        }
        v37 = a1->f0x48_32;
        while ((uint64_t)v30 != (uint64_t)v29 + (v37 << 3)) {
            v38 = *(ptr_u *)v30;
            if (v38->f0x8_32 != 37) {
                v37 = (uint32_t)v37;
                break;
            }
            sub_140faf500(*(uint64_u *)&g_pGameSyncMgr, v38, a2, /*out xmm0*/ &v39);
            v40 = as_f32((uint32_t)v39) + a3->f0x8_f32;
            v19 = as_u32(v40);
            v30 = v30 + 8;
            a3->f0x8_f32 = v40;
            v37 = a1->f0x48_32;
            v29 = (void *)a1->f0x40_64;
        }
        v41 = *(uint64_u *)sub_14100ac90((void *)a1 + 64, &shadow_0, 41, v30, v29 + ((uint64_t)(uint32_t)v37 << 3));
        while (v41 != a1->f0x40_64 + ((uint64_t)a1->f0x48_32 << 3)) {
            v42 = *(ptr_u *)v41;
            if (v42->f0x8_32 != 41) break;
            sub_140faf500(*(uint64_u *)&g_pGameSyncMgr, v42, a2, /*out xmm0*/ &v43);
            v44 = as_f32((uint32_t)v43) + a3->f0xc_f32;
            v19 = as_u32(v44);
            v41 = v41 + 8;
            a3->f0xc_f32 = v44;
        }
    }
    v45 = (((a1->f0xcd_8 >> 1) ^ a3->f0x10_8) & 7) ^ a3->f0x10_8;
    a3->f0x10_8 = v45;
    a3->f0x10_8 = (((a1->f0xcd_8 << 3) ^ v45) & 8) ^ v45;
    return as_f32(v19);
}
