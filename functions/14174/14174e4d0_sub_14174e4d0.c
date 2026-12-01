/* sub_14174e4d0 @ 0x14174e4d0
 * 582 bytes, 33 blocks, 166 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fb406, unwind sub_1419fb412
 * calls:
 *   0x14174e5f4 (indirect)
 *   0x14174e643 (indirect)
 *   0x14174e69e (indirect)
 *   0x14174e6b4 (indirect)
 *   0x14174e6d8 (indirect)
 *   0x14174e6ee (indirect)
 * structure: 16 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i8@rax sub_14174e4d0(i32 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14174e4d0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174e4d0_3) == 24, "");

// 0x14174e4d0 sub_14174e4d0 (582 bytes)
// likely: the result (heuristic)
int8_t sub_14174e4d0(uint32_t a1, uint64_t a2, void *a3, struct s_14174e4d0_3 *a4)
{
    uint64_t v1, v5, v6, v20, v25, v28, v29, v33;
    int32_t v2, v11, v12, v17, v18;
    void *v3, *v7, *v8, *v9, *v15, *v19, *v21, *v26, *v27, *v30, *v31, *v32, *v34;
    uint32_t v4, v10, v13, v14, v16, v23, v24;
    int64_t v22;
    uint32_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];
    uint64_t local_48;

    local_60 = 0xfffffffffffffffe;
    *(uint128_u *)local_58 = 0;
    local_48 = 0;
    v1 = *(uint64_u *)a3;
    v2 = *(uint32_u *)(v1 + (uint64_t)a1 * 20 + 4);
    v3 = *(ptr_u *)local_58;
    if (v2 >= 0) {
        v4 = v2;
        v5 = a2;
        v6 = 0;
        v7 = *(ptr_u *)&local_58[8];
        for (;;) {
            v8 = (void *)a4->f0x0_64;
            v9 = v8 + (uint64_t)v4 * 12;
            v10 = *(uint32_u *)v9;
            local_68 = v10;
            v11 = *(uint32_u *)(v9 + 8);
            v5 = (v5 & 0xffffffffffffff00) | 0;
            v1 = *(uint64_u *)a3;
            v12 = *(uint32_u *)(v1 + (uint64_t)v10 * 20 + 4);
            if (v12 >= 0) {
                v13 = v12;
                v14 = 0;
                do {
                    v1 = v13;
                    v15 = v8 + v1 * 12;
                    v16 = *(uint32_u *)v15 == (uint32_t)a2 ? 1 : (uint32_t)(uint8_t)v5;
                    v17 = v14 + 1;
                    v18 = *(uint32_u *)(v15 + 8);
                    v13 = v18;
                    v5 = v16;
                    v14 = v17;
                } while ((int32_t)v13 > -1);
                if ((uint8_t)v16 == 0) {
                    v5 = v16;
                } else {
                    if (v17 < 3) {
                        if (v3 != NULL) {
                            v19 = *(ptr_u *)&g_1425578d0;
                            VCALL(v19, 5)(v19, v3, (uint32_t)v18, (uint32_t)v17, v10, /*out rax*/ &v1) /* likely */;
                        }
                        v20 = a4->f0x0_64;
                        if (v20 != 0) {
                            v21 = *(ptr_u *)&g_1425578d0;
                            VCALL(v21, 5)(v21, v20, /*out rax*/ &v1) /* likely */;
                        }
                        a4->f0x0_64 = 0;
                        a4->f0x8_64 = 0;
                        a4->f0x10_64 = 0;
                        return 0;
                    }
                    if (v6 > (uint64_t)v7) {
                        v5 = v16;
                    } else {
                        v22 = (uint64_t)v7 - (uint64_t)v3;
                        v23 = (v22 >> 2 << 1) + 2;
                        if (v3 != NULL) {
                            v24 = (int64_t)(v6 - (uint64_t)v3) >> 2;
                        } else {
                            v24 = 0;
                        }
                        if (v24 >= v23) {
                            v5 = v16;
                        } else {
                            v25 = (uint64_t)v23 << 2;
                            v26 = *(ptr_u *)&g_1425578d0;
                            v27 = (void *)VCALL(v26, 2)(v26, v25, 289, (uint32_t)v17) /* likely */;
                            v28 = (uint64_t)v3 > (uint64_t)v7 ? 0 : (uint64_t)(v22 + 3) >> 2;
                            if (v28 == 0) {
                                v29 = 0;
                                v5 = __clobbered_rdx;
                            } else {
                                v5 = (uint64_t)v3 - (uint64_t)v27;
                                v30 = v27;
                                v29 = 0;
                                do {
                                    *(uint32_u *)v30 = *(uint32_u *)(v30 + v5);
                                    v29 = v29 + 1;
                                    v30 = v30 + 4;
                                } while (v29 != v28);
                            }
                            if (v3 != NULL) {
                                v31 = *(ptr_u *)&g_1425578d0;
                                VCALL(v31, 5)(v31, v3, v29, v28) /* likely */;
                                v5 = __clobbered_rdx;
                            }
                            v6 = v25 + (uint64_t)v27;
                            local_48 = v6;
                            *(ptr_u *)local_58 = v27;
                            v7 = v27 + ((uint64_t)(uint32_t)((uint64_t)v22 >> 2) << 2);
                            v3 = v27;
                        }
                    }
                    *(uint32_u *)v7 = v10;
                    v7 = v7 + 4;
                    *(ptr_u *)&local_58[8] = v7;
                    v1 = v10;
                }
            }
            if (v11 < 0) break;
            v4 = v11;
        }
    }
    if (v3 != NULL) {
        v32 = *(ptr_u *)&g_1425578d0;
        VCALL(v32, 5)(v32, v3, /*out rax*/ &v1) /* likely */;
    }
    v33 = a4->f0x0_64;
    if (v33 != 0) {
        v34 = *(ptr_u *)&g_1425578d0;
        VCALL(v34, 5)(v34, v33, /*out rax*/ &v1) /* likely */;
    }
    a4->f0x0_64 = 0;
    a4->f0x8_64 = 0;
    a4->f0x10_64 = 0;
    return 1;
}
