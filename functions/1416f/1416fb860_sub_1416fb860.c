/* sub_1416fb860 @ 0x1416fb860
 * 1751 bytes, 86 blocks, 386 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416fb8e9 sub_1416e9160
 *   0x1416fb915 sub_1416e9160
 *   0x1416fb934 sub_1416e9160
 *   0x1416fb995 (indirect)
 *   0x1416fb9b5 sub_1416e8fe0
 *   0x1416fba0a sub_1416e9360
 *   0x1416fba3c sub_1416e9160
 *   0x1416fba82 sub_141212290
 *   0x1416fbaf6 (indirect)
 *   0x1416fbb65 (indirect)
 *   0x1416fbbae memcpy (import)
 *   0x1416fbbfb memmove (import)
 *   0x1416fbc1c sub_1416e9160
 *   0x1416fbc98 sub_1416e9160
 *   0x1416fbccb sub_1416e9160
 *   0x1416fbcf7 sub_1416fa330
 *   0x1416fbd14 sub_1416e9160
 *   0x1416fbd52 sub_1416e9160
 *   0x1416fbd95 sub_1416ebac0
 *   0x1416fbdfe sub_1416ff800
 *   0x1416fbe10 sub_1416e9160
 *   0x1416fbe2c sub_1416e8fe0
 *   0x1416fbe74 sub_1416e9160
 *   0x1416fbeb5 memcpy (import)
 *   0x1416fbed1 memmove (import)
 *   0x1416fbf1e __security_check_cookie
 * structure: 37 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142063fc8 "schannel: unable to re-allocate memory"
 *   0x142064390 "schannel: enough decrypted data is already available\n"
 *   0x1420643c8 "schannel: an unrecoverable error occurred in a prior call\n"
 *   0x142064408 "schannel: server indicated shutdown in a prior call\n"
 *   0x142064440 "schannel: Curl_read_plain returned CURLE_RECV_ERROR\n"
 *   0x142064478 "schannel: Curl_read_plain returned error %d\n"
 *   0x1420644a8 "schannel: remote party requests renegotiation\n"
 *   0x1420644d8 "schannel: can't renogotiate, an error is pending\n"
 *   0x142064510 "schannel: can't renogotiate, encrypted data available\n"
 *   0x142064548 "schannel: renegotiating SSL/TLS connection\n"
 *   0x142064578 "schannel: renegotiation failed\n"
 *   0x142064598 "schannel: SSL/TLS connection renegotiated\n"
 *   0x1420645c8 "schannel: server closed the connection\n"
 *   0x1420645f0 "schannel: failed to decrypt data, need more data\n"
 *   0x142064628 "schannel: failed to read data from server: %s\n"
 *   0x142064658 "schannel: server closed abruptly (missing close_notify)\n"
 * globals:
 *   0x1423a8760 g_1423a8760 read 8
 *   0x142536af0 g_142536af0 read 8
 * interface:
 *   signature: i64@rax sub_1416fb860(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416da050_0 (likely: the first parameter of 21 functions, structs.tsv)
 */
struct s_1416fb860_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416e8fe0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fb860_0) == 8, "");

struct s_1416e8fe0_0; /* likely: accessed elsewhere (types.h) */

struct s_1416fb860_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fb860_32) == 72, "");

struct s_1416fb860_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[20];
    uint32_t f0x64_32;
    uint8_t f0x68_8;
    uint8_t f0x69_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fb860_33) == 106, "");

struct s_1416fb860_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fb860_34) == 80, "");

struct s_1416fb860_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fb860_35) == 48, "");

struct s_1416fb860_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[33];
    uint8_t f0x69_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fb860_36) == 106, "");

struct s_1416fb860_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[56];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fb860_37) == 80, "");

struct s_1416fb860_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fb860_38) == 216, "");

struct s_1416fb860_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fb860_39) == 88, "");

struct s_1416fb860_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fb860_40) == 88, "");

struct s_1416fb860_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fb860_41) == 56, "");

struct s_1416fb860_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fb860_42) == 88, "");

struct s_1416fb860_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fb860_43) == 72, "");

struct s_1416fb860_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fb860_44) == 80, "");

struct s_1416fb860_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fb860_45) == 64, "");

struct s_1416fb860_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[105];
    uint8_t f0x69_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fb860_46) == 106, "");

struct s_1416fb860_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fb860_47) == 64, "");

struct s_1416fb860_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fb860_48) == 89, "");

struct s_1416fb860_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fb860_49) == 64, "");

struct s_1416fb860_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fb860_50) == 64, "");

struct s_1416fb860_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fb860_51) == 105, "");

struct s_1416fb860_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[105];
    uint8_t f0x69_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fb860_52) == 106, "");

struct s_1416fb860_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[32];
    uint8_t f0x68_8;
    uint8_t f0x69_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fb860_53) == 106, "");

struct s_1416fb860_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fb860_54) == 105, "");

struct s_1416fb860_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fb860_55) == 89, "");

struct s_1416fb860_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fb860_56) == 104, "");

struct s_1416fb860_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[17];
    uint8_t f0x69_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fb860_57) == 106, "");

struct s_1416fb860_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fb860_58) == 88, "");

struct s_1416fb860_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fb860_59) == 72, "");

// 0x1416fb860 sub_1416fb860 (1751 bytes)
// likely: the result (heuristic)
uint64_t sub_1416fb860(struct s_1416fb860_0 *a1, int32_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v20, *v21, *v46, *v48, *v51;
    uint64_t v2, v4, v6, v10, v11, v12, v13, v14, v15, v18, v19, v23, v24, v26, v31, v32, v33, v34, v35,
        v36, v38, v40, v43, v44, v45, v52, v55, v57, v58, v60, v61;
    struct s_1416e8fe0_0 *v3;
    bool v5;
    struct s_1416fb860_33 *v7;
    uint32_t v8, v9, v16, v28, v30, v37, v41, v47, v49, v50, v54;
    int64_t v17;
    struct s_1416fb860_36 *v22;
    struct s_1416fb860_37 *v25;
    struct s_1416fb860_38 *v27;
    struct s_1416fb860_39 *v29;
    struct s_1416fb860_42 *v39;
    struct s_1416fb860_44 *v42;
    struct s_1416fb860_53 *v53;
    struct s_1416fb860_57 *v56;
    struct s_1416fb860_58 *v59;
    uint8_t local_158[8];
    uint64_t local_150;
    uint32_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint32_t local_130;
    uint32_t local_12c;
    uint64_t local_128;
    uint32_t local_118;
    uint32_t local_114;
    uint64_t local_110;
    uint8_t local_108[8];
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[8];
    uint64_t local_e0;
    uint8_t local_d8[128];

    v1 = (void *)a5;
    v2 = a4 + 1024;
    v3 = (struct s_1416e8fe0_0 *)a1->f0x0_64;
    v4 = a2;
    local_138 = a3;
    *(uint32_u *)v1 = 0;
    local_148 = a2;
    local_150 = (uint64_t)a1;
    local_140 = 0xffffffffffffffff;
    v5 = a4 == 0;
    if (v5 || a4 > *(uint64_u *)(*(uint64_u *)((void *)a1 + v4 * 24 + 744) + 64)) {
        v6 = v4 * 24;
        v7 = *(ptr_u *)((void *)a1 + v6 + 744);
        v8 = v7->f0x64_32;
        if (v8 == 0) {
            if (v7->f0x68_8 == 0) {
                if (v5) {
                    v9 = 0;
                } else if (v7->f0x69_8 != 0) {
                    v9 = 0;
                } else {
                    v10 = v7->f0x28_64;
                    v11 = v7->f0x38_64;
                    v12 = v10 - v11;
                    if (v12 < 1024 || v10 < v2) {
                        v13 = (v11 + 1024 >= v2 ? v11 : a4) + 1024;
                        v14 = ((fn_t)*(uint64_u *)&g_1423a8760)(v7->f0x48_64, v13, v12, v11, 0) /* likely */;
                        if (v14 == 0) {
                            *(uint32_u *)v1 = 27;
                            sub_1416e8fe0(v3, "schannel: unable to re-allocate memory") /* likely */;
                            a1 = (struct s_1416fb860_0 *)local_150;
                            v9 = 0;
                            goto L_b57;
                        }
                        a1 = (struct s_1416fb860_0 *)local_150;
                        v15 = (uint64_t)a1 + v6 + 744;
                        *(uint64_u *)(*(uint64_u *)v15 + 72) = v14;
                        *(uint64_u *)(*(uint64_u *)v15 + 40) = v13;
                        v7 = *(ptr_u *)v15;
                        v11 = v7->f0x38_64;
                        v12 = v7->f0x28_64 - v11;
                    }
                    v16 = (uint32_t)sub_1416e9360(*(uint64_u *)((void *)a1 + (v4 << 3) + 600), v7->f0x48_64 + v11, v12, &local_140);
                    *(uint32_u *)v1 = v16;
                    if (v16 == 0) {
                        v17 = local_140;
                        if (v17 != 0) {
                            if (v17 < 1) {
                                a1 = (struct s_1416fb860_0 *)local_150;
                                v9 = 0;
                            } else {
                                a1 = (struct s_1416fb860_0 *)local_150;
                                v18 = (uint64_t)a1 + v6 + 744;
                                v19 = *(uint64_u *)v18 + 56;
                                *(uint64_u *)v19 = *(uint64_u *)v19 + v17;
                                *(uint8_t *)(*(uint64_u *)v18 + 88) = 0;
                                v9 = 0;
                            }
                        } else {
                            a1 = (struct s_1416fb860_0 *)local_150;
                            *(uint8_t *)(*(uint64_u *)((void *)a1 + v6 + 744) + 105) = 1;
                            v9 = 0;
                        }
                    } else {
                        local_140 = 0xffffffffffffffff;
                        if (v16 == 81) {
                            a1 = (struct s_1416fb860_0 *)local_150;
                            v9 = 0;
                        } else if (v16 != 56) {
                            sub_1416e9160(v3, "schannel: Curl_read_plain returned error %d\n", v16) /* likely */;
                            a1 = (struct s_1416fb860_0 *)local_150;
                            v9 = 0;
                        } else {
                            sub_1416e9160(v3, "schannel: Curl_read_plain returned CURLE_RECV_ERROR\n") /* likely */;
                            a1 = (struct s_1416fb860_0 *)local_150;
                            v9 = 0;
                        }
                    }
                }
                for (;;) {
                    v20 = (void *)a1 + v6;
                    v21 = v20 + 744;
                    v22 = *(ptr_u *)v21;
                    v23 = v22->f0x38_64;
                    if (v23 == 0 || v9 != 0 || (!v5 && v22->f0x40_64 >= a4 && v22->f0x69_8 == (uint8_t)v9)) break;
                    v24 = sub_141212290(v23);
                    v25 = *(ptr_u *)v21;
                    v26 = v25->f0x48_64;
                    local_118 = v24;
                    local_128 = (uint64_t)&local_118;
                    v27 = *(ptr_u *)&g_142536af0;
                    local_114 = 1;
                    local_110 = v26;
                    *(uint64_u *)local_108 = 0;
                    local_100 = 0;
                    local_f8 = 0;
                    local_f0 = 0;
                    *(uint64_u *)local_e8 = 0;
                    local_e0 = 0;
                    local_130 = 0;
                    local_12c = 4;
                    v28 = (uint32_t)((fn_t)v27->f0xd0_64)(v25->f0x8_64, &local_130, 0, 0) /* likely */;
                    if (v28 == 0 || v28 == 0x90321 || v28 == 0x90317) {
                        if (*(uint32_u *)&local_108[4] == 1) {
                            v29 = *(ptr_u *)v21;
                            v30 = *(uint32_u *)local_108;
                            v31 = v30 > 1024 ? v30 : 1024;
                            v32 = v29->f0x30_64;
                            v33 = v29->f0x40_64;
                            if (v32 - v33 < v31 || v32 < a4) {
                                v34 = v33 + v31;
                                v35 = v34 >= a4 ? v34 : a4;
                                v36 = ((fn_t)*(uint64_u *)&g_1423a8760)(v29->f0x50_64, v35, v32, v31) /* likely */;
                                if (v36 == 0) {
                                    *(uint32_u *)v1 = 27;
                                    sub_1416e8fe0(v3, "schannel: unable to re-allocate memory") /* likely */;
                                    v9 = v28;
                                    break;
                                }
                                *(uint64_u *)(*(uint64_u *)v21 + 80) = v36;
                                *(uint64_u *)(*(uint64_u *)v21 + 48) = v35;
                                v37 = *(uint32_u *)local_108;
                            } else {
                                v37 = v30;
                            }
                            v38 = v37;
                            if (v37 != 0) {
                                v39 = *(ptr_u *)v21;
                                memcpy(v39->f0x50_64 + v39->f0x40_64, local_100, v38) /* likely */;
                                v40 = *(uint64_u *)v21 + 64;
                                *(uint64_u *)v40 = *(uint64_u *)v40 + v38;
                            }
                        }
                        if (*(uint32_u *)&local_e8[4] != 5) {
                            *(uint64_u *)(*(uint64_u *)v21 + 56) = 0;
                        } else {
                            v41 = *(uint32_u *)local_e8;
                            if (v41 == 0) {
                                *(uint64_u *)(*(uint64_u *)v21 + 56) = 0;
                            } else {
                                v42 = *(ptr_u *)v21;
                                v43 = v42->f0x38_64;
                                if (v43 > v41) {
                                    v44 = v42->f0x48_64;
                                    memmove(v44, v44 - v41 + v43, v41) /* likely */;
                                    *(uint64_u *)(*(uint64_u *)v21 + 56) = *(uint32_u *)local_e8;
                                }
                            }
                        }
                        if (v28 != 0x90321) {
                            if (v28 != 0x90317) {
                                v9 = v28;
                                continue;
                            }
                            *(uint8_t *)(*(uint64_u *)v21 + 104) = 1;
                            v45 = *(uint64_u *)v21 + 105;
                            if (*(uint8_t *)v45 != 0) {
                                v9 = v28;
                                break;
                            }
                            *(uint8_t *)v45 = 1;
                            v46 = (void *)"schannel: server closed the connection\n";
                        } else {
                            sub_1416e9160(v3, "schannel: remote party requests renegotiation\n") /* likely */;
                            v47 = *(uint32_u *)v1;
                            if (v47 == 0 || v47 == 81) {
                                if (*(uint64_u *)(*(uint64_u *)v21 + 56) != 0) {
                                    *(uint32_u *)v1 = 56;
                                    v48 = (void *)"schannel: can't renogotiate, encrypted data available\n";
                                    sub_1416e9160(v3, v48) /* likely */;
                                    v9 = v28;
                                    break;
                                }
                                sub_1416e9160(v3, "schannel: renegotiating SSL/TLS connection\n") /* likely */;
                                v49 = local_148;
                                *(uint32_u *)(v20 + 736) = 1;
                                *(uint32_u *)(v20 + 740) = 3;
                                v50 = (uint32_t)sub_1416fa330(a1, v49, 0, local_158);
                                *(uint32_u *)v1 = v50;
                                if (v50 == 0) {
                                    sub_1416e9160(v3, "schannel: SSL/TLS connection renegotiated\n") /* likely */;
                                    v9 = 0;
                                    continue;
                                }
                                v51 = (void *)"schannel: renegotiation failed\n";
                                sub_1416e9160(v3, v51) /* likely */;
                                v9 = v28;
                                break;
                            }
                            v46 = (void *)"schannel: can't renogotiate, an error is pending\n";
                        }
                    } else {
                        if (v28 != 0x80090318) {
                            *(uint32_u *)v1 = 56;
                            sub_1416e9160(v3, "schannel: failed to read data from server: %s\n", sub_1416ff800(v28, local_d8, 128)) /* likely */;
                            v9 = v28;
                            break;
                        }
                        *(uint8_t *)(*(uint64_u *)v21 + 88) = 1;
                        if (*(uint32_u *)v1 == 0) {
                            *(uint32_u *)v1 = 81;
                        }
                        v46 = (void *)"schannel: failed to decrypt data, need more data\n";
                    }
                    sub_1416e9160(v3, v46) /* likely */;
                    v9 = v28;
                    break;
                }
            } else {
                sub_1416e9160(v3, "schannel: server indicated shutdown in a prior call\n") /* likely */;
                a1 = (struct s_1416fb860_0 *)local_150;
                v9 = 0;
            }
        } else {
            *(uint32_u *)v1 = v8;
            sub_1416e9160(v3, "schannel: an unrecoverable error occurred in a prior call\n") /* likely */;
            a1 = (struct s_1416fb860_0 *)local_150;
            v9 = 0;
        }
    } else {
        sub_1416e9160(v3, "schannel: enough decrypted data is already available\n") /* likely */;
        a1 = (struct s_1416fb860_0 *)local_150;
        v9 = 0;
    }
L_b57:
    if (!v5) {
        v52 = (uint64_t)a1 + v4 * 24 + 744;
        v53 = *(ptr_u *)v52;
        if (v53->f0x40_64 == 0 && v53->f0x69_8 != 0) {
            if (v53->f0x68_8 == 0) {
                if ((uint8_t)sub_1416ebac0(5, 0, 2, 2) == 0 || v9 != 0) {
                    *(uint32_u *)v1 = 56;
                    sub_1416e9160(v3, "schannel: server closed abruptly (missing close_notify)\n") /* likely */;
                } else {
                    *(uint8_t *)(*(uint64_u *)v52 + 104) = 1;
                }
            }
        }
    }
    v54 = *(uint32_u *)v1;
    if (v54 != 0 && v54 != 81) {
        *(uint32_u *)(*(uint64_u *)((void *)a1 + v4 * 24 + 744) + 100) = v54;
    }
    v55 = (uint64_t)a1 + v4 * 24 + 744;
    v56 = *(ptr_u *)v55;
    v57 = v56->f0x40_64;
    v58 = a4 < v57 ? a4 : v57;
    if (v58 == 0) {
        if (*(uint32_u *)v1 == 0 && v56->f0x69_8 == 0) {
            *(uint32_u *)v1 = 81;
        }
        if (a4 == 0) {
            *(uint32_u *)v1 = a4;
        }
        v58 = -(int32_t)(*(uint32_u *)v1 != 0);
    } else {
        memcpy(local_138, v56->f0x50_64, v58) /* likely */;
        v59 = *(ptr_u *)v55;
        v60 = v59->f0x50_64;
        memmove(v60, v60 + v58, v59->f0x40_64 - v58) /* likely */;
        v61 = *(uint64_u *)v55 + 64;
        *(uint64_u *)v61 = *(uint64_u *)v61 - v58;
        *(uint32_u *)v1 = 0;
    }
    return v58;
}
