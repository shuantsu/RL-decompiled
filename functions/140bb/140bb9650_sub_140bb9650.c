/* sub_140bb9650 @ 0x140bb9650
 * 1249 bytes, 44 blocks, 301 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bb96a3 sub_140396550
 *   0x140bb96c3 (indirect)
 *   0x140bb96e0 sub_140396550
 *   0x140bb96fb sub_140396550
 *   0x140bb9727 sub_140395de0
 *   0x140bb973d wcschr (import)
 *   0x140bb9762 wcschr (import)
 *   0x140bb9779 wcschr (import)
 *   0x140bb97a0 sub_140398300
 *   0x140bb97bc sub_140395de0
 *   0x140bb97d6 (indirect)
 *   0x140bb97e8 sub_140324820
 *   0x140bb9801 sub_140324820
 *   0x140bb981a sub_140324820
 *   0x140bb987f sub_1404695a0
 *   0x140bb98e8 sub_1404695a0
 *   0x140bb9912 sub_1403a9c70
 *   0x140bb9924 (indirect)
 *   0x140bb9934 sub_140324820
 *   0x140bb994a sub_140324820
 *   0x140bb995e (indirect)
 *   0x140bb9971 (indirect)
 *   0x140bb998e sub_14038f7b0
 *   0x140bb99bb sub_140396550
 *   0x140bb99f1 sub_140395de0
 *   0x140bb9a07 wcschr (import)
 *   0x140bb9a2c wcschr (import)
 *   0x140bb9a43 wcschr (import)
 *   0x140bb9a66 sub_140398300
 *   0x140bb9a82 sub_140395de0
 *   0x140bb9a9c (indirect)
 *   0x140bb9aaf sub_140324820
 *   0x140bb9ac8 sub_140324820
 *   0x140bb9adf sub_140324820
 *   0x140bb9af2 (indirect)
 *   0x140bb9b08 sub_140324820
 *   0x140bb9b15 __security_check_cookie
 * structure: 25 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d68ea0 u"UNetPendingLevel: received NMT_PeerJoinResponse. Peer join r..."
 *   0x141d68f50 u"UNetPendingLevel: received NMT_PeerJoinResponse. Peer join r..."
 *   0x141d68ff0 u"Peer join request was denied."
 *   0x141d69070 u"Engine"
 *   0x141d69080 u"PeerConnection"
 *   0x141d690a0 u"Engine"
 *   0x141d690b0 u"ConnectionFailed_Title"
 *   0x141d690e0 u"Peer join denied"
 *   0x141d69110 u"UNetPendingLevel: NMT_Failure str=[%s]"
 *   0x141d69160 u"Engine"
 *   0x141d69170 u"PeerConnection"
 *   0x141d69190 u"Engine"
 *   0x141d691a0 u"ConnectionFailed_Title"
 *   0x141d691d0 u"Peer join failure"
 *   0x141d69200 u"UNetPendingLevel --- Unknown/unexpected peer control message..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141d69378 g_141d69378 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fc4d8 g_1424fc4d8 read 8
 * interface:
 *   signature: void sub_140bb9650(i64 a0@rcx (unused), i64 a1@rdx, i8 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, rbx, rsi, r8, r9, r12, r13, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bb9650_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[112];
    uint64_t f0x78_64; /* struct s_140bb9650_35 * */
    uint8_t _pad_0x80[72];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[116];
    uint64_t f0x140_64;
    uint8_t _pad_0x148[32];
    uint64_t f0x168_64;
    uint8_t _pad_0x170[16];
    uint8_t f0x180_8;
    uint8_t f0x181_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb9650_1) == 386, "");

struct s_140bb9650_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb9650_3) == 8, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140bb9650_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb9650_32) == 672, "");

struct s_140bb9650_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb9650_33) == 8, "");

struct s_140bb9650_34 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb9650_34) == 4, "");

struct s_140395780_0; /* likely: accessed elsewhere (types.h) */

struct s_140bb9650_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb9650_35) == 8, "");

struct s_140bb9650_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb9650_36) == 672, "");

struct s_140bb9650_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb9650_37) == 8, "");

struct s_140bb9650_38 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb9650_38) == 4, "");

// 0x140bb9650 sub_140bb9650 (1249 bytes)
// likely: that there is no result (heuristic)
void sub_140bb9650(uint64_t a1, struct s_140bb9650_1 *a2, uint8_t a3, struct s_140bb9650_3 *a4)
{
    uint64_t v1, v2, v3, v7, v8, v9, v10, v12, v13, v17, v18, v19, v21, v22, v23;
    struct s_140bb9650_38 *v4;
    void *v5, *v15;
    struct s_140395780_0 *v6;
    struct s_140396550_0 *v11;
    struct s_140bb9650_34 *v14;
    struct s_140395780_0 *v16;
    struct s_140bb9650_35 *v20;
    uint8_t local_138[32];
    uint8_t local_118;
    uint64_t local_110;
    uint8_t local_108[8];
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[16];
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[48];
    uint8_t local_58[16];
    uint8_t local_48[8];
    uint64_t local_38;

    local_38 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_138;
    if (a3 == 6) {
        local_110 = 0;
        *(uint64_u *)local_108 = 0;
        sub_14038f7b0(a4, &local_110);
        sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"UNetPendingLevel: NMT_Failure str=[%s]", *(uint32_u *)local_108 != 0 ? local_110 : (uint64_t)&g_141a682c0) /* likely */;
        v1 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1424fb810 + 664);
        v2 = *(uint32_u *)local_108 != 0 ? local_110 : (uint64_t)&g_141a682c0;
        v3 = *(uint64_u *)sub_140395de0(&local_98, u"PeerConnection", u"Engine", 0);
        if (v3 == 0) {
            v3 = (uint64_t)&g_141d69378;
        } else {
            v4 = (struct s_140bb9650_38 *)wcschr(v3, 96) /* likely */;
            if (v4 != NULL) {
                if ((uint64_t)v4 > v3 && *(uint16_u *)((void *)v4 - 2) == 92) {
                    if (v4->f0x2_16 != 0) {
                        v4 = (struct s_140bb9650_38 *)wcschr((void *)v4 + 2, 96) /* likely */;
                        if (v4 == NULL) goto L_b35;
                    }
                }
                v4->f0x0_16 = 37;
                v5 = (void *)wcschr(v4, 126) /* likely */;
                if (v5 != NULL) {
                    *(uint16_u *)v5 = 115;
                }
            }
        }
    L_b35:
        sub_140398300(&local_100, v3, v2) /* likely */;
        v6 = (struct s_140395780_0 *)sub_140395de0(&local_f0, u"ConnectionFailed_Title", u"Engine", 0);
        ((fn_t)v1)(*(uint64_u *)&g_1424fb810, 5, v6, &local_100) /* likely */;
        local_e8 = 0;
        v7 = local_f0;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
            local_f0 = 0;
        }
        local_f8 = 0;
        v8 = local_100;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
            local_100 = 0;
        }
        local_90 = 0;
        v9 = local_98;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
        }
        VCALL(a2, 93)(a2, u"Peer join failure") /* likely */;
        *(uint64_u *)local_108 = 0;
        v10 = local_110;
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
        }
    } else if (a3 == 21) {
        local_118 = 1;
        VCALL(a4, 1)(a4, &local_118, 1) /* likely */;
        v11 = *(ptr_u *)&g_1422b1420;
        if (local_118 != 0) {
            sub_140396550(v11, 772, u"UNetPendingLevel: received NMT_PeerJoinResponse. Peer join request was denied.") /* likely */;
            v12 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1424fb810 + 664);
            v13 = *(uint64_u *)sub_140395de0(&local_f0, u"PeerConnection", u"Engine", 0);
            if (v13 == 0) {
                v13 = (uint64_t)&g_141d69378;
            } else {
                v14 = (struct s_140bb9650_34 *)wcschr(v13, 96) /* likely */;
                if (v14 != NULL) {
                    if ((uint64_t)v14 > v13 && *(uint16_u *)((void *)v14 - 2) == 92) {
                        if (v14->f0x2_16 != 0) {
                            v14 = (struct s_140bb9650_34 *)wcschr((void *)v14 + 2, 96) /* likely */;
                            if (v14 == NULL) goto L_b14;
                        }
                    }
                    v14->f0x0_16 = 37;
                    v15 = (void *)wcschr(v14, 126) /* likely */;
                    if (v15 != NULL) {
                        *(uint16_u *)v15 = 115;
                    }
                }
            }
        L_b14:
            sub_140398300(&local_110, v13, u"Peer join request was denied.") /* likely */;
            v16 = (struct s_140395780_0 *)sub_140395de0(&local_100, u"ConnectionFailed_Title", u"Engine", 0);
            ((fn_t)v12)(*(uint64_u *)&g_1424fb810, 5, v16, &local_110) /* likely */;
            local_f8 = 0;
            v17 = local_100;
            if (v17 != 0) {
                sub_140324820(v17) /* likely */;
                local_100 = 0;
            }
            *(uint64_u *)local_108 = 0;
            v18 = local_110;
            if (v18 != 0) {
                sub_140324820(v18) /* likely */;
                local_110 = 0;
            }
            local_e8 = 0;
            v19 = local_f0;
            if (v19 != 0) {
                sub_140324820(v19) /* likely */;
            }
            v20 = (struct s_140bb9650_35 *)a2->f0x78_64;
            if (v20 != NULL) {
                local_110 = (uint64_t)&local_e0;
                local_b0 = 0;
                *(uint128_u *)local_a8 = 0;
                local_e0 = a2->f0x140_64;
                local_d8 = *(uint128_u *)((void *)a2 + 328);
                local_c8 = *(uint128_u *)((void *)a2 + 344);
                local_b8 = a2->f0x168_64;
                sub_1404695a0(&local_b0, (void *)a2 + 368);
                *(uint8_t *)&local_a8[8] = a2->f0x180_8;
                *(uint8_t *)&local_a8[9] = a2->f0x181_8;
                local_110 = (uint64_t)&local_e0;
                *(uint128_u *)local_88 = 0;
                *(uint128_u *)&local_88[16] = 0;
                *(uint128_u *)&local_88[32] = 0;
                *(uint128_u *)local_58 = 0;
                *(uint64_u *)local_48 = 0;
                *(uint64_u *)local_88 = local_e0;
                *(uint128_u *)&local_88[8] = local_d8;
                *(uint128_u *)&local_88[24] = local_c8;
                *(uint64_u *)&local_88[40] = local_b8;
                sub_1404695a0(local_58, &local_b0);
                *(uint8_t *)local_48 = *(uint8_t *)&local_a8[8];
                *(uint8_t *)&local_48[1] = *(uint8_t *)&local_a8[9];
                v21 = *(uint64_u *)(v20->f0x0_64 + 536);
                ((fn_t)v21)(v20, sub_1403a9c70(v20, *(uint64_u *)&g_1424fc4d8, 0), local_88, 0) /* likely */;
                *(uint64_u *)&local_58[8] = 0;
                v22 = *(uint64_u *)local_58;
                if (v22 != 0) {
                    sub_140324820(v22) /* likely */;
                    *(uint64_u *)local_58 = 0;
                }
                *(uint64_u *)local_a8 = 0;
                v23 = local_b0;
                if (v23 != 0) {
                    sub_140324820(v23) /* likely */;
                }
            }
            VCALL(a2, 85)(a2, 1, 0) /* likely */;
            VCALL(a2, 93)(a2, u"Peer join denied") /* likely */;
        } else {
            sub_140396550(v11, 772, u"UNetPendingLevel: received NMT_PeerJoinResponse. Peer join request was accepted.") /* likely */;
            a2->f0xc8_32 = 3;
        }
    } else {
        sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"UNetPendingLevel --- Unknown/unexpected peer control message type=%d", a3) /* likely */;
    }
    __security_check_cookie(local_38 ^ (uint64_t)local_138) /* likely */;
    return;
}
