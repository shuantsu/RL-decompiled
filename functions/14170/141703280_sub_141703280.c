/* sub_141703280 @ 0x141703280
 * 1144 bytes, 84 blocks, 338 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417034fe sub_141703e30
 * structure: 57 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141703280(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141703280_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[480];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141703280_3) == 492, "");

// 0x141703280 sub_141703280 (1144 bytes)
// likely: the result (heuristic)
int32_t sub_141703280(void *a1, uint64_t a2, uint32_t a3, struct s_141703280_3 *a4)
{
    uint16_t v1, v3, v6, v7, v8, v14, v22, v24, v25, v31, v32;
    uint64_t v2, v17, v23;
    uint8_t v4, v5, v10, v11, v20, v21, v26, v27, v33, v34;
    uint32_t v9, v12, v18, v19, v28, v30, v35, v37;
    int32_t v13, v15, v16, v29, v36;

    if (a2 <= 11) {
        return 4;
    }
    if (a1 == NULL) {
        return 12;
    }
    if (*(uint8_t *)a1 != 0) {
        return 12;
    }
    if (*(uint8_t *)(a1 + 1) != 0) {
        return 12;
    }
    if ((*(uint8_t *)(a1 + 3) & 0xf) != 0) {
        return 8;
    }
    v1 = ((uint16_t)*(uint8_t *)(a1 + 4) << 8) | *(uint8_t *)(a1 + 5);
    if (v1 == 0) {
        v2 = 12;
    } else {
        v2 = 12;
        v3 = v1;
        for (;;) {
            if (a2 < (uint32_t)(v2 + 1)) {
                return 2;
            }
            v4 = *(uint8_t *)(a1 + (uint32_t)v2);
            v5 = v4 & 0xc0;
            if (v5 == 192) {
                v2 = (uint32_t)v2 + 2;
                if (a2 < v2) {
                    return 2;
                }
            } else {
                if (v5 != 0) {
                    return 1;
                }
                v2 = (uint32_t)v2 + ((uint32_t)v4 + 1);
                if (a2 < v2) {
                    return 2;
                }
                if (v4 != 0) continue;
            }
            v2 = (uint32_t)v2 + 4;
            if (a2 < v2) {
                return 2;
            }
            if (v3 == 1) break;
            v3 = v3 - 1;
        }
    }
    v6 = ((uint16_t)*(uint8_t *)(a1 + 6) << 8) | *(uint8_t *)(a1 + 7);
    if (v6 == 0) {
        v7 = 0;
    } else {
        v8 = v6;
        for (;;) {
            if (a2 < (uint32_t)(v2 + 1)) {
                v9 = 2;
                return (uint64_t)v9;
            }
            v10 = *(uint8_t *)(a1 + (uint32_t)v2);
            v11 = v10 & 0xc0;
            if (v11 == 192) {
                v2 = (uint32_t)v2 + 2;
                if (a2 < v2) {
                    v9 = 2;
                    return (uint64_t)v9;
                }
            } else {
                if (v11 != 0) {
                    v12 = 1;
                    return (uint64_t)v12;
                }
                v2 = (uint32_t)v2 + ((uint32_t)v10 + 1);
                if (a2 < v2) {
                    v9 = 2;
                    return (uint64_t)v9;
                }
                if (v10 != 0) continue;
            }
            v13 = v2 + 2;
            if (a2 < (uint32_t)v13) {
                return 2;
            }
            v14 = ((uint16_t)*(uint8_t *)(a1 + (int32_t)v2) << 8) | *(uint8_t *)(a1 + (int32_t)(v2 + 1));
            if (v14 != 5 && v14 != a3) {
                return 9;
            }
            v15 = v13 + 2;
            if (a2 < (uint32_t)v15) {
                return 2;
            }
            if ((((uint16_t)*(uint8_t *)(a1 + v13) << 8) | *(uint8_t *)(a1 + (v13 + 1))) != 1) {
                return 10;
            }
            v16 = v13 + 6;
            if (a2 < (uint32_t)v16) {
                return 2;
            }
            v17 = v15 + (uint64_t)a1;
            v18 = ((((uint32_t)*(uint8_t *)(v17 + 1) << 8) | *(uint8_t *)(v17 + 2)) << 8) | ((uint32_t)*(uint8_t *)v17 << 24) | *(uint8_t *)(v17 + 3);
            if (v18 < a4->f0x0_32) {
                a4->f0x0_32 = v18;
            }
            v19 = v13 + 8;
            if (a2 < v19) {
                return 2;
            }
            v20 = *(uint8_t *)(a1 + v16);
            v21 = *(uint8_t *)(a1 + (v13 + 7));
            v22 = ((uint16_t)v20 << 8) | v21;
            if (a2 < v22 + v19) {
                return 2;
            }
            v23 = sub_141703e30(a1, a2, v22, v14, v19, a4);
            if ((uint32_t)v23 != 0) {
                return v23;
            }
            v2 = v19 + (((uint32_t)v20 << 8) | v21);
            if (v8 == 1) break;
            v8 = v8 - 1;
        }
        v7 = v14;
    }
    v24 = ((uint16_t)*(uint8_t *)(a1 + 8) << 8) | *(uint8_t *)(a1 + 9);
    if (v24 != 0) {
        v25 = v24;
        for (;;) {
            if (a2 < (uint32_t)(v2 + 1)) {
                v9 = 2;
                return (uint64_t)v9;
            }
            v26 = *(uint8_t *)(a1 + (uint32_t)v2);
            v27 = v26 & 0xc0;
            if (v27 == 192) {
                v2 = (uint32_t)v2 + 2;
                if (a2 < v2) {
                    v9 = 2;
                    return (uint64_t)v9;
                }
            } else {
                if (v27 != 0) {
                    v28 = 1;
                    return (uint64_t)v28;
                }
                v2 = (uint32_t)v2 + ((uint32_t)v26 + 1);
                if (a2 < v2) {
                    v9 = 2;
                    return (uint64_t)v9;
                }
                if (v26 != 0) continue;
            }
            v29 = (uint32_t)v2 + 8;
            if (a2 < (uint32_t)v29) {
                return 2;
            }
            v30 = (uint32_t)v2 + 10;
            if (a2 < v30) {
                return 2;
            }
            v2 = (*(uint8_t *)(a1 + (int32_t)((uint32_t)v2 + 9)) | ((uint32_t)*(uint8_t *)(a1 + v29) << 8)) + v30;
            if (a2 < v2) {
                return 2;
            }
            if (v25 == 1) break;
            v25 = v25 - 1;
        }
    }
    v31 = ((uint16_t)*(uint8_t *)(a1 + 10) << 8) | *(uint8_t *)(a1 + 11);
    if (v31 != 0) {
        v32 = v31;
        for (;;) {
            if (a2 < (uint32_t)(v2 + 1)) {
                v9 = 2;
                return (uint64_t)v9;
            }
            v33 = *(uint8_t *)(a1 + (uint32_t)v2);
            v34 = v33 & 0xc0;
            if (v34 == 192) {
                v2 = (uint32_t)v2 + 2;
                if (a2 < v2) {
                    v9 = 2;
                    return (uint64_t)v9;
                }
            } else {
                if (v34 != 0) {
                    v35 = 1;
                    return (uint64_t)v35;
                }
                v2 = (uint32_t)v2 + ((uint32_t)v33 + 1);
                if (a2 < v2) {
                    v9 = 2;
                    return (uint64_t)v9;
                }
                if (v33 != 0) continue;
            }
            v36 = (uint32_t)v2 + 8;
            if (a2 < (uint32_t)v36) {
                return 2;
            }
            v37 = (uint32_t)v2 + 10;
            if (a2 < v37) {
                return 2;
            }
            v2 = (*(uint8_t *)(a1 + (int32_t)((uint32_t)v2 + 9)) | ((uint32_t)*(uint8_t *)(a1 + v36) << 8)) + v37;
            if (a2 < v2) {
                return 2;
            }
            if (v32 == 1) break;
            v32 = v32 - 1;
        }
    }
    if ((uint32_t)v2 != a2) {
        return 7;
    }
    if (v7 == 2) {
        v23 = 0;
    } else if (a4->f0x1e8_32 != 0) {
        v23 = 0;
    } else {
        if (a4->f0x4_32 == 0) {
            return 11;
        }
        v23 = 0;
    }
    return v23;
}
