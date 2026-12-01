/* sub_141178fc0 @ 0x141178fc0
 * 939 bytes, 61 blocks, 256 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141179360 __security_check_cookie
 * structure: 32 ifs, 0 switches, 9 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_141178fc0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141178fc0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
            uint8_t _pad1_0x8[4];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141178fc0_0) == 16, "");

struct s_141178fc0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141178fc0_32) == 8, "");

// 0x141178fc0 sub_141178fc0 (939 bytes)
// likely: that there is no result (heuristic)
void sub_141178fc0(struct s_141178fc0_0 *a1, uint64_t a2)
{
    uint32_t v1, v33;
    uint64_t v2, v3, v4, v5, v7, v10, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v30,
        v31, v37, v38, v41, v42, v43, v46, v47, v48;
    struct s_141178fc0_32 *v6, *v26, *v29, *v36;
    int32_t v8, v9, v12, v20, v28, v34, v35;
    struct s_141178fc0_0 *v11, *v27, *v32, *v40, *v44, *v45;
    bool v39;
    uint8_t local_648[1536];
    uint64_t local_48;

    local_48 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_648;
    v1 = (uint32_t)((a2 - (uint64_t)a1) >> 3);
    if (v1 < 2) {
        __security_check_cookie(local_48 ^ (uint64_t)local_648) /* likely */;
        return;
    }
    v2 = (int32_t)v1;
    v3 = (uint64_t)&local_48;
    for (;;) {
        v4 = v3 - 24;
        v2 = (v2 >> 2) + (v2 >> 1);
        if (v2 != 0) {
            v3 = v4;
        } else {
            break;
        }
    }
    *(uint64_u *)(v3 - 32) = v2;
    v5 = (int32_t)v1;
    v6 = (void *)a1 - 8 + ((int64_t)(int32_t)v1 << 3);
    for (;;) {
        if (v5 >= 2) {
            if (v5 == 2) {
                if ((int32_t)v6->f0x4_32 > (int32_t)a1->f0x4_32) {
                    v7 = a1->f0x0_64;
                    a1->f0x0_64 = v6->f0x0_64;
                    v6->f0x0_64 = v7;
                }
            } else {
                v8 = a1->f0x4_32;
                v9 = v6->f0x4_32;
                v10 = v5 >> 1;
                v11 = (void *)a1 + (v10 << 3);
                v12 = v11->f0x4_32;
                if (v12 <= v8) {
                    if (v9 > v12) {
                        if (v8 <= v9) {
                            v13 = a1->f0x0_64;
                            a1->f0x0_64 = v11->f0x0_64;
                            v11->f0x0_64 = v13;
                            v14 = a1->f0x0_64;
                            a1->f0x0_64 = v6->f0x0_64;
                            v6->f0x0_64 = v14;
                        } else {
                            v15 = v11->f0x0_64;
                            v11->f0x0_64 = v6->f0x0_64;
                            v6->f0x0_64 = v15;
                        }
                    }
                } else if (v12 <= v9) {
                    v16 = a1->f0x0_64;
                    a1->f0x0_64 = v6->f0x0_64;
                    v6->f0x0_64 = v16;
                } else if (v8 <= v9) {
                    v17 = v11->f0x0_64;
                    v11->f0x0_64 = a1->f0x0_64;
                    a1->f0x0_64 = v17;
                    v18 = v11->f0x0_64;
                    v11->f0x0_64 = v6->f0x0_64;
                    v6->f0x0_64 = v18;
                } else {
                    v19 = a1->f0x0_64;
                    a1->f0x0_64 = v11->f0x0_64;
                    v11->f0x0_64 = v19;
                }
                if (v5 < 5) {
                    if (v5 != 3) {
                        v20 = a1->f0xc_32;
                        if ((int32_t)v11->f0x4_32 <= v20) {
                            if (v20 > (int32_t)a1->f0x4_32) {
                                v21 = a1->f0x0_64;
                                a1->f0x0_64 = a1->f0x8_64;
                                a1->f0x8_64 = v21;
                            }
                        } else if (v20 <= (int32_t)v6->f0x4_32) {
                            v22 = v11->f0x0_64;
                            v11->f0x0_64 = a1->f0x8_64;
                            a1->f0x8_64 = v22;
                            v23 = v11->f0x0_64;
                            v11->f0x0_64 = v6->f0x0_64;
                            v6->f0x0_64 = v23;
                        } else {
                            v24 = a1->f0x8_64;
                            a1->f0x8_64 = v11->f0x0_64;
                            v11->f0x0_64 = v24;
                        }
                    }
                } else {
                    if (v4 != (uint64_t)&local_48) {
                        v25 = v11->f0x0_64;
                        v11->f0x0_64 = a1->f0x0_64;
                        a1->f0x0_64 = v25;
                        v26 = v6;
                        v27 = a1;
                        for (;;) {
                            v28 = a1->f0x4_32;
                            v29 = v26;
                            for (;;) {
                                v26 = (void *)v29 - 8;
                                if (v28 > *(int32_u *)((void *)v29 - 4)) {
                                    v29 = v26;
                                } else {
                                    break;
                                }
                            }
                            if ((uint64_t)v27 >= (uint64_t)v26) break;
                            for (;;) {
                                if ((int32_t)v27->f0xc_32 > v28) {
                                    v27 = (void *)v27 + 8;
                                } else {
                                    break;
                                }
                            }
                            if ((uint64_t)&v27->f0x8_64 >= (uint64_t)v26) break;
                            v30 = v27->f0x8_64;
                            v27->f0x8_64 = v26->f0x0_64;
                            v26->f0x0_64 = v30;
                            v27 = (void *)v27 + 8;
                        }
                        v31 = a1->f0x0_64;
                        a1->f0x0_64 = v27->f0x0_64;
                        v27->f0x0_64 = v31;
                        v32 = v27;
                        v33 = v31 >> 32;
                        for (;;) {
                            if ((uint64_t)&v32->f0x8_64 >= (uint64_t)v6) {
                                v34 = v33;
                                break;
                            }
                            v35 = v27->f0x4_32;
                            if (v35 > (int32_t)v32->f0xc_32) {
                                v34 = v35;
                                break;
                            }
                            v32 = (void *)v32 + 8;
                            v33 = v35;
                        }
                        v36 = (void *)v27 - 8;
                        if ((uint64_t)a1 < (uint64_t)v36) {
                            while ((int32_t)v36->f0x4_32 <= v34) {
                                v36 = (void *)v36 - 8;
                                if ((uint64_t)a1 >= (uint64_t)v36) break;
                            }
                        }
                        v37 = (int64_t)((uint64_t)v6 - (uint64_t)&v32->f0x8_64) >> 3;
                        v38 = (int64_t)((uint64_t)v36 - (uint64_t)a1) >> 3;
                        v39 = v37 + 1 >= v38 + 1;
                        if (v39) {
                            v40 = a1;
                            a1 = (void *)v32 + 8;
                        } else {
                            v40 = (void *)v32 + 8;
                            v41 = (uint64_t)v6;
                            v6 = v36;
                            v36 = (struct s_141178fc0_32 *)v41;
                        }
                        *(ptr_u *)v4 = v40;
                        *(ptr_u *)(v4 + 8) = v36;
                        *(uint64_u *)(v4 + 16) = (v39 ? v38 : v37) + 1;
                        v5 = (v39 ? v37 : v38) + 1;
                        v4 = v4 + 24;
                        continue;
                    }
                    for (;;) {
                        v42 = v10 - 1;
                        v11 = (void *)v11 - 8;
                        v43 = (v42 << 1) + 1;
                        v44 = v11;
                        for (;;) {
                            v45 = (void *)a1 + (v43 << 3);
                            if ((uint64_t)&v45->f0x8_64 <= (uint64_t)v6 && (int32_t)v45->f0x4_32 > (int32_t)v45->f0xc_32) {
                                v45 = (void *)v45 + 8;
                                v43 = v43 + 1;
                            }
                            if ((int32_t)v44->f0x4_32 > (int32_t)v45->f0x4_32) {
                                v46 = v44->f0x0_64;
                                v43 = (v43 << 1) + 1;
                                v44->f0x0_64 = v45->f0x0_64;
                                v45->f0x0_64 = v46;
                                if (v43 < v5) {
                                    v44 = v45;
                                    continue;
                                }
                            }
                            if (v10 != 1) {
                                v10 = v42;
                                break;
                            }
                            v5 = v5 - 1;
                            v47 = a1->f0x0_64;
                            a1->f0x0_64 = v6->f0x0_64;
                            v6->f0x0_64 = v47;
                            if (v5 <= 1) goto break_b58;
                            v43 = 1;
                            v6 = (void *)v6 - 8;
                            v44 = a1;
                        }
                    }
                }
            }
        }
    break_b58:
        v5 = *(uint64_u *)(v4 - 8);
        v48 = v4 - 24;
        if (v5 == 0) break;
        a1 = *(ptr_u *)v48;
        v6 = *(ptr_u *)(v4 - 16);
        v4 = v48;
    }
    __security_check_cookie(local_48 ^ (uint64_t)local_648) /* likely */;
    return;
}
