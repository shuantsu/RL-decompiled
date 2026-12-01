/* sub_1401413d0 @ 0x1401413d0
 * 1066 bytes, 48 blocks, 287 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140141810, unwind sub_140141830
 * calls:
 *   0x140141412 class_142002480::vf24
 *   0x14014142e sub_1400c49b0
 *   0x140141440 sub_140092130
 *   0x14014147c memset (import)
 *   0x140141481 _errno (import)
 *   0x14014148d _invalid_parameter_noinfo (import)
 *   0x140141495 _errno (import)
 *   0x1401414a1 _invalid_parameter_noinfo (import)
 *   0x1401414ac memcpy (import)
 *   0x1401416ac memset (import)
 *   0x1401416ec memcpy (import)
 *   0x1401416f3 _errno (import)
 *   0x1401416ff _invalid_parameter_noinfo (import)
 *   0x14014170c memset (import)
 *   0x140141711 _errno (import)
 *   0x14014171d _invalid_parameter_noinfo (import)
 *   0x1401417e1 free (import)
 * structure: 25 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1401413d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1401413d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401413d0_1) == 32, "");

struct class_142006020; /* likely: a class, its layout is in types.h; fields used here: f0x98_32, f0x9c_32, f0xb0_64, f0xb8_64 */

struct s_1401430c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1401413d0 sub_1401413d0 (1066 bytes)
// likely: the result (heuristic)
uint64_t sub_1401413d0(struct class_142006020 *a1, struct s_1401413d0_1 *a2)
{
    uint64_t v1, v2, v4, v5, v6, v7, v9, v10, v11, v13, v17, v19, v20, v21, v22, v23, v24, v25, v26, v28,
        v31, v32, v34, v36, v37, v45, v47, v48, v49, v51, v52;
    void *v3, *v27, *v29, *v30, *v35, *v38, *v41, *v42, *v44, *v46, *v50, *v53;
    uint32_t v8, v12, v14, v15, v16, v18, v33, v39, v40, v43;
    struct s_1401430c0_0 *v54;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    if (a1->f0x98_32 - a1->f0x9c_32 > 63) {
        v1 = a2->f0x8_64;
        local_60 = v1;
        v2 = a2->f0x10_64;
        sub_1400c49b0(v2);
        if (v2 == 0) {
            v3 = NULL;
        } else {
            v3 = (void *)sub_140092130(v2 << 3) /* likely */;
        }
        v4 = a2->f0x18_64;
        if (v4 != 0) {
            v5 = a2->f0x10_64 << 3;
            if (v5 != 0) {
                if (v3 == NULL) {
                    *(uint32_u *)_errno(__noarg, v4, v5) /* likely */ = 22;
                    _invalid_parameter_noinfo() /* likely */;
                } else {
                    v6 = v2 << 3;
                    if (v6 >= v5) {
                        memcpy(v3, v4, v5) /* likely */;
                    } else {
                        memset(v3, 0, v6) /* likely */;
                        *(uint32_u *)_errno() /* likely */ = 34;
                        _invalid_parameter_noinfo() /* likely */;
                    }
                }
            }
        }
        v7 = v2 - 1;
        v8 = a1->f0x98_32;
        v9 = ((uint64_t)v8 + 63) >> 6;
        local_50 = (uint64_t)v3;
        local_58 = v2;
        if (v7 < v9) {
            v10 = v2;
            v11 = __clobbered_rcx;
        } else {
            v12 = v8 & 0x3f;
            v13 = v8 >> 6;
            local_68 = v8;
            local_70 = (uint64_t)a1;
            v14 = v8 - a1->f0x9c_32;
            v15 = v14 & 0x3f;
            v16 = 64 - v12;
            local_90 = v16;
            v17 = v14 >> 6;
            v18 = 64 - v15;
            local_98 = v18;
            local_80 = -v13;
            v19 = -v17;
            local_78 = v19;
            v20 = (uint64_t)v3 - (v17 << 3) - 8;
            local_88 = v20;
            v21 = v2;
            do {
                v22 = v21 << 3;
                v23 = *(uint64_u *)(v3 + v22 - 8);
                if (v12 == 0) {
                    v24 = v21 - v13 - 1;
                    v25 = v23;
                } else {
                    v26 = (uint64_t)v3 - (v13 << 3) - 8 + v22;
                    *(uint64_u *)v26 = *(uint64_u *)v26 ^ lshr64(v23, (uint8_t)v12);
                    v24 = v7 - v13 - 1;
                    v25 = v23 << ((uint8_t)v16 & 0x3f);
                }
                v27 = v3 + (v24 << 3);
                *(uint64_u *)v27 = *(uint64_u *)v27 ^ v25;
                if (v15 == 0) {
                    v28 = v21 - v17 - 1;
                    v11 = v19;
                } else {
                    v29 = (void *)(v20 + v22);
                    *(uint64_u *)v29 = *(uint64_u *)v29 ^ lshr64(v23, (uint8_t)v15);
                    v28 = v7 - v17 - 1;
                    v23 = v23 << ((uint8_t)v18 & 0x3f);
                    v11 = v18;
                }
                v30 = v3 + (v28 << 3);
                *(uint64_u *)v30 = *(uint64_u *)v30 ^ v23;
                v10 = v21 - 1;
                v31 = v21 - 2;
                v21 = v10;
                v7 = v7 - 1;
            } while (v31 >= v9);
            v7 = v31;
        }
        if (v10 != v9) {
            v32 = v8;
        } else {
            v33 = v8 & 0x3f;
            if (v33 == 0) {
                v32 = v8;
            } else {
                v34 = shl64(1, (uint8_t)v33);
                v35 = v3 + (v7 << 3);
                v36 = *(uint64_u *)v35;
                v37 = -v34 & v36;
                *(uint64_u *)v35 = (v34 - 1) & v36;
                v38 = v3 + ((v7 - (v8 >> 6)) << 3);
                *(uint64_u *)v38 = *(uint64_u *)v38 ^ lshr64(v37, (uint8_t)v33);
                v39 = v8 - a1->f0x9c_32;
                v40 = v39 & 0x3f;
                if (v40 == 0) {
                    v32 = v39 >> 6;
                    v41 = v3 + ((v7 - v32) << 3);
                    *(uint64_u *)v41 = *(uint64_u *)v41 ^ v37;
                    v11 = v40;
                } else {
                    v32 = v39 >> 6;
                    v42 = v3 + ((v7 - v32) << 3);
                    *(uint64_u *)v42 = *(uint64_u *)v42 ^ lshr64(v37, (uint8_t)v40);
                    if (v40 <= v33) {
                        v11 = v40;
                    } else {
                        v43 = 64 - v40;
                        v44 = v42 - 8;
                        *(uint64_u *)v44 = *(uint64_u *)v44 ^ (v37 << ((uint8_t)v43 & 0x3f));
                        v11 = v43;
                    }
                }
            }
        }
        v45 = a1->f0xb0_64;
        v46 = (void *)a1->f0xb8_64;
        if (v45 == 0) {
            if (v46 == v3) goto L_b38;
            v47 = 0;
        } else {
            memset(v46, 0, v45 << 3) /* likely */;
            if (v46 == v3) goto L_b38;
            v47 = a1->f0xb0_64;
            v11 = __clobbered_rcx;
            v32 = __clobbered_rdx;
        }
        v48 = (v47 >= v2 ? v2 : v47) << 3;
        if (v48 != 0) {
            if (v46 == NULL) {
                *(uint32_u *)_errno(v11, v32, v48) /* likely */ = 22;
                _invalid_parameter_noinfo() /* likely */;
            } else if (v3 == NULL) {
                memset(v46, 0, v48) /* likely */;
                *(uint32_u *)_errno() /* likely */ = 22;
                _invalid_parameter_noinfo() /* likely */;
            } else {
                memcpy(v46, v3, v48) /* likely */;
            }
        }
    L_b38:
        v49 = v1 < v2 ? v1 : v2;
        if (v49 == 0) {
            free(v3, v1) /* likely */;
            return (uint64_t)a1 + 160;
        }
        v50 = v3 + (v49 << 3);
        v1 = v49 & 7;
        if (v1 == 0) {
            v51 = v49;
        } else {
            v52 = 0;
            do {
                v50 = v50 - 8;
                *(uint64_u *)v50 = 0;
                v52 = v52 + 1;
            } while (v1 != v52);
            v51 = v49 - v52;
        }
        if (v49 - 1 >= 7) {
            v1 = 0;
            do {
                v53 = v50 + (v1 << 3);
                *(uint64_u *)(v53 - 8) = 0;
                *(uint64_u *)(v53 - 16) = 0;
                *(uint64_u *)(v53 - 24) = 0;
                *(uint64_u *)(v53 - 32) = 0;
                *(uint64_u *)(v53 - 40) = 0;
                *(uint64_u *)(v53 - 48) = 0;
                *(uint64_u *)(v53 - 56) = 0;
                *(uint64_u *)(v53 - 64) = 0;
                v1 = v1 - 8;
            } while (-v51 != v1);
        }
        free(v3, v1) /* likely */;
        v54 = (void *)a1 + 160;
    } else {
        v54 = (struct s_1401430c0_0 *)class_142002480__vf24((struct class_142002480 *)((uint64_t)a1 + 24), a2, (void *)a1 + 112);
    }
    return (uint64_t)v54;
}
