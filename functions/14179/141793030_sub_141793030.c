/* sub_141793030 @ 0x141793030
 * 1409 bytes, 52 blocks, 379 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fbea0
 * calls:
 *   0x1417930b5 (indirect)
 *   0x1417930d9 sub_141771df0
 *   0x1417930ee sub_14177ace0
 *   0x14179312a sub_141792f70
 *   0x14179319c (indirect)
 *   0x14179321c (indirect)
 *   0x1417932c2 sub_141792f70
 *   0x1417932ed sub_141792f70
 *   0x141793314 sub_141792f70
 *   0x14179338c sub_141771df0
 *   0x1417933a0 sub_14177ace0
 *   0x141793484 sub_141792f70
 *   0x1417934d4 sub_141747170
 *   0x1417934e8 (indirect)
 *   0x141793519 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x14179356e __security_check_cookie
 * structure: 26 ifs, 0 switches, 3 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i8@rax sub_141793030(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141792f70_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141793030_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[32];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141793030_1) == 80, "");

struct s_141793030_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141793030_0) == 52, "");

struct s_141771df0_1; /* likely: accessed elsewhere (types.h) */

struct s_141793030_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141793030_32) == 12, "");

struct s_141793030_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141793030_33) == 12, "");

// 0x141793030 sub_141793030 (1409 bytes)
// likely: the result (heuristic)
int8_t sub_141793030(struct s_141793030_0 *a1, struct s_141793030_1 *a2)
{
    uint64_t v1, v8, v9, v10, v11, v12, v13, v16, v18, v20, v28, v30, v31, v32, v39, v41, v42, v49, v57,
        v60, v64, v67, v68;
    uint32_t v2, v3, v4, v6, v7, v14, v15, v62, v63, v69;
    struct s_141793030_33 *v5;
    float v17, v19, v21, v22, v23, v24, v25, v26, v33, v34, v35, v36, v37, v38, v40, v43, v44, v45, v46,
        v47, v48, v50, v51, v52, v53, v54, v55, v56;
    bool v27, v58, v61;
    void *v29, *v65, *v66;
    struct s_141793030_32 *v59;
    uint8_t local_118[32];
    uint64_t local_f8;
    uint8_t local_e8[16];
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint32_t local_c8;
    uint8_t local_c0[8];
    uint32_t local_b8;
    uint8_t local_5f[7];

    local_d8 = 0xfffffffffffffffe;
    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_118;
    if (a2 == NULL) {
        return 0;
    }
    v2 = a1->f0x30_32;
    if (v2 == 1) {
        return 1;
    }
    v1 = VCALL(a2, 5)(a2, a1->f0x28_64, v2, a1) /* likely */;
    if ((uint32_t)v1 == 0) {
        return 1;
    }
    v3 = a2->f0xc_32;
    if (((uint8_t)v3 & 1) == 0) {
        if (((uint8_t)v3 & 2) == 0) {
            if (((uint8_t)v3 & 8) == 0) {
                if (((uint8_t)v3 & 4) == 0) {
                    if (((uint8_t)v3 & 0x10) == 0) {
                        v1 = v3;
                        return 0;
                    }
                    v4 = a1->f0x30_32 >> 1;
                    goto L_b41;
                }
                v5 = (struct s_141793030_33 *)sub_14177ace0(sub_141771df0((void *)a1 + 12, local_e8, a1), local_c0, 0.5f);
                *(uint64_u *)local_d0 = v5->f0x0_64;
                local_c8 = v5->f0x8_32;
                *(uint32_u *)local_c0 = 0;
                *(uint32_u *)&local_c0[4] = 1;
                local_b8 = 2;
                if (*(float_u *)local_d0 >= *(float_u *)&local_d0[4]) {
                    v6 = 1;
                    v7 = 0;
                } else {
                    *(uint64_u *)local_c0 = 1;
                    v6 = 0;
                    v7 = 1;
                }
                v8 = v6;
                if (!(as_f32(local_c8) > *(float_u *)(local_5f + (v8 << 2) - 113))) {
                    v8 = 2;
                } else {
                    *(uint32_u *)&local_c0[4] = 2;
                    local_b8 = v6;
                    v6 = 2;
                }
                v9 = v7;
                v10 = v6;
                if (*(float_u *)(local_5f + (v10 << 2) - 113) > *(float_u *)(local_5f + (v9 << 2) - 113)) {
                    *(uint32_u *)local_c0 = v6;
                    *(uint32_u *)&local_c0[4] = v7;
                    v6 = v9;
                    v7 = v10;
                }
                v11 = v6;
                v12 = (uint32_t)v8;
                if (*(float_u *)(local_5f + (v12 << 2) - 113) > *(float_u *)(local_5f + (v11 << 2) - 113)) {
                    *(uint32_u *)&local_c0[4] = v8;
                    local_b8 = v6;
                    v6 = v12;
                    v8 = v11;
                }
                v13 = v7;
                if (*(float_u *)(local_5f + ((uint64_t)v6 << 2) - 113) > *(float_u *)(local_5f + (v13 << 2) - 113)) {
                    *(uint32_u *)local_c0 = v6;
                    *(uint32_u *)&local_c0[4] = v7;
                    v6 = v13;
                }
                if (*(float_u *)(local_5f + ((uint64_t)(uint32_t)v8 << 2) - 113) > *(float_u *)(local_5f + ((uint64_t)v6 << 2) - 113)) {
                    *(uint32_u *)&local_c0[4] = v8;
                    local_b8 = v6;
                }
                v14 = 0;
                for (;;) {
                    if (v14 == 3) goto L_b37;
                    v15 = (uint32_t)sub_141792f70(a1, *(uint32_u *)(local_5f + ((uint64_t)v14 << 2) - 97), a2);
                    if (v15 != 0 && v15 != a1->f0x30_32) {
                        v4 = v15;
                        goto L_b41;
                    }
                    v14 = v14 + 1;
                }
            }
            v16 = sub_141792f70(a1, 0, a2);
            v17 = (float)(int64_t)(uint64_t)(uint32_t)v16 / (float)(int64_t)(uint64_t)a1->f0x30_32;
            v18 = sub_141792f70(a1, 1, a2);
            v19 = (float)(int64_t)(uint64_t)(uint32_t)v18 / (float)(int64_t)(uint64_t)a1->f0x30_32;
            v20 = sub_141792f70(a1, 2, a2);
            v21 = v17 - 0.5f;
            v22 = v21 * v21;
            *(float_u *)local_d0 = v22;
            v23 = v19 - 0.5f;
            v24 = v23 * v23;
            *(float_u *)&local_d0[4] = v24;
            v25 = (float)(int64_t)(uint64_t)(uint32_t)v20 / (float)(int64_t)(uint64_t)a1->f0x30_32 - 0.5f;
            v26 = v25 * v25;
            local_c8 = as_u32(v26);
            v27 = v22 > v24;
            v28 = !(v26 >= *(float_u *)(local_5f + ((uint64_t)v27 << 2) - 113)) ? 2 : (uint32_t)v27;
        } else {
            v29 = (void *)a1->f0x28_64;
            v30 = (uint64_t)a1->f0x30_32 << 2;
            v31 = (uint64_t)v29 + v30;
            v32 = (uint64_t)v29 > v31 ? 0 : (v30 + 3) >> 2;
            if (v32 == 0) {
                v33 = 0.0f;
                v34 = 0.0f;
                v35 = 0.0f;
            } else {
                v36 = 0.0f;
                v37 = 0.0f;
                v38 = 0.0f;
                v39 = 0;
                do {
                    VCALL(a2, 4)(a2, *(uint32_u *)v29, local_d0) /* likely */;
                    v33 = v36 + *(float_u *)local_d0;
                    v34 = v37 + *(float_u *)&local_d0[4];
                    v35 = v38 + as_f32(local_c8);
                    v39 = v39 + 1;
                    v29 = v29 + 4;
                    v36 = v33;
                    v37 = v34;
                    v38 = v35;
                } while (v39 != v32);
            }
            v40 = 1.0f / (float)(int64_t)(uint64_t)a1->f0x30_32;
            v41 = a1->f0x28_64;
            v42 = v41 > v31 ? 0 : (v31 - v41 + 3) >> 2;
            if (v42 == 0) {
                v43 = 0.0f;
                v44 = 0.0f;
                v45 = 0.0f;
            } else {
                v46 = 0.0f;
                v47 = 0.0f;
                v48 = 0.0f;
                v49 = 0;
                do {
                    VCALL(a2, 4)(a2, *(uint32_u *)v41, local_d0) /* likely */;
                    v50 = *(float_u *)local_d0 - v33 * v40;
                    v43 = v46 + v50 * v50;
                    v51 = *(float_u *)&local_d0[4] - v34 * v40;
                    v44 = v47 + v51 * v51;
                    v52 = as_f32(local_c8) - v35 * v40;
                    v45 = v48 + v52 * v52;
                    v49 = v49 + 1;
                    v41 = v41 + 4;
                    v46 = v43;
                    v47 = v44;
                    v48 = v45;
                } while (v49 != v42);
            }
            v53 = 1.0f / (float)(int64_t)(uint64_t)(a1->f0x30_32 - 1);
            v54 = v43 * v53;
            *(float_u *)local_c0 = v54;
            v55 = v44 * v53;
            *(float_u *)&local_c0[4] = v55;
            v56 = v45 * v53;
            local_b8 = as_u32(v56);
            v57 = v55 > v54;
            v58 = !(v56 > *(float_u *)(local_5f + (v57 << 2) - 97));
            v28 = v58 ? (uint32_t)v57 : 2;
        }
    } else {
        v59 = (struct s_141793030_32 *)sub_14177ace0(sub_141771df0((void *)a1 + 12, local_d0, a1), local_e8, 0.5f);
        *(uint64_u *)local_c0 = v59->f0x0_64;
        local_b8 = v59->f0x8_32;
        v60 = *(float_u *)&local_c0[4] > *(float_u *)local_c0;
        v61 = !(as_f32(local_b8) > *(float_u *)(local_5f + (v60 << 2) - 97));
        v28 = v61 ? (uint32_t)v60 : 2;
    }
    v62 = (uint32_t)sub_141792f70(a1, v28, a2);
    if (v62 != 0) {
        if (v62 != a1->f0x30_32) {
            v4 = v62;
            goto L_b41;
        }
    }
L_b37:
    v63 = a2->f0x8_32;
    if (a1->f0x30_32 <= v63) {
        v1 = v63;
        return 1;
    }
    a2->f0x4c_32 = a2->f0x4c_32 + 1;
    v4 = a1->f0x30_32 >> 1;
L_b41:
    v64 = a2->f0x20_64;
    if (v64 == 0) {
        v65 = (void *)sub_141747170();
        v1 = VCALL(v65, 0)(v65, 120, 26) /* likely */;
        *(uint64_u *)local_d0 = v1;
        if (v1 == 0) {
            v66 = NULL;
        } else {
            *(uint64_u *)v1 = 2;
            v66 = (void *)(v1 + 8);
            local_f8 = (uint64_t)sub_141792a10;
            eh_vector_constructor_iterator(v66, 56, 2, sub_1417929f0, /*out rax*/ &v1);
        }
        if (v66 == NULL) {
            return 0;
        }
        a1->f0x18_64 = (uint64_t)v66;
    } else {
        a1->f0x18_64 = ((uint64_t)a2->f0x48_32 * 56 + v64) | 1;
    }
    a2->f0x48_32 = a2->f0x48_32 + 2;
    v67 = a1->f0x18_64 & 0xfffffffffffffffe;
    v68 = v67 == 0 ? 0 : v67 + 56;
    *(uint64_u *)(v67 + 40) = a1->f0x28_64;
    *(uint32_u *)(v67 + 48) = v4;
    *(uint64_u *)(v68 + 40) = a1->f0x28_64 + ((uint64_t)v4 << 2);
    v69 = a1->f0x30_32 - v4;
    *(uint32_u *)(v68 + 48) = v69;
    v1 = v69;
    return 1;
}
