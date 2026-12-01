/* sub_141245a30 @ 0x141245a30
 * source (likely, from 3 reporter calls): crypto\asn1\a_strex.c:285-292
 * contains code of (likely; no name: none is this function's alone): do_dump (crypto\asn1\a_strex.c:286)
 * 699 bytes, 38 blocks, 182 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141245a47 __chkstk
 *   0x141245a7e sub_141295390
 *   0x141245aa2 (indirect)
 *   0x141245abd (indirect)
 *   0x141245b3d do_buf
 *   0x141245b76 (indirect)
 *   0x141245ba2 do_buf
 *   0x141245bc4 (indirect)
 *   0x141245be6 (indirect)
 *   0x141245c04 sub_141245580
 *   0x141245c26 sub_1411f1060
 *   0x141245c42 sub_1411e16d0
 *   0x141245c4f sub_1411f1920
 *   0x141245c67 sub_1411f1a40
 *   0x141245c77 sub_1411f1b40
 *   0x141245caf sub_1411f1060
 *   0x141245cc0 sub_141245580
 *   0x141245cd7 sub_1411e1720
 * structure: 25 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f89a80 "crypto\\asn1\\a_strex.c"
 *   0x141f89aa0 "do_dump"
 * globals:
 *   0x141f63cdc g_141f63cdc arg
 *   0x141f89a38 g_141f89a38 read|addr|indexed 1
 *   0x141f89a98 g_141f89a98 arg
 *   0x141f89aa8 g_141f89aa8 arg
 * interface:
 *   signature: i32@rax sub_141245a30(i64 a0@rcx, i64 a1@rdx, i16 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141245a30_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141245a30_3) == 16, "");

// 0x141245a30 sub_141245a30 (699 bytes)
// likely: the result (heuristic)
int32_t sub_141245a30(uint64_t a1, uint64_t a2, uint16_t a3, struct s_141245a30_3 *a4)
{
    int32_t v1, v9, v13, v19;
    uint16_t v2;
    uint32_t v3, v7, v10, v12;
    void *v4, *v14;
    uint64_t v5, v8, v15, v17, v18;
    int8_t v6;
    bool v11, v16;
    uint32_t local_38;
    uint64_t local_30;
    uint8_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    v1 = a4->f0x4_32;
    shadow_2 = 0;
    v2 = a3 & 0x40f;
    if (((uint8_t)a3 & 0x40) == 0) {
        v3 = 0;
    } else {
        v4 = (void *)sub_141295390((uint32_t)v1);
        v5 = 0xffffffffffffffff;
        do {
            v5 = v5 + 1;
        } while (*(uint8_t *)(v4 + v5) != 0);
        if ((uint32_t)((fn_t)a1)(a2, v4, (uint32_t)v5) /* likely */ == 0) {
            return 0xffffffff;
        }
        if ((uint32_t)((fn_t)a1)(a2, &g_141f63cdc, 1) /* likely */ == 0) {
            return 0xffffffff;
        }
        v3 = (uint32_t)v5 + 1;
    }
    if ((int8_t)a3 >= 0) {
        if (((uint8_t)a3 & 0x20) == 0) {
            if ((uint32_t)(v1 - 1) <= 29) {
                v6 = *(uint8_t *)(g_141f89a38 + v1);
                if (v6 != -1) {
                    v7 = v6;
                    goto L_b12;
                }
            }
            if ((a3 >> 8) & 1) goto L_141245bd6;
        }
        v7 = 1;
    L_b12:
        if (((uint8_t)a3 & 0x10) != 0) {
            if (v7 != 0) {
                v7 = v7 | 8;
            } else {
                v7 = 1;
            }
        }
        v8 = v7;
        v9 = (uint32_t)do_buf(a4->f0x8_64, a4->f0x0_32, v8, v2, &shadow_2, a1, 0);
        if (v9 < 0) {
            return 0xffffffff;
        }
        v10 = v3 + v9;
        v11 = shadow_2 == 0;
        if (v11) {
            v12 = v10;
        } else {
            v12 = v10 + 2;
        }
        if (a2 == 0) {
            return v12;
        }
        if (!v11) {
            if ((uint32_t)((fn_t)a1)(a2, &g_141f89aa8, 1) /* likely */ == 0) {
                return 0xffffffff;
            }
        }
        if ((int32_t)do_buf(a4->f0x8_64, a4->f0x0_32, v8, v2, 0, a1, a2) < 0) {
            return 0xffffffff;
        }
        if (!v11) {
            if ((uint32_t)((fn_t)a1)(a2, &g_141f89aa8, 1) /* likely */ == 0) {
                return 0xffffffff;
            }
        }
        return v12;
    }
L_141245bd6:
    if ((uint32_t)((fn_t)a1)(a2, &g_141f89a98, 1) /* likely */ == 0) {
        return 0xffffffff;
    }
    if ((a3 >> 9) & 1) {
        local_38 = a4->f0x4_32;
        local_30 = (uint64_t)a4;
        v13 = (uint32_t)sub_1411f1060(&local_38, 0);
        if (v13 < 1) {
            return 0xffffffff;
        }
        v14 = (void *)sub_1411e16d0((int64_t)v13);
        if (v14 == NULL) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\asn1\\a_strex.c", 286, "do_dump");
            sub_1411f1b40((uint32_t)((uint64_t)v14 + 13), 0xc0100, 0) /* likely */;
            return 0xffffffff;
        }
        shadow_3 = (uint64_t)v14;
        sub_1411f1060(&local_38, &shadow_3);
        v15 = sub_141245580(a1, a2, v14, (uint32_t)v13);
        sub_1411e1720();
        v16 = (v15 >> 31) & 1;
        v17 = (uint32_t)v15;
    } else {
        v18 = sub_141245580(a1, a2, a4->f0x8_64, a4->f0x0_32);
        v16 = (v18 >> 31) & 1;
        v17 = (uint32_t)v18;
    }
    if (v16) {
        return 0xffffffff;
    }
    v19 = v17 + 1;
    if (v19 < 0) {
        return 0xffffffff;
    }
    return v19 + v3;
}
