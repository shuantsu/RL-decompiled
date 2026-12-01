/* sub_1411c8400 @ 0x1411c8400
 * source (likely, from 2 reporter calls): ssl\statem\statem_clnt.c:3347-3392
 * contains code of (likely; no name: none is this function's alone): tls_client_key_exchange_post_work (ssl\statem\statem_clnt.c:3347)
 * 815 bytes, 49 blocks, 189 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c8415 __chkstk
 *   0x1411c8477 tls13_change_cipher_state
 *   0x1411c8485 sub_1411a0d20
 *   0x1411c84ce sub_1411f5350
 *   0x1411c84fc srp_generate_client_master_secret
 *   0x1411c8511 sub_1411f1920
 *   0x1411c8529 sub_1411f1a40
 *   0x1411c853d sub_1411a0480
 *   0x1411c8553 sub_1411c3100
 *   0x1411c8579 sub_1411e1820
 *   0x1411c85de tls13_change_cipher_state
 *   0x1411c8635 (indirect)
 *   0x1411c8653 (indirect)
 *   0x1411c867c sub_1411bf7d0
 *   0x1411c8689 sub_1411a0d20
 *   0x1411c86cd sub_1411b20b0
 *   0x1411c86f6 (indirect)
 *   0x1411c86ff sub_1411a0d20
 *   0x1411c871b sub_1411b5990
 * structure: 28 ifs, 1 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f61d10 "ssl\\statem\\statem_clnt.c"
 *   0x141f620e8 "tls_client_key_exchange_post_work"
 * interface:
 *   signature: i32@rax sub_1411c8400(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c8400_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411c8400_32 * */
    uint8_t _pad_0x10[76];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[36];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[16];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[576];
    uint64_t f0x2e0_64; /* struct s_1411c8400_34 * */
    uint8_t _pad_0x2e8[88];
    uint64_t f0x340_64; /* pointer */
    uint8_t _pad_0x348[24];
    uint64_t f0x360_64; /* pointer */
    uint64_t f0x368_64;
    uint8_t _pad_0x370[1280];
    uint64_t f0x870_64; /* struct s_1411f54b0_0 * */
    uint8_t _pad_0x878[104];
    uint32_t f0x8e0_32;
    uint8_t _pad_0x8e4[44];
    uint64_t f0x910_64; /* struct s_1411c8400_35 * */
    uint8_t _pad_0x918[200];
    uint32_t f0x9e0_32;
    uint8_t _pad_0x9e4[28];
    uint32_t f0xa00_32;
    uint8_t _pad_0xa04[412];
    uint32_t f0xba0_32;
    uint8_t _pad_0xba4[4236];
    uint32_t f0x1c30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c8400_0) == 7220, "");

struct s_1411c8400_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411c8400_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c8400_32) == 200, "");

struct s_1411c8400_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[56];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c8400_33) == 97, "");

struct s_1411f54b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411c8400_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c8400_34) == 32, "");

struct s_1411c8400_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[748];
    uint32_t f0x2ec_32;
    uint64_t f0x2f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c8400_35) == 760, "");

// 0x1411c8400 sub_1411c8400 (815 bytes)
// likely: the result (heuristic)
int32_t sub_1411c8400(struct s_1411c8400_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4, v8;
    void *v3, *v9;
    uint8_t v5;
    struct s_1411c8400_32 *v6, *v10;
    int32_t v7, v11;

    __chkstk();
    a1->f0x98_64 = 0;
    v1 = a1->f0x5c_32 - 12;
    if (v1 > 36) {
        return 2;
    }
    switch ((int64_t)(int32_t)v1) {
    case 0:
        if (a1->f0x84_32 == 2) {
            if (a1->f0x1c30_32 != 0) {
                if ((a1->f0x9e0_32 >> 20) & 1) goto L_b8;
                v2 = tls13_change_cipher_state(a1, 82);
                if ((uint32_t)v2 != 0) goto L_b8;
                return v2;
            }
        }
        if ((uint32_t)sub_1411a0d20(a1) == 0) {
            return 3;
        }
    L_b8:
        if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8) == 0) {
            return 2;
        }
        a1->f0xa00_32 = 1;
        return 2;
    case 1: case 3: case 5: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 32: case 33: case 34: case 35:
        return 2;
    case 2:
        v3 = (void *)a1->f0x360_64;
        v4 = a1->f0x368_64;
        v5 = *(uint32_u *)(a1->f0x2e0_64 + 28);
        if ((v5 & 0x20) == 0) {
            if (v3 != NULL || (v5 & 8) != 0) {
                if ((uint32_t)sub_1411c3100(a1, v3, v4, 1) != 0) {
                    return 2;
                }
                v4 = 0;
                v3 = NULL;
            } else {
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\statem_clnt.c", 3347, "tls_client_key_exchange_post_work");
                sub_1411a0480(a1, (uint32_t)((uint64_t)v3 + 80), 0xc0100, 0);
            }
        } else if ((uint32_t)srp_generate_client_master_secret(a1) != 0) {
            return 2;
        }
        sub_1411e1820(v3, v4, "ssl\\statem\\statem_clnt.c", 3392) /* likely */;
        a1->f0x360_64 = 0;
        a1->f0x368_64 = 0;
        return 0;
    case 4:
        v6 = (struct s_1411c8400_32 *)a1->f0x8_64;
        if ((*(uint8_t *)(v6->f0xc0_64 + 96) & 8) == 0) {
            v7 = v6->f0x0_32;
            if (v7 >= 772 && v7 != 65536) {
                return 2;
            }
        }
        if (a1->f0x8e0_32 == 1) {
            return 2;
        }
        if (a1->f0x84_32 == 2 && a1->f0x1c30_32 != 0) {
            v8 = tls13_change_cipher_state(a1, 82);
            if ((uint32_t)v8 != 0) {
                return 2;
            }
            return 0;
        }
        *(uint64_u *)(a1->f0x910_64 + 752) = a1->f0x2e0_64;
        v9 = (void *)a1->f0x340_64;
        if (v9 != NULL) {
            *(uint32_u *)(a1->f0x910_64 + 748) = *(uint32_u *)v9;
        } else {
            *(uint32_u *)(a1->f0x910_64 + 748) = 0;
        }
        if ((uint32_t)((fn_t)*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 192) + 16))(a1) /* likely */ == 0) {
            return 0;
        }
        if ((uint32_t)((fn_t)*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 192) + 32))(a1, 18) /* likely */ == 0) {
            return 0;
        }
        if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8) == 0) {
            return 2;
        }
        sub_1411bf7d0(a1, 2);
        return 2;
    case 6:
        if ((uint32_t)sub_1411a0d20(a1) != 1) {
            return 4;
        }
        v10 = (struct s_1411c8400_32 *)a1->f0x8_64;
        if ((*(uint8_t *)(v10->f0xc0_64 + 96) & 8) != 0) {
            return 2;
        }
        v11 = v10->f0x0_32;
        if (v11 < 772 || v11 == 65536) {
            return 2;
        }
        if ((uint32_t)sub_1411b20b0(a1) == 0) {
            return 0;
        }
        if (a1->f0xba0_32 == 4) {
            return 2;
        }
        v8 = ((fn_t)*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 192) + 32))(a1, 274) /* likely */;
        if ((uint32_t)v8 != 0) {
            return 2;
        }
        return 0;
    case 31:
        if ((uint32_t)sub_1411a0d20(a1) == 1) {
            v8 = sub_1411b5990(a1, 1);
            if ((uint32_t)v8 != 0) {
                return 2;
            }
            return 0;
        }
        return 3;
    case 36:
        sub_1411f5350(a1->f0x870_64);
        a1->f0x870_64 = 0;
        return 2;
    default:
        __unreachable();
    }
}
