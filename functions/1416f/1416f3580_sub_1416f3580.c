/* sub_1416f3580 @ 0x1416f3580
 * 570 bytes, 39 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f361c sub_1416f55e0
 *   0x1416f364c sub_1416e9160
 *   0x1416f3659 sub_1416e9c60
 *   0x1416f369d sub_1416f55e0
 *   0x1416f36f8 (indirect)
 *   0x1416f3718 sub_1416f53b0
 *   0x1416f3732 sub_1416e8fe0
 *   0x1416f3773 sub_1416f51d0
 *   0x1416f3785 (indirect)
 *   0x1416f379d (indirect)
 * structure: 17 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142062438 "Forcing HTTP/1.1 for NTLM"
 *   0x142062458 "The requested URL returned error: %d"
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8768 g_1423a8768 read 8
 * interface:
 *   signature: i32@rax sub_1416f3580(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv)
 */
struct s_1416f3580_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416f3580_32 * */
    uint8_t _pad_0x8[520];
    uint64_t f0x210_64;
    uint8_t _pad_0x218[8];
    uint32_t f0x220_32;
    uint8_t _pad_0x224[464];
    uint8_t f0x3f4_8;
    uint8_t f0x3f5_8;
    uint8_t _pad_0x3f6[6];
    uint8_t f0x3fc_8;
    uint8_t f0x3fd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f3580_0) == 1022, "");

struct s_1416f3580_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[376];
    uint32_t f0x178_32;
    uint8_t _pad_0x17c[76];
    uint64_t f0x1c8_64;
    uint8_t _pad_0x1d0[2096];
    uint32_t f0xa00_32;
    uint32_t f0xa04_32;
    uint8_t _pad_0xa08[1167];
    uint8_t f0xe97_8;
    uint8_t _pad_0xe98[40];
    uint64_t f0xec0_64;
    uint8_t _pad_0xec8[708];
    uint32_t f0x118c_32;
    uint8_t _pad_0x1190[4];
    uint8_t f0x1194_8;
    uint8_t _pad_0x1195[900];
    uint8_t f0x1519_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f3580_32) == 5402, "");

// 0x1416f3580 sub_1416f3580 (570 bytes)
// likely: the result (heuristic)
int32_t sub_1416f3580(struct s_1416f3580_0 *a1)
{
    uint64_t v1, v11, v12, v13, v15;
    struct s_1416f3580_32 *v2;
    uint8_t v3, v4, v6, v8;
    int32_t v5, v7;
    uint32_t v9, v10, v14;

    v1 = a1->f0x210_64;
    v2 = (struct s_1416f3580_32 *)a1->f0x0_64;
    v3 = 0;
    v4 = 0;
    v5 = v2->f0x178_32;
    if ((uint32_t)(v5 - 100) > 99) {
        if (v2->f0x1519_8 == 0) {
            if ((a1->f0x3f4_8 != 0 || v1 != 0) && (v5 == 401 || (a1->f0x3fc_8 != 0 && v5 <= 299))) {
                v6 = (uint8_t)sub_1416f55e0((void *)v2 + 4488, (uint8_t)(v1 != 0 ? (uint32_t)0xffffffff : 0xffffffbf));
                if (v6 == 0) {
                    v2->f0x1519_8 = 1;
                }
                if (v2->f0x118c_32 != 8 || (int32_t)a1->f0x220_32 < 12) {
                    v3 = v6;
                } else {
                    sub_1416e9160(v2, "Forcing HTTP/1.1 for NTLM") /* likely */;
                    sub_1416e9c60(a1, 1);
                    *(uint32_u *)(a1->f0x0_64 + 2564) = 2;
                    v3 = v6;
                }
            }
            if (a1->f0x3f5_8 != 0) {
                v7 = v2->f0x178_32;
                if (v7 == 407 || (a1->f0x3fc_8 != 0 && v7 <= 299)) {
                    v8 = (uint8_t)sub_1416f55e0((void *)v2 + 4504, 191);
                    if (v8 != 0) {
                        v4 = v8;
                    } else {
                        v2->f0x1519_8 = 1;
                        v4 = v8;
                    }
                }
            }
            if (v3 != 0 || v4 != 0) {
                v9 = v2->f0xa00_32;
                if (v9 == 1 || v9 == 6 || a1->f0x3fd_8 != 0) {
                    v10 = 0;
                } else {
                    v11 = sub_1416f51d0(a1);
                    if ((uint32_t)v11 != 0) {
                        return v11;
                    }
                    v10 = v11;
                }
                ((fn_t)*(uint64_u *)&g_1423a8758)(v2->f0x1c8_64) /* likely */;
                v12 = v2->f0xec0_64;
                v2->f0x1c8_64 = 0;
                v13 = ((fn_t)*(uint64_u *)&g_1423a8768)(v12) /* likely */;
                v2->f0x1c8_64 = v13;
                if (v13 == 0) {
                    return 27;
                }
            } else if ((int32_t)v2->f0x178_32 > 299) {
                v10 = 0;
            } else if (v2->f0x1194_8 != 0 || a1->f0x3fc_8 == 0) {
                v10 = 0;
            } else {
                v14 = v2->f0xa00_32;
                if (v14 == 1 || v14 == 6) {
                    v10 = 0;
                } else {
                    v15 = ((fn_t)*(uint64_u *)&g_1423a8768)(v2->f0xec0_64) /* likely */;
                    v2->f0x1c8_64 = v15;
                    if (v15 == 0) {
                        return 27;
                    }
                    v2->f0x1194_8 = 1;
                    v10 = 0;
                }
            }
            if ((uint32_t)sub_1416f53b0(a1) != 0) {
                sub_1416e8fe0(v2, "The requested URL returned error: %d", v2->f0x178_32) /* likely */;
                v10 = 22;
            }
            v11 = v10;
        } else {
            v11 = (uint32_t)-(int32_t)(v2->f0xe97_8 != 0) & 0x16;
        }
    } else {
        v11 = 0;
    }
    return v11;
}
