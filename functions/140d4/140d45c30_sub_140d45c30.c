/* sub_140d45c30 @ 0x140d45c30
 * 1809 bytes, 75 blocks, 441 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d45c5e sub_140d2a280
 *   0x140d45c85 sub_140396550
 *   0x140d45d17 sub_140396550
 *   0x140d45d6d sub_140396550
 *   0x140d45dd4 sub_140396550
 *   0x140d45e4f sub_140396550
 *   0x140d45ea4 sub_140396550
 *   0x140d45f0e sub_140396550
 *   0x140d45f37 sub_140324c10
 *   0x140d45f49 sub_1402d5360
 *   0x140d45f6c sub_140324c10
 *   0x140d45f91 sub_1402d7bd0
 *   0x140d45fae sub_140324c10
 *   0x140d45fe2 memcpy (import)
 *   0x140d4604a sub_140396550
 *   0x140d46087 atexit
 *   0x140d460bb sub_140324c10
 *   0x140d4611a (indirect)
 *   0x140d4614b sub_1402d7bd0
 *   0x140d4616e sub_140324c10
 *   0x140d461d4 memmove (import)
 *   0x140d461f9 sub_1402d7bd0
 *   0x140d46224 sub_140324c10
 *   0x140d46236 sub_140d2a900
 *   0x140d4625c sub_140624c30
 *   0x140d46264 sub_14061dce0
 *   0x140d46273 (indirect)
 *   0x140d46292 sub_140396550
 *   0x140d462a5 sub_140324820
 *   0x140d46306 sub_140396550
 *   0x140d4631b sub_140324820
 * structure: 42 ifs, 0 switches, 2 loops, 8 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e0ec40 u"%s: Datagram=(Generation=%u, SerializedBytes=%u, Data=%d) Pa..."
 *   0x141e0ede0 u"Received a voice packet that is smaller than the required he..."
 *   0x141e0ee88 u"Invalid voice packet"
 *   0x141e0eee0 u"Voice packet too large"
 *   0x141e0ef20 u"Old packet"
 *   0x141e0ef40 u"Voice packet wrong size"
 *   0x141e0ef70 u"Duplicate voice packet"
 *   0x141e0efa0 u"Voice packet overflow or already submitted"
 *   0x141e0f000 u"Received newer datagram, skipping old"
 *   0x141e0f0e0 u"Voice serialized too much data"
 *   0x141e0f120 u"Unable to decompress voice data. Result: %d"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250dd30 g_14250dd30 read 8
 *   0x14250eef8 g_14250eef8 read|write|arg 8
 *   0x14250ef00 g_14250ef00 read|write 4,8
 *   0x14250ef04 g_14250ef04 read|write 4
 *   0x14250ef08 g_14250ef08 read|write 4
 * interface:
 *   signature: i64@rax sub_140d45c30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d45c30_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d45c30_1) == 64, "");

struct class_141e19ec0; /* likely: a class, its layout is in types.h */

struct s_140d45c30_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[1];
            uint16_t f0x6_16;
            uint16_t f0x8_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint16_t f0x4_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d45c30_2) == 10, "");

struct s_140d45c30_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint16_t f0x18_16;
            uint8_t _pad_0x1a[6];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d45c30_32) == 48, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d45c30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[284];
    uint32_t f0x11c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d45c30_33) == 288, "");

struct s_140d45c30_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[152];
    uint64_t f0xa0_64; /* struct s_140d45c30_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d45c30_34) == 168, "");

struct s_140d45c30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140d45c30_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d45c30_35) == 120, "");

struct s_140d45c30_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d45c30_36) == 112, "");

struct s_140624c30_0; /* likely: accessed elsewhere (types.h) */

// 0x140d45c30 sub_140d45c30 (1809 bytes)
// likely: the result (heuristic)
uint64_t sub_140d45c30(struct class_141e19ec0 *a1, struct s_140d45c30_1 *a2, struct s_140d45c30_2 *a3, void *a4)
{
    struct s_140d45c30_32 *v1;
    uint32_t v2, v6, v7, v30, v37, v38, v39, v43, v45, v46;
    uint16_t v3, v4, v5, v9, v18, v19;
    uint64_t v8, v12, v14, v16, v17, v25, v26, v27, v33, v36, v42, v48, v50, v51;
    int32_t v10, v11, v13, v15, v21, v22, v23, v24, v28, v29, v31, v40, v41, v44, v47;
    uint8_t v20;
    int64_t v32;
    struct s_140d45c30_33 *v34;
    void *v35;
    struct s_140d45c30_34 *v49;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    v1 = (struct s_140d45c30_32 *)sub_140d2a280((void *)a1 + 312, a2);
    v2 = *(uint32_u *)a4;
    if (v2 > 11) {
        v3 = a3->f0x6_16;
        if (v3 != 0) {
            v4 = a3->f0x8_16;
            if (v4 != 0) {
                v5 = a3->f0x4_16;
                if ((uint32_t)(v3 + (uint64_t)v5) <= v4) {
                    v6 = a3->f0x0_32;
                    v7 = v1->f0x0_32;
                    if (v3 > v2 - 12) {
                        sub_140396550(*(uint64_u *)&g_1422b1420, 863, u"%s: Datagram=(Generation=%u, SerializedBytes=%u, Data=%d) Packet=(Generation=%u, PacketOffset=%u, PacketBytes=%u, DatagramBytes=%u", u"Voice packet too large", v7, v1->f0x18_16, v1->f0x10_32, v6, v5, v3, v4) /* likely */;
                        a2->f0x38_64 = 0;
                        v8 = 0;
                        goto L_b71;
                    }
                    if (v6 < v7) {
                        sub_140396550(*(uint64_u *)&g_1422b1420, 863, u"%s: Datagram=(Generation=%u, SerializedBytes=%u, Data=%d) Packet=(Generation=%u, PacketOffset=%u, PacketBytes=%u, DatagramBytes=%u", u"Old packet", v7, v1->f0x18_16, v1->f0x10_32, v6, v5, v3, v4) /* likely */;
                        a2->f0x38_64 = 0;
                        v8 = 0;
                        goto L_b71;
                    }
                    if (v6 != v7) {
                        if (v6 > v7) {
                            v9 = v1->f0x18_16;
                            if (v9 != 0) {
                                v10 = v1->f0x10_32;
                                if (v9 < v10) {
                                    sub_140396550(*(uint64_u *)&g_1422b1420, 863, u"%s: Datagram=(Generation=%u, SerializedBytes=%u, Data=%d) Packet=(Generation=%u, PacketOffset=%u, PacketBytes=%u, DatagramBytes=%u", u"Received newer datagram, skipping old", v7, v9, v10, v6, v5, v3, v4) /* likely */;
                                }
                            }
                            v1->f0x0_32 = v6;
                            v1->f0x18_16 = 0;
                            v11 = v1->f0x14_32;
                            v1->f0x10_32 = 0;
                            if (v11 <= -1) {
                                v1->f0x14_32 = 0;
                                v12 = v1->f0x8_64;
                                if (v12 != 0) {
                                    v1->f0x8_64 = sub_140324c10(v12, 0, 8) /* likely */;
                                }
                            }
                            sub_1402d5360((void *)v1 + 8, a3->f0x8_16);
                            v13 = v1->f0x2c_32;
                            v1->f0x28_32 = 0;
                            if (v13 <= -1) {
                                v1->f0x2c_32 = 0;
                                v14 = v1->f0x20_64;
                                if (v14 != 0) {
                                    v1->f0x20_64 = sub_140324c10(v14, 0, 8) /* likely */;
                                }
                            }
                        }
                    } else {
                        v15 = v1->f0x10_32;
                        if (v4 != (uint32_t)v15) {
                            sub_140396550(*(uint64_u *)&g_1422b1420, 863, u"%s: Datagram=(Generation=%u, SerializedBytes=%u, Data=%d) Packet=(Generation=%u, PacketOffset=%u, PacketBytes=%u, DatagramBytes=%u", u"Voice packet wrong size", v7, v1->f0x18_16, v15, v6, v5, v3, v4) /* likely */;
                            a2->f0x38_64 = 0;
                            v8 = 0;
                            goto L_b71;
                        }
                        v16 = v1->f0x20_64;
                        v17 = (int32_t)v1->f0x28_32 + v16;
                        while (v16 < v17) {
                            if (*(uint8_t *)v16 != (uint8_t)v5) goto continue_140d45df7;
                            v18 = v1->f0x18_16;
                            if ((uint32_t)v16 - v1->f0x20_32 == -1) {
                                v19 = v18;
                                goto L_b16;
                            }
                            sub_140396550(*(uint64_u *)&g_1422b1420, 863, u"%s: Datagram=(Generation=%u, SerializedBytes=%u, Data=%d) Packet=(Generation=%u, PacketOffset=%u, PacketBytes=%u, DatagramBytes=%u", u"Duplicate voice packet", v7, v18, v15, v6, v5, v3, v4) /* likely */;
                            a2->f0x38_64 = 0;
                            v8 = 0;
                            goto L_b71;
                        continue_140d45df7:
                            v16 = v16 + 1;
                        }
                        v19 = v1->f0x18_16;
                    L_b16:
                        if ((int32_t)(v19 + (uint64_t)v3) > v15) {
                            sub_140396550(*(uint64_u *)&g_1422b1420, 863, u"%s: Datagram=(Generation=%u, SerializedBytes=%u, Data=%d) Packet=(Generation=%u, PacketOffset=%u, PacketBytes=%u, DatagramBytes=%u", u"Voice packet overflow or already submitted", v7, v19, v15, v6, v5, v3, v4) /* likely */;
                            a2->f0x38_64 = 0;
                            v8 = 0;
                            goto L_b71;
                        }
                    }
                    v20 = a3->f0x4_8;
                    v21 = v1->f0x28_32;
                    v22 = v21 + 1;
                    v1->f0x28_32 = v22;
                    v23 = v1->f0x2c_32;
                    if (v22 > v23) {
                        v24 = (uint32_t)sub_1402d7bd0((uint32_t)v22, (uint32_t)v23, 1);
                        v1->f0x2c_32 = v24;
                        v25 = v1->f0x20_64;
                        if (v25 != 0 || v24 >= 1) {
                            v1->f0x20_64 = sub_140324c10(v25, (uint32_t)v24, 8) /* likely */;
                        }
                    }
                    *(uint8_t *)(v21 + v1->f0x20_64) = v20;
                    v26 = a3->f0x4_16;
                    v27 = a3->f0x6_16;
                    if ((int32_t)(v27 + v26) > (int32_t)v1->f0x10_32) {
                        a2->f0x38_64 = 0;
                        v8 = 0;
                        goto L_b71;
                    }
                    memcpy(v26 + v1->f0x8_64, (void *)a3 + 12, v27) /* likely */;
                    v1->f0x18_16 = v1->f0x18_16 + a3->f0x6_16;
                    v28 = v1->f0x18_16;
                    v29 = v1->f0x10_32;
                    if (v28 > v29) {
                        sub_140396550(*(uint64_u *)&g_1422b1420, 863, u"%s: Datagram=(Generation=%u, SerializedBytes=%u, Data=%d) Packet=(Generation=%u, PacketOffset=%u, PacketBytes=%u, DatagramBytes=%u", u"Voice serialized too much data", v1->f0x0_32, v28, v29, a3->f0x0_32, a3->f0x4_16, a3->f0x6_16, a3->f0x8_16) /* likely */;
                        a2->f0x38_64 = 0;
                        v8 = 0;
                        goto L_b71;
                    }
                    if (v28 == v29) {
                        v30 = *(uint32_u *)&g_14250ef08;
                        if (((uint8_t)v30 & 1) == 0) {
                            *(uint32_u *)&g_14250ef08 = v30 | 1;
                            *(uint64_u *)&g_14250eef8 = 0;
                            *(uint64_u *)&g_14250ef00 = 0;
                            atexit(sub_141a487f0);
                        }
                        v31 = *(uint32_u *)&g_14250ef04;
                        *(uint32_u *)&g_14250ef00 = 0;
                        if (v31 > -1 || v31 == 0) {
                            v32 = 0;
                        } else {
                            *(uint32_u *)&g_14250ef04 = 0;
                            v33 = *(uint64_u *)&g_14250eef8;
                            if (v33 == 0) {
                                v32 = 0;
                            } else {
                                *(uint64_u *)&g_14250eef8 = sub_140324c10(v33, 0, 8) /* likely */;
                                v32 = *(uint32_u *)&g_14250ef00;
                            }
                        }
                        shadow_3 = 0;
                        v34 = (struct s_140d45c30_33 *)shadow_0;
                        do {
                            v35 = *(ptr_u *)&g_14250dd30;
                            v36 = VCALL(v35, 11)(v35, v1->f0x8_64, v1->f0x10_32, *(uint64_u *)&g_14250eef8, (uint32_t)v32, &shadow_3, v34->f0x11c_32) /* likely */;
                            v37 = shadow_3;
                            v38 = *(uint32_u *)&g_14250ef00;
                            if (v37 <= v38) {
                                v32 = v38;
                                v39 = v37;
                                continue;
                            }
                            *(uint32_u *)&g_14250ef00 = v37;
                            v40 = *(uint32_u *)&g_14250ef04;
                            if ((int32_t)v37 <= v40) {
                                v32 = v37;
                                v39 = v37;
                                continue;
                            }
                            v41 = (uint32_t)sub_1402d7bd0(v37, (uint32_t)v40, 1);
                            *(uint32_u *)&g_14250ef04 = v41;
                            v42 = *(uint64_u *)&g_14250eef8;
                            if (v42 != 0 || v41 >= 1) {
                                *(uint64_u *)&g_14250eef8 = sub_140324c10(v42, (uint32_t)v41, 8) /* likely */;
                            }
                            v32 = *(uint32_u *)&g_14250ef00;
                            v39 = shadow_3;
                        } while ((uint32_t)v36 == 4);
                        if ((uint32_t)v36 != 0) {
                            sub_140396550(*(uint64_u *)&g_1422b1420, 863, u"Unable to decompress voice data. Result: %d", (uint8_t)v36) /* likely */;
                        } else if (v39 != 0) {
                            if ((uint32_t)v32 > v39) {
                                v43 = (uint32_t)v32 - v39;
                                v44 = v39 - 1;
                                v45 = (uint32_t)v32 - v44;
                                if (v45 != v43) {
                                    memmove(v44 + *(uint64_u *)&g_14250eef8, (int32_t)(v43 + v44) + *(uint64_u *)&g_14250eef8, (int64_t)(int32_t)(v45 - v43), v32) /* likely */;
                                    v32 = *(uint32_u *)&g_14250ef00;
                                }
                                v46 = (uint32_t)v32 - v43;
                                *(uint32_u *)&g_14250ef00 = v46;
                                v47 = (uint32_t)sub_1402d7bd0(v46, *(uint32_u *)&g_14250ef04, 1);
                                if ((uint32_t)v47 != *(uint32_u *)&g_14250ef04) {
                                    *(uint32_u *)&g_14250ef04 = v47;
                                    v48 = *(uint64_u *)&g_14250eef8;
                                    if (v48 != 0 || v47 >= 1) {
                                        *(uint64_u *)&g_14250eef8 = sub_140324c10(v48, (uint32_t)v47, 8) /* likely */;
                                    }
                                }
                            }
                            v49 = (struct s_140d45c30_34 *)sub_140d2a900(v34, a2->f0x0_64);
                            if (v49 != NULL) {
                                sub_140624c30(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(v49->f0xa0_64 + 112) + 104), &g_14250eef8);
                                if ((uint32_t)sub_14061dce0(v49) == 0) {
                                    VCALL(v49, 92)(v49) /* likely */;
                                }
                            }
                        }
                    }
                    a2->f0x38_64 = 0;
                    v50 = a2->f0x30_64;
                    if (v50 != 0) {
                        sub_140324820(v50) /* likely */;
                        a2->f0x30_64 = 0;
                    }
                    return 0;
                }
            }
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 863, u"%s: Datagram=(Generation=%u, SerializedBytes=%u, Data=%d) Packet=(Generation=%u, PacketOffset=%u, PacketBytes=%u, DatagramBytes=%u", u"Invalid voice packet", v1->f0x0_32, v1->f0x18_16, v1->f0x10_32, a3->f0x0_32, a3->f0x4_16, v3, a3->f0x8_16) /* likely */;
        a2->f0x38_64 = 0;
        v8 = 0;
    } else {
        sub_140396550(*(uint64_u *)&g_1422b1420, 863, u"Received a voice packet that is smaller than the required header size (%d bytes)", v2) /* likely */;
        a2->f0x38_64 = 0;
        v8 = 0;
    }
L_b71:
    v51 = a2->f0x30_64;
    if (v51 != 0) {
        sub_140324820(v51) /* likely */;
        a2->f0x30_64 = v8;
    }
    return 0x80004005;
}
