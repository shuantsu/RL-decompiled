/* sub_14123fe60 @ 0x14123fe60
 * 788 bytes, 44 blocks, 205 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123fe82 __chkstk
 *   0x14123fe99 sub_1411ec540
 *   0x14123feb6 sub_1411ec790
 *   0x14123ff0d sub_1412082d0
 *   0x14123ff24 sub_1412082d0
 *   0x14123ff6b sub_1411e3130
 *   0x14123ff7f sub_1411e3130
 *   0x14123ff90 sub_1411e3130
 *   0x14123ffa1 sub_1411e3130
 *   0x14123ffb2 sub_1411e3130
 *   0x14123ffc3 sub_1411e3130
 *   0x14123ffd4 sub_1411e3130
 *   0x14123ffe5 sub_1411e3130
 *   0x14123fff6 sub_1412082d0
 *   0x14124001c sub_1411e3130
 *   0x14124002e sub_1411ec540
 *   0x141240045 sub_1411ec790
 *   0x141240062 sub_1412082d0
 *   0x141240085 sub_141241cc0
 *   0x14124009c sub_1411e3130
 *   0x1412400b1 sub_141241cc0
 *   0x1412400c8 sub_1411e3130
 *   0x1412400db sub_141241cc0
 *   0x141240106 sub_1412082d0
 *   0x141240110 sub_1411ec540
 *   0x14124012f sub_1411ec540
 *   0x141240169 sub_1411e3130
 * structure: 19 ifs, 1 switches, 2 loops, 8 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f88798 "%*s"
 *   0x141f891f8 "/%d\n"
 *   0x141f89208 "%*sIPv4"
 *   0x141f89210 "%*sIPv6"
 *   0x141f89218 "%*sUnknown AFI %u"
 *   0x141f89230 " (Unicast)"
 *   0x141f89240 " (Multicast)"
 *   0x141f89250 " (Unicast/Multicast)"
 *   0x141f89268 " (MPLS)"
 *   0x141f89270 " (Tunnel)"
 *   0x141f89280 " (VPLS)"
 *   0x141f89288 " (BGP MDT)"
 *   0x141f89298 " (MPLS-labeled VPN)"
 *   0x141f892b0 " (Unknown SAFI %u)"
 *   0x141f892c8 ": inherit\n"
 *   0x141f892d4 ":\n"
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 arg
 *   0x141f4a3d8 g_141f4a3d8 arg
 *   0x141f89200 g_141f89200 arg
 * interface:
 *   signature: i32@rax sub_14123fe60(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i32 a3@r9 (likely))  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e3130_0; /* likely: accessed elsewhere (types.h) */

struct s_14123fe60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14123fe60_33 * */
    uint64_t f0x8_64; /* struct s_14123fe60_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123fe60_32) == 16, "");

struct s_14123fe60_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123fe60_33) == 16, "");

struct s_14123fe60_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411ec790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123fe60_34) == 16, "");

struct s_14123fe60_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14123fe60_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123fe60_35) == 16, "");

struct s_14123fe60_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64; /* struct s_141241cc0_3 * */
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_141241cc0_3 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123fe60_36) == 20, "");

struct s_141241cc0_3; /* likely: accessed elsewhere (types.h) */

// 0x14123fe60 sub_14123fe60 (788 bytes)
// likely: the result; parameter a4 (heuristic)
int32_t sub_14123fe60(uint64_t a1, struct s_1411ec790_0 *a2, struct s_1411e3130_0 *a3, uint32_t a4)
{
    uint32_t v1, v3, v11, v12, v14, v16;
    struct s_14123fe60_32 *v2;
    struct s_14123fe60_33 *v4, *v9;
    void *v5;
    uint64_t v6, v7, v8, v10;
    struct s_1411ec790_0 *v13;
    struct s_14123fe60_35 *v15;
    struct s_14123fe60_36 *v17;
    int32_t v18, v19;

    __chkstk();
    if ((int32_t)sub_1411ec540(a2) < 1) {
        return 1;
    }
    v1 = 0;
    for (;;) {
        v2 = (struct s_14123fe60_32 *)sub_1411ec790(a2, v1);
        if (v2 == NULL) {
            v3 = 0;
        } else {
            v4 = (struct s_14123fe60_33 *)v2->f0x0_64;
            if (v4 == NULL) {
                v3 = 0;
            } else {
                v5 = (void *)v4->f0x8_64;
                if (v5 == NULL) {
                    v3 = 0;
                } else if ((int32_t)v4->f0x0_32 < 2) {
                    v3 = 0;
                } else {
                    v3 = ((uint32_t)*(uint8_t *)v5 << 8) | *(uint8_t *)(v5 + 1);
                }
            }
        }
        v6 = a4;
        if (v3 == 1) {
            v7 = (uint64_t)"%*sIPv4";
            sub_1412082d0(a3, v7, v6, &g_141d8c2b8) /* likely */;
        } else if (v3 == 2) {
            v8 = (uint64_t)"%*sIPv6";
            sub_1412082d0(a3, v8, v6, &g_141d8c2b8) /* likely */;
        } else {
            sub_1412082d0(a3, "%*sUnknown AFI %u", v6, &g_141d8c2b8, v3) /* likely */;
        }
        v9 = (struct s_14123fe60_33 *)v2->f0x0_64;
        if ((int32_t)v9->f0x0_32 >= 3) {
            v10 = *(uint8_t *)(v9->f0x8_64 + 2);
            v11 = v10 - 1;
            if (v11 <= 127) {
                switch ((int64_t)(int32_t)v11) {
                case 0:
                    sub_1411e3130(a3, " (Unicast)") /* likely */;
                    goto L_b26;
                case 1:
                    sub_1411e3130(a3, " (Multicast)") /* likely */;
                    goto L_b26;
                case 2:
                    sub_1411e3130(a3, " (Unicast/Multicast)") /* likely */;
                    goto L_b26;
                case 3:
                    sub_1411e3130(a3, " (MPLS)") /* likely */;
                    goto L_b26;
                case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84: case 85: case 86: case 87: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 100: case 101: case 102: case 103: case 104: case 105: case 106: case 107: case 108: case 109: case 110: case 111: case 112: case 113: case 114: case 115: case 116: case 117: case 118: case 119: case 120: case 121: case 122: case 123: case 124: case 125: case 126:
                    break;
                case 63:
                    sub_1411e3130(a3, " (Tunnel)") /* likely */;
                    goto L_b26;
                case 64:
                    sub_1411e3130(a3, " (VPLS)") /* likely */;
                    goto L_b26;
                case 65:
                    sub_1411e3130(a3, " (BGP MDT)") /* likely */;
                    goto L_b26;
                case 127:
                    sub_1411e3130(a3, " (MPLS-labeled VPN)") /* likely */;
                    goto L_b26;
                default:
                    __unreachable();
                }
            }
            sub_1412082d0(a3, " (Unknown SAFI %u)", v10) /* likely */;
        }
    L_b26:
        v12 = *(uint32_u *)v2->f0x8_64;
        if (v12 == 0) {
            sub_1411e3130(a3, ": inherit\n") /* likely */;
        } else {
            if (v12 != 1) goto continue_b39;
            sub_1411e3130(a3, ":\n") /* likely */;
            v13 = *(ptr_u *)(v2->f0x8_64 + 8);
            if ((int32_t)sub_1411ec540(v13) >= 1) {
                v14 = 0;
                for (;;) {
                    v15 = (struct s_14123fe60_35 *)sub_1411ec790(v13, v14);
                    sub_1412082d0(a3, "%*s", a4 + 2, &g_141d8c2b8) /* likely */;
                    v16 = v15->f0x0_32;
                    if (v16 == 0) {
                        if ((uint32_t)sub_141241cc0(a3, v3, 0, v15->f0x8_64) != 0) {
                            v17 = (struct s_14123fe60_36 *)v15->f0x8_64;
                            sub_1412082d0(a3, "/%d\n", (v17->f0x0_32 << 3) - (v17->f0x10_32 & 7)) /* likely */;
                            goto continue_b37;
                        }
                    } else {
                        if (v16 != 1) goto continue_b37;
                        if ((uint32_t)sub_141241cc0(a3, v3, 0, *(uint64_u *)v15->f0x8_64) != 0) {
                            sub_1411e3130(a3, &g_141f89200) /* likely */;
                            if ((uint32_t)sub_141241cc0(a3, v3, 255, *(uint64_u *)(v15->f0x8_64 + 8)) != 0) {
                                sub_1411e3130(a3, &g_141f4a3d8) /* likely */;
                                goto continue_b37;
                            }
                        }
                    }
                    return 0;
                continue_b37:
                    v18 = v14 + 1;
                    if (v18 < (int32_t)sub_1411ec540(v13)) {
                        v14 = v18;
                    } else {
                        break;
                    }
                }
            }
        }
    continue_b39:
        v19 = v1 + 1;
        if (v19 < (int32_t)sub_1411ec540(a2)) {
            v1 = v19;
        } else {
            break;
        }
    }
    return 1;
}
