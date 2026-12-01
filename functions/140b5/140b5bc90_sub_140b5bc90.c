/* sub_140b5bc90 @ 0x140b5bc90
 * 1329 bytes, 84 blocks, 317 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b5bcee memset (import)
 *   0x140b5c1b4 __security_check_cookie
 * structure: 46 ifs, 0 switches, 7 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_140b5bc90(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b5bc90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[92];
    uint32_t f0x118_32;
    union { uint32_t f0x11c_32; float f0x11c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5bc90_32) == 288, "");

struct s_140b5bc90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[92];
    uint32_t f0x118_32;
    union { uint32_t f0x11c_32; float f0x11c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5bc90_33) == 288, "");

struct s_140b5bc90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[92];
    uint32_t f0x118_32;
    union { uint32_t f0x11c_32; float f0x11c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5bc90_34) == 288, "");

struct s_140b5bc90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[92];
    uint32_t f0x118_32;
    union { uint32_t f0x11c_32; float f0x11c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5bc90_35) == 288, "");

struct s_140b5bc90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[92];
    uint32_t f0x118_32;
    union { uint32_t f0x11c_32; float f0x11c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5bc90_36) == 288, "");

// 0x140b5bc90 sub_140b5bc90 (1329 bytes)
// likely: that there is no result (heuristic)
void sub_140b5bc90(uint64_t a1, int32_t a2)
{
    uint64_t v1, v2, v3, v7, v22, v23, v30, v36, v42;
    int64_t v4;
    void *v5, *v8, *v9, *v21, *v28, *v34, *v40, *v51;
    uint128_t v6, v18, v19, v20, v50;
    struct s_140b5bc90_32 *v10, *v29;
    int32_t v11, v17, v25, v31, v37, v45, v49;
    struct s_140b5bc90_33 *v12, *v15, *v24, *v26, *v32, *v38, *v43, *v46, *v47;
    float v13, v16, v27, v33, v39, v44, v48;
    struct s_140b5bc90_34 *v14;
    struct s_140b5bc90_35 *v35;
    struct s_140b5bc90_36 *v41;
    uint64_t local_228;
    uint64_t local_220;
    uint8_t local_218[496];

    if (a2 < 2) {
        return;
    }
    local_228 = a1;
    local_220 = ((int64_t)a2 << 4) + (a1 - 16);
    memset(local_218, 0, 496) /* likely */;
    v1 = (uint64_t)&local_228;
    do {
        v2 = *(uint64_u *)(v1 + 8);
        v3 = *(uint64_u *)v1;
        v4 = ((int64_t)(v2 - v3) >> 4) + 1;
        if (v4 >= 9) {
            do {
                v5 = (void *)(v3 + (((uint64_t)v4 & 0xfffffffffffffffe) << 3));
                v6 = *(uint128_u *)v5;
                *(uint128_u *)v5 = *(uint128_u *)v3;
                *(uint128_u *)v3 = v6;
                v7 = v3;
                v8 = (void *)(v2 + 16);
                for (;;) {
                    v7 = v7 + 16;
                    if (v7 > v2) {
                        v9 = v8;
                    } else {
                        v10 = *(ptr_u *)v7;
                        if ((v10->f0xb8_32 & 0x100) == 0) {
                            v11 = v10->f0x118_32 - *(uint32_u *)(*(uint64_u *)v3 + 280);
                        } else {
                            v12 = *(ptr_u *)v3;
                            if ((v12->f0xb8_32 & 0x100) == 0) {
                                v11 = v10->f0x118_32 - *(uint32_u *)(*(uint64_u *)v3 + 280);
                            } else if (v10->f0x118_32 != v12->f0x118_32) {
                                v11 = v10->f0x118_32 - *(uint32_u *)(*(uint64_u *)v3 + 280);
                            } else {
                                v13 = v12->f0x11c_f32 - v10->f0x11c_f32;
                                if (!(-0.0001f > v13)) {
                                    v11 = v13 > 0.0001f;
                                } else {
                                    v11 = 0xffffffff;
                                }
                            }
                        }
                        if (v11 < 1) continue;
                        v9 = v8;
                    }
                    for (;;) {
                        v8 = v9 - 16;
                        if ((uint64_t)v8 <= v3) break;
                        v14 = *(ptr_u *)v8;
                        if ((v14->f0xb8_32 & 0x100) != 0) {
                            v15 = *(ptr_u *)v3;
                            if ((v15->f0xb8_32 & 0x100) != 0 && v14->f0x118_32 == v15->f0x118_32) {
                                v16 = v15->f0x11c_f32 - v14->f0x11c_f32;
                                if (!(-0.0001f > v16)) {
                                    v17 = v16 > 0.0001f;
                                    goto continue_b23;
                                }
                                v17 = 0xffffffff;
                                goto continue_b23;
                            }
                        }
                        v17 = v14->f0x118_32 - *(uint32_u *)(*(uint64_u *)v3 + 280);
                    continue_b23:
                        if (v17 > -1) {
                            v9 = v8;
                        } else {
                            break;
                        }
                    }
                    v18 = *(uint128_u *)v8;
                    if (v7 > (uint64_t)v8) break;
                    v19 = *(uint128_u *)v7;
                    *(uint128_u *)v7 = v18;
                    *(uint128_u *)v8 = v19;
                }
                v20 = *(uint128_u *)v3;
                *(uint128_u *)v3 = v18;
                *(uint128_u *)v8 = v20;
                if ((int64_t)(((uint64_t)v8 - v3 - 16) & 0xfffffffffffffff0) < (int64_t)((v2 - v7) & 0xfffffffffffffff0)) {
                    if (v2 > v7) {
                        *(uint64_u *)v1 = v7;
                        *(uint64_u *)(v1 + 8) = v2;
                        v1 = v1 + 16;
                    }
                    if (v3 + 16 >= (uint64_t)v8) goto continue_b80;
                    v2 = (uint64_t)v9 - 32;
                } else {
                    if (v3 + 16 < (uint64_t)v8) {
                        *(uint64_u *)v1 = v3;
                        *(ptr_u *)(v1 + 8) = v9 - 32;
                        v1 = v1 + 16;
                    }
                    if (v2 <= v7) goto continue_b80;
                    v3 = v7;
                }
                v4 = ((int64_t)(v2 - v3) >> 4) + 1;
            } while (v4 > 8);
        }
        if (v2 <= v3) goto continue_b80;
        v21 = (void *)(v3 + 16);
        do {
            if ((uint64_t)v21 > v2) {
                v22 = v3;
                goto continue_b79;
            }
            if (((v2 - (uint64_t)v21 + 16) & 0xfffffffffffffff0) < 64) {
                v23 = (uint64_t)v21;
                v22 = v3;
            } else {
                v23 = (uint64_t)v21;
                v22 = v3;
                do {
                    v24 = *(ptr_u *)v23;
                    if ((v24->f0xb8_32 & 0x100) == 0) {
                        v25 = v24->f0x118_32 - *(uint32_u *)(*(uint64_u *)v22 + 280);
                    } else {
                        v26 = *(ptr_u *)v22;
                        if ((v26->f0xb8_32 & 0x100) == 0) {
                            v25 = v24->f0x118_32 - *(uint32_u *)(*(uint64_u *)v22 + 280);
                        } else if (v24->f0x118_32 != v26->f0x118_32) {
                            v25 = v24->f0x118_32 - *(uint32_u *)(*(uint64_u *)v22 + 280);
                        } else {
                            v27 = v26->f0x11c_f32 - v24->f0x11c_f32;
                            if (!(-0.0001f > v27)) {
                                v25 = v27 > 0.0001f;
                            } else {
                                v25 = 0xffffffff;
                            }
                        }
                    }
                    v28 = (void *)(v23 + 16);
                    v29 = *(ptr_u *)v28;
                    v30 = v25 < 1 ? v22 : v23;
                    if ((v29->f0xb8_32 & 0x100) == 0) {
                        v31 = v29->f0x118_32 - *(uint32_u *)(*(uint64_u *)v30 + 280);
                    } else {
                        v32 = *(ptr_u *)v30;
                        if ((v32->f0xb8_32 & 0x100) == 0) {
                            v31 = v29->f0x118_32 - *(uint32_u *)(*(uint64_u *)v30 + 280);
                        } else if (v29->f0x118_32 != v32->f0x118_32) {
                            v31 = v29->f0x118_32 - *(uint32_u *)(*(uint64_u *)v30 + 280);
                        } else {
                            v33 = v32->f0x11c_f32 - v29->f0x11c_f32;
                            if (!(-0.0001f > v33)) {
                                v31 = v33 > 0.0001f;
                            } else {
                                v31 = 0xffffffff;
                            }
                        }
                    }
                    v34 = (void *)(v23 + 32);
                    v35 = *(ptr_u *)v34;
                    v36 = v31 < 1 ? v30 : (uint64_t)v28;
                    if ((v35->f0xb8_32 & 0x100) == 0) {
                        v37 = v35->f0x118_32 - *(uint32_u *)(*(uint64_u *)v36 + 280);
                    } else {
                        v38 = *(ptr_u *)v36;
                        if ((v38->f0xb8_32 & 0x100) == 0) {
                            v37 = v35->f0x118_32 - *(uint32_u *)(*(uint64_u *)v36 + 280);
                        } else if (v35->f0x118_32 != v38->f0x118_32) {
                            v37 = v35->f0x118_32 - *(uint32_u *)(*(uint64_u *)v36 + 280);
                        } else {
                            v39 = v38->f0x11c_f32 - v35->f0x11c_f32;
                            if (!(-0.0001f > v39)) {
                                v37 = v39 > 0.0001f;
                            } else {
                                v37 = 0xffffffff;
                            }
                        }
                    }
                    v40 = (void *)(v23 + 48);
                    v41 = *(ptr_u *)v40;
                    v42 = v37 < 1 ? v36 : (uint64_t)v34;
                    if ((v41->f0xb8_32 & 0x100) != 0) {
                        v43 = *(ptr_u *)v42;
                        if ((v43->f0xb8_32 & 0x100) != 0 && v41->f0x118_32 == v43->f0x118_32) {
                            v44 = v43->f0x11c_f32 - v41->f0x11c_f32;
                            if (!(-0.0001f > v44)) {
                                v45 = v44 > 0.0001f;
                                goto continue_b69;
                            }
                            v45 = 0xffffffff;
                            goto continue_b69;
                        }
                    }
                    v45 = v41->f0x118_32 - *(uint32_u *)(*(uint64_u *)v42 + 280);
                continue_b69:
                    v22 = v45 < 1 ? v42 : (uint64_t)v40;
                    v23 = v23 + 64;
                } while (v23 <= v2 - 48);
            }
            if (v23 > v2) goto continue_b79;
            do {
                v46 = *(ptr_u *)v23;
                if ((v46->f0xb8_32 & 0x100) != 0) {
                    v47 = *(ptr_u *)v22;
                    if ((v47->f0xb8_32 & 0x100) != 0 && v46->f0x118_32 == v47->f0x118_32) {
                        v48 = v47->f0x11c_f32 - v46->f0x11c_f32;
                        if (!(-0.0001f > v48)) {
                            v49 = v48 > 0.0001f;
                            goto continue_b78;
                        }
                        v49 = 0xffffffff;
                        goto continue_b78;
                    }
                }
                v49 = v46->f0x118_32 - *(uint32_u *)(*(uint64_u *)v22 + 280);
            continue_b78:
                v22 = v49 < 1 ? v22 : v23;
                v23 = v23 + 16;
            } while (v23 <= v2);
        continue_b79:
            v50 = *(uint128_u *)v22;
            v51 = (void *)(v2 - 16);
            *(uint128_u *)v22 = *(uint128_u *)v2;
            *(uint128_u *)v2 = v50;
            v2 = (uint64_t)v51;
        } while (v2 > v3);
    continue_b80:
        v1 = v1 - 16;
    } while (v1 >= (uint64_t)&local_228);
    return;
}
