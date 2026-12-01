/* sub_1416ed950 @ 0x1416ed950
 * 668 bytes, 41 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416ed9c4 (indirect)
 *   0x1416ed9e3 (indirect)
 *   0x1416eda0a sub_1416fcb50
 *   0x1416eda43 sub_1416fd710
 *   0x1416eda53 sub_1416e5080
 *   0x1416eda62 (indirect)
 *   0x1416eda8d sub_1416fd130
 *   0x1416edac1 sub_1416e8fe0
 *   0x1416edaec (indirect)
 *   0x1416edb1a sub_1416e9160
 *   0x1416edb77 sub_1416e9160
 *   0x1416edbb6 sub_1416e9160
 *   0x1416edbca sub_1416f5ae0
 *   0x1416edbd2 sub_1416f59c0
 * structure: 21 ifs, 0 switches, 0 loops, 5 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14204041c "GET"
 *   0x142040420 "HEAD"
 *   0x142061f28 "Maximum (%ld) redirects followed"
 *   0x142061f50 "Issue another request to this URL: '%s'\n"
 *   0x142061f80 "Switch from POST to GET\n"
 *   0x142061fa0 "Disables POST, goes with %s\n"
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8768 g_1423a8768 read 8
 * interface:
 *   signature: i32@rax sub_1416ed950(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416ed950_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1720];
    uint32_t f0x6b8_32;
    uint32_t f0x6bc_32;
    uint8_t f0x6c0_8;
    uint8_t _pad_0x6c1[831];
    uint32_t f0xa00_32;
    uint8_t _pad_0xa04[1178];
    uint8_t f0xe9e_8;
    uint8_t f0xe9f_8;
    uint8_t _pad_0xea0[32];
    uint64_t f0xec0_64;
    uint64_t f0xec8_64;
    uint8_t _pad_0xed0[16];
    uint8_t f0xee0_8;
    uint8_t f0xee1_8;
    uint8_t _pad_0xee2[1494];
    uint64_t f0x14b8_64; /* struct s_1416fd130_0 * */
    uint8_t _pad_0x14c0[85];
    uint8_t f0x1515_8;
    uint8_t _pad_0x1516[2];
    uint8_t f0x1518_8;
    uint8_t _pad_0x1519[15];
    uint32_t f0x1528_32;
    uint8_t _pad_0x152c[60];
    uint64_t f0x1568_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ed950_0) == 5488, "");

struct s_1416fd130_0; /* likely: accessed elsewhere (types.h) */

// 0x1416ed950 sub_1416ed950 (668 bytes)
// likely: the result (heuristic)
int32_t sub_1416ed950(struct s_1416ed950_0 *a1, void *a2, uint64_t a3)
{
    uint8_t v1, v4, v6, v14;
    uint32_t v2, v12;
    int32_t v3;
    uint64_t v5, v8, v9, v10, v11, v15;
    bool v7, v13;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    v1 = 0;
    v2 = a3;
    if ((uint32_t)a3 == 3) {
        v3 = a1->f0x6bc_32;
        if (v3 == -1 || (int32_t)a1->f0x6b8_32 < v3) {
            a1->f0x6b8_32 = a1->f0x6b8_32 + 1;
            v4 = a1->f0xe9e_8;
            a1->f0x1515_8 = 1;
            if (v4 != 0) {
                if (a1->f0xee1_8 != 0) {
                    ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0xec8_64, a2, a3) /* likely */;
                    a1->f0xec8_64 = 0;
                    a1->f0xee1_8 = 0;
                }
                v5 = ((fn_t)*(uint64_u *)&g_1423a8768)(a1->f0xec0_64) /* likely */;
                a1->f0xec8_64 = v5;
                if (v5 == 0) {
                    return 27;
                }
                a2 = (void *)shadow_1;
                a1->f0xee1_8 = 1;
            }
        } else {
            v2 = 1;
            v1 = 1;
        }
    }
    v6 = (uint8_t)sub_1416fcb50(a2, 0, 40);
    v7 = v2 != 1;
    if (v7) {
        v8 = v2 == 3 ? (uint32_t)128 : 0;
    } else {
        v8 = 8;
    }
    v9 = sub_1416fd710(a1->f0x14b8_64, 0, shadow_1, v8);
    if ((uint32_t)v9 == 0) {
        v9 = sub_1416fd130(a1->f0x14b8_64, 0, &shadow_1, 0);
        if ((uint32_t)v9 != 0) {
            v10 = sub_1416e5080((uint32_t)v9);
            return v10;
        }
        if (v7) {
            if (v6 != 0) {
                a1->f0x1518_8 = 0;
            }
            if (a1->f0xee0_8 != 0) {
                ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0xec0_64) /* likely */;
                a1->f0xec0_64 = 0;
            }
            v11 = shadow_1;
            a1->f0xec0_64 = v11;
            a1->f0xee0_8 = 1;
            sub_1416e9160(a1, "Issue another request to this URL: '%s'\n", v11) /* likely */;
            v12 = a1->f0x1528_32;
            if (v12 == 301) {
                if (a1->f0xa00_32 - 2 > 2) goto L_b38;
                v13 = (a1->f0x6c0_8 & 1) == 0;
            } else {
                if (v12 != 302) {
                    if (v12 != 303) goto L_b38;
                    if (a1->f0xa00_32 == 1 || (a1->f0x6c0_8 & 4) != 0) goto L_b38;
                    v14 = a1->f0xe9f_8;
                    a1->f0xa00_32 = 1;
                    sub_1416e9160(a1, "Disables POST, goes with %s\n", v14 != 0 ? (uint64_t)"HEAD" : (uint64_t)"GET") /* likely */;
                    goto L_b38;
                }
                if (a1->f0xa00_32 - 2 > 2) goto L_b38;
                v13 = (a1->f0x6c0_8 & 2) == 0;
            }
            if (v13) {
                sub_1416e9160(a1, "Switch from POST to GET\n") /* likely */;
                a1->f0xa00_32 = 1;
            }
        L_b38:
            sub_1416f5ae0(a1, 10);
            sub_1416f59c0(a1);
            return 0;
        }
        v15 = shadow_1;
    } else {
        if (v2 != 1) {
            v10 = sub_1416e5080((uint32_t)v9);
            return v10;
        }
        v15 = ((fn_t)*(uint64_u *)&g_1423a8768)(shadow_1) /* likely */;
        shadow_1 = v15;
        if (v15 == 0) {
            return 27;
        }
    }
    a1->f0x1568_64 = v15;
    if (v1 == 0) {
        return 0;
    }
    sub_1416e8fe0(a1, "Maximum (%ld) redirects followed", a1->f0x6bc_32) /* likely */;
    return 47;
}
