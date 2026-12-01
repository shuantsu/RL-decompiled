/* sub_1406627a0 @ 0x1406627a0
 * 936 bytes, 49 blocks, 228 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140662875 sub_1402d4070
 *   0x1406628f6 sub_140396550
 *   0x140662927 class_141d66400::class_141d66400
 *   0x140662945 (indirect)
 *   0x14066295c (indirect)
 *   0x14066297a (indirect)
 *   0x140662992 (indirect)
 *   0x1406629aa (indirect)
 *   0x1406629ca (indirect)
 *   0x1406629f5 sub_140324c10
 *   0x140662a16 (indirect)
 *   0x140662a34 (indirect)
 *   0x140662a4c (indirect)
 *   0x140662a64 (indirect)
 *   0x140662a84 (indirect)
 *   0x140662a9c (indirect)
 *   0x140662ab0 sub_140324820
 *   0x140662ac4 (indirect)
 *   0x140662ada sub_140324820
 *   0x140662b15 sub_140396550
 *   0x140662b28 sub_140324820
 * structure: 23 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c4fbd0 u"(APlayerController.TellPeerToTravel): Sending NMT_PeerNewHos..."
 *   0x141c4fcc0 u"(APlayerController.TellPeerToTravel): invalid peer netid."
 *   0x141c4fd40 u"(APlayerController.TellPeerToTravel): no peer net driver fou..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_1406627a0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406627a0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[24];
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint8_t f0x40_8;
            uint8_t f0x41_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint64_t f0x38_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406627a0_1) == 66, "");

struct s_1406627a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64; /* struct s_1406627a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406627a0_32) == 416, "");

struct s_1406627a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406627a0_33) == 204, "");

struct s_1406627a0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[312];
    uint64_t f0x140_64;
    uint64_t f0x148_64;
    uint64_t f0x150_64;
    uint8_t _pad_0x158[40];
    uint8_t f0x180_8;
    uint8_t f0x181_8;
    uint8_t _pad_0x182[3910];
    uint64_t f0x10c8_64; /* struct s_1406627a0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406627a0_34) == 4304, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1406627a0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406627a0_35) == 105, "");

// 0x1406627a0 sub_1406627a0 (936 bytes)
// likely: that there is no result (heuristic)
void sub_1406627a0(uint64_t a1, struct s_1406627a0_1 *a2)
{
    struct s_1406627a0_32 *v1;
    uint64_t v2, v4, v6, v7, v11, v13, v16, v18, v21, v23, v24, v26;
    struct s_1406627a0_33 *v3;
    uint32_t v5, v12, v19;
    int32_t v8, v17, v25;
    struct s_1406627a0_34 *v9;
    uint8_t v10;
    struct s_1406627a0_35 *v14, *v22;
    void *v15, *v20;
    uint64_t local_128;
    uint8_t local_120[8];
    uint8_t local_118[1];
    uint8_t local_117[1];
    uint8_t local_116[1];
    uint8_t local_115[13];
    uint64_t local_108;
    uint32_t local_f0;
    uint32_t local_b8;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = (uint64_t)a2;
    v1 = *(ptr_u *)&g_1424ffc98;
    if (v1 == NULL) {
        v2 = (uint64_t)u"(APlayerController.TellPeerToTravel): no peer net driver found.";
        sub_140396550(*(uint64_u *)&g_1422b1420, 772, v2) /* likely */;
    } else {
        v3 = (struct s_1406627a0_33 *)v1->f0x198_64;
        if (v3 == NULL) {
            v4 = (uint64_t)u"(APlayerController.TellPeerToTravel): no peer net driver found.";
            sub_140396550(*(uint64_u *)&g_1422b1420, 772, v4) /* likely */;
        } else {
            if (a2->f0x8_64 == 0) {
                v5 = a2->f0x38_32;
                if ((v5 == 0 ? 0 : v5 - 1) == 0 && a2->f0x0_64 == 0) {
                    v6 = (uint64_t)u"(APlayerController.TellPeerToTravel): invalid peer netid.";
                    sub_140396550(*(uint64_u *)&g_1422b1420, 772, v6) /* likely */;
                    goto L_b46;
                }
            }
            if ((int32_t)v3->f0xc8_32 >= 1) {
                v7 = 0;
                v8 = 0;
                do {
                    v9 = *(ptr_u *)(v7 + *(uint64_u *)(v1->f0x198_64 + 192));
                    if (v9 == NULL) goto continue_b42;
                    v10 = v9->f0x180_8;
                    if (v10 != a2->f0x40_8 || v9->f0x181_8 != a2->f0x41_8) goto continue_b42;
                    if (v10 == 2 || v10 == 3) {
                        if (v9->f0x140_64 == 0 || a2->f0x0_64 == 0) {
                            v11 = v9->f0x148_64;
                            if (v11 == 0) {
                                v12 = v9->f0x140_64 == a2->f0x0_64;
                            } else {
                                v13 = a2->f0x8_64;
                                if (v13 == 0) {
                                    v12 = v9->f0x140_64 == a2->f0x0_64;
                                } else if (v11 != v13 || v9->f0x150_64 != a2->f0x10_64) {
                                    v12 = 0;
                                } else {
                                    v12 = 1;
                                }
                            }
                        } else {
                            v12 = v9->f0x140_64 == a2->f0x0_64;
                        }
                    } else if (v10 != 11) {
                        v12 = v9->f0x140_64 == a2->f0x0_64;
                    } else {
                        v12 = (uint32_t)sub_1402d4070((void *)v9 + 368, (void *)a2 + 48);
                        v1 = *(ptr_u *)&g_1424ffc98;
                    }
                    if (v12 == 0) goto continue_b42;
                    sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"(APlayerController.TellPeerToTravel): Sending NMT_PeerNewHostTravel. Notifying peer=0x%016I64X to travel to new host.", a2->f0x0_64) /* likely */;
                    local_128 = 0;
                    *(uint64_u *)local_120 = 0;
                    v14 = (struct s_1406627a0_35 *)v9->f0x10c8_64;
                    if (v14 != NULL && (v14->f0x68_8 & 2) == 0) {
                        class_141d66400__ctor((struct class_141d66400 *)&local_108, v14, 0);
                        shadow_2 = 24;
                        VCALL(&local_108, 1)(&local_108, &shadow_2, 1) /* likely */;
                        VCALL(&local_108, 6)(&local_108, (int64_t)*(int32_u *)local_120, (int64_t)*(int32_u *)&local_120[4]) /* likely */;
                        v15 = (void *)local_108;
                        if (local_b8 == 0) {
                            v16 = 4;
                        } else {
                            VTCALL(v15, 1)(&local_108, &local_120[3], 1) /* likely */;
                            VCALL(&local_108, 1)(&local_108, &local_120[2], 1) /* likely */;
                            VCALL(&local_108, 1)(&local_108, &local_120[1], 1) /* likely */;
                            v15 = (void *)local_108;
                            v16 = 1;
                        }
                        ((fn_t)*(uint64_u *)(v15 + 8))(&local_108, local_120, v16) /* likely */;
                        v17 = *(uint32_u *)local_120;
                        v18 = local_128;
                        if (local_f0 == 0) {
                            v19 = v17;
                        } else {
                            *(uint32_u *)&local_120[4] = v17;
                            if (v18 != 0 || v17 >= 1) {
                                v18 = sub_140324c10(v18, (uint32_t)v17, 8) /* likely */;
                                local_128 = v18;
                                v19 = *(uint32_u *)local_120;
                            } else {
                                v19 = v17;
                            }
                        }
                        VCALL(&local_108, 1)(&local_108, v18, v19) /* likely */;
                        v20 = (void *)local_108;
                        if (local_b8 == 0) {
                            v21 = 4;
                        } else {
                            VTCALL(v20, 1)(&local_108, local_115, 1) /* likely */;
                            VCALL(&local_108, 1)(&local_108, local_116, 1) /* likely */;
                            VCALL(&local_108, 1)(&local_108, local_117, 1) /* likely */;
                            v20 = (void *)local_108;
                            v21 = 1;
                        }
                        ((fn_t)*(uint64_u *)(v20 + 8))(&local_108, local_118, v21) /* likely */;
                        v22 = (struct s_1406627a0_35 *)v9->f0x10c8_64;
                        VCALL(v22, 85)(v22, &local_108, 1) /* likely */;
                        local_70 = 0;
                        v23 = local_78;
                        if (v23 != 0) {
                            sub_140324820(v23) /* likely */;
                        }
                    }
                    VCALL(v9, 85)(v9, 1, 0) /* likely */;
                    *(uint64_u *)local_120 = 0;
                    v24 = local_128;
                    if (v24 != 0) {
                        sub_140324820(v24) /* likely */;
                    }
                    v1 = *(ptr_u *)&g_1424ffc98;
                continue_b42:
                    v25 = v8 + 1;
                    v7 = v7 + 8;
                    v8 = v25;
                } while (v8 < *(int32_u *)(v1->f0x198_64 + 200));
            }
        }
    }
L_b46:
    a2->f0x38_64 = 0;
    v26 = a2->f0x30_64;
    if (v26 != 0) {
        sub_140324820(v26) /* likely */;
        a2->f0x30_64 = 0;
    }
    return;
}
