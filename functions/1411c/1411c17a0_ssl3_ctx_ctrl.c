/* ssl3_ctx_ctrl @ 0x1411c17a0
 * name: ssl3_ctx_ctrl (string, likely)
 * source (likely, from 10 reporter calls): ssl\s3_lib.c:3792-3891
 * name from strings (likely, unique): "ssl3_ctx_ctrl" in ssl\s3_lib.c:3792-3878
 * 1762 bytes, 81 blocks, 427 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c17ab __chkstk
 *   0x1411c17e7 sub_1411f1920
 *   0x1411c17ff sub_1411f1a40
 *   0x1411c1810 sub_1411f1b40
 *   0x1411c1825 sub_1411bcfd0
 *   0x1411c1832 sub_1411f1920
 *   0x1411c184a sub_1411f1a40
 *   0x1411c185c sub_14119b4d0
 *   0x1411c186c sub_1411fa4c0
 *   0x1411c187e sub_1411f1920
 *   0x1411c1896 sub_1411f1a40
 *   0x1411c18c5 sub_1411f1920
 *   0x1411c192b sub_1411f1920
 *   0x1411c1943 sub_1411f1a40
 *   0x1411c1a7b sub_1411e1720
 *   0x1411c1aef sub_1411edbf0
 *   0x1411c1b04 sub_1411f1920
 *   0x1411c1b1c sub_1411f1a40
 *   0x1411c1b2b sub_1411f1920
 *   0x1411c1b43 sub_1411f1a40
 *   0x1411c1b79 sub_1411e1720
 *   0x1411c1b8e sub_1411edbf0
 *   0x1411c1ba3 sub_1411f1920
 *   0x1411c1d5e sub_1411ec470
 *   0x1411c1d6f sub_1411f1920
 *   0x1411c1d84 sub_1411ec620
 *   0x1411c1d8d sub_1411f1920
 *   0x1411c1ddc sub_1411ec580
 * tail calls:
 *   sub_1411bd170
 *   tls1_set_groups
 *   sub_1411ae590
 *   sub_1411aec50
 *   sub_1411aedd0
 *   sub_1411aec50
 *   sub_1411aedd0
 *   sub_1411c27c0
 *   ssl_build_cert_chain
 *   sub_1411a70e0
 *   sub_1411a70e0
 *   sub_1411a6c80
 *   sub_1411a6c80
 *   sub_1411a7050
 *   sub_1411a6f40
 *   sub_1411a64f0
 *   sub_1411a6420
 *   sub_1411a6e90
 *   sub_1411a7150
 * structure: 26 ifs, 1 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5de20 "ssl\\s3_lib.c"
 *   0x141f5de40 "ssl3_ctx_ctrl"
 * interface:
 *   signature: i64@rax ssl3_ctx_ctrl(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14119a870_0 (likely: the first parameter of 19 functions, structs.tsv)
 */
struct s_1411c17a0_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t _pad_0x2[6];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c17a0_3) == 8, "");

struct s_1411c17a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64; /* struct s_1411ec580_0 * */
    uint8_t _pad_0x110[64];
    uint64_t f0x150_64; /* struct s_1411c17a0_32 * */
    uint8_t _pad_0x158[192];
    uint64_t f0x218_64; /* struct s_1411c17a0_3 * */
    uint8_t _pad_0x220[16];
    uint64_t f0x230_64; /* pointer */
    uint8_t _pad_0x238[16];
    uint64_t f0x248_64;
    uint64_t f0x250_64; /* struct s_1411c17a0_3 * */
    uint32_t f0x258_32;
    uint8_t _pad_0x25c[180];
    uint64_t f0x310_64; /* struct s_1411c17a0_3 * */
    uint8_t _pad_0x318[16];
    uint64_t f0x328_64; /* pointer */
    uint64_t f0x330_64;
    uint8_t _pad_0x338[64];
    uint64_t f0x378_64;
    uint32_t f0x380_32;
    uint32_t f0x384_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c17a0_0) == 904, "");

struct s_1411f9cb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411c17a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411c17a0_33 * */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c17a0_32) == 28, "");

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_1411c17a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c17a0_33) == 24, "");

// 0x1411c17a0 ssl3_ctx_ctrl (1762 bytes)
// likely: the result (heuristic)
uint64_t ssl3_ctx_ctrl(struct s_1411c17a0_0 *a1, uint64_t a2, uint64_t a3, struct s_1411c17a0_3 *a4)
{
    uint32_t v1, v17, v19;
    uint64_t v2, v4, v6, v7, v10, v11, v21, v22, v23, v24, v25;
    void *v3, *v8, *v12, *v13, *v14, *v15;
    struct s_1411f9cb0_0 *v5;
    struct s_1411ec580_0 *v9;
    bool v16;
    struct s_1411c17a0_3 *v18, *v20;

    __chkstk();
    v1 = a2 - 3;
    if (v1 > 135) {
        return 0;
    }
    switch ((int64_t)(int32_t)v1) {
    case 0:
        if (a4 == NULL) {
            sub_1411f1920();
            v2 = 3776;
            v3 = (void *)"ssl3_ctx_ctrl";
            sub_1411f1a40("ssl\\s3_lib.c", v2, v3);
            v4 = 0xc0102;
            sub_1411f1b40(20, v4, 0) /* likely */;
            return 0;
        }
        v5 = (struct s_1411f9cb0_0 *)sub_1411bcfd0(a4);
        if (v5 != NULL) {
            if ((uint32_t)sub_14119b4d0(a1, v5) != 0) {
                return 1;
            }
            sub_1411fa4c0(v5);
            return 0;
        }
        sub_1411f1920();
        v6 = 3781;
        sub_1411f1a40("ssl\\s3_lib.c", v6, "ssl3_ctx_ctrl");
        v4 = 0xc0100;
        sub_1411f1b40(20, v4, 0) /* likely */;
        return 0;
    case 1:
        if (a4 != NULL) {
            return sub_1411bd170((void *)a1 + 632, (void *)a1 + 624, a4);
        }
        sub_1411f1920();
        v7 = 3803;
        v8 = (void *)"ssl3_ctx_ctrl";
        sub_1411f1a40("ssl\\s3_lib.c", v7, v8);
        v4 = 0xc0102;
        sub_1411f1b40(20, v4, 0) /* likely */;
        return 0;
    case 2: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 52: case 53: case 54: case 57: case 58: case 59: case 60: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 81: case 82: case 83: case 84: case 87: case 90: case 91: case 92: case 93: case 96: case 97: case 100: case 105: case 106: case 107: case 108: case 109: case 110: case 111: case 116: case 117: case 118: case 119: case 120: case 121: case 122: case 123: case 127: case 128: case 129: case 130: case 131: case 132: case 133:
        return 0;
    case 3:
        sub_1411f1920();
        sub_1411f1a40("ssl\\s3_lib.c", 3792, "ssl3_ctx_ctrl");
        v4 = 0xc0101;
        sub_1411f1b40(20, v4, 0) /* likely */;
        return 0;
    case 11:
        v9 = (struct s_1411ec580_0 *)a1->f0x108_64;
        if (v9 == NULL) {
            v9 = (struct s_1411ec580_0 *)sub_1411ec470();
            a1->f0x108_64 = (uint64_t)v9;
            if (v9 == NULL) {
                sub_1411f1920();
                v10 = 3950;
                sub_1411f1a40("ssl\\s3_lib.c", v10, "ssl3_ctx_ctrl");
                v4 = 0xc0100;
                sub_1411f1b40(20, v4, 0) /* likely */;
                return 0;
            }
        }
        if ((uint32_t)sub_1411ec620(v9, a4) != 0) {
            return 1;
        }
        sub_1411f1920();
        v11 = 3955;
        sub_1411f1a40("ssl\\s3_lib.c", v11, "ssl3_ctx_ctrl");
        v4 = 0xc0100;
        sub_1411f1b40(20, v4, 0) /* likely */;
        return 0;
    case 51:
        a1->f0x218_64 = (uint64_t)a4;
        return 1;
    case 55: case 56:
        if (a4 == NULL) {
            return (uint32_t)((uint64_t)a4 + 80);
        }
        if ((uint32_t)a3 != 80) {
            sub_1411f1920();
            sub_1411f1a40("ssl\\s3_lib.c", 3824, "ssl3_ctx_ctrl");
            v4 = 325;
            sub_1411f1b40(20, v4, 0) /* likely */;
            return 0;
        }
        if ((uint32_t)a2 != 59) {
            *(uint128_u *)a4 = *(uint128_u *)((void *)a1 + 544);
            v12 = (void *)a1->f0x230_64;
            *(uint128_u *)((void *)a4 + 16) = *(uint128_u *)v12;
            *(uint128_u *)((void *)a4 + 32) = *(uint128_u *)(v12 + 16);
            v13 = (void *)a1->f0x230_64;
            *(uint128_u *)((void *)a4 + 48) = *(uint128_u *)(v13 + 32);
            *(uint128_u *)((void *)a4 + 64) = *(uint128_u *)(v13 + 48);
            return 1;
        }
        v14 = (void *)a1->f0x230_64;
        *(uint128_u *)((void *)a1 + 544) = *(uint128_u *)a4;
        *(uint128_u *)v14 = *(uint128_u *)((void *)a4 + 16);
        *(uint128_u *)(v14 + 16) = *(uint128_u *)((void *)a4 + 32);
        v15 = (void *)a1->f0x230_64;
        *(uint128_u *)(v15 + 32) = *(uint128_u *)((void *)a4 + 48);
        *(uint128_u *)(v15 + 48) = *(uint128_u *)((void *)a4 + 64);
        return (uint32_t)(a2 - 58);
    case 61:
        a1->f0x250_64 = (uint64_t)a4;
        return 1;
    case 62:
        a1->f0x258_32 = a3;
        return 1;
    case 75:
        a1->f0x384_32 = a1->f0x384_32 | 0x20;
        a1->f0x310_64 = (uint64_t)a4;
        return 1;
    case 76:
        a1->f0x384_32 = a1->f0x384_32 | 0x20;
        sub_1411e1720();
        a1->f0x330_64 = 0;
        if (a4 == NULL) {
            return 1;
        }
        v16 = a4->f0x0_8 == 0;
        if (v16) {
            v17 = 0;
        } else {
            v17 = 0;
            v18 = a4;
            for (;;) {
                if (v17 > 0x7fffffff) break;
                v17 = v17 + 1;
                if (v18->f0x1_8 != 0) {
                    v18 = (void *)v18 + 1;
                } else {
                    break;
                }
            }
        }
        if ((v17 & 0x7fffffff) <= 255) {
            if (v16) {
                v19 = 0;
            } else {
                v19 = 0;
                v20 = a4;
                for (;;) {
                    if (v19 > 0x7fffffff) break;
                    v19 = v19 + 1;
                    if (v20->f0x1_8 != 0) {
                        v20 = (void *)v20 + 1;
                    } else {
                        break;
                    }
                }
            }
            if ((v19 & 0x7fffffff) != 0) {
                v21 = sub_1411edbf0(a4, "ssl\\s3_lib.c", 3881) /* likely */;
                a1->f0x330_64 = v21;
                if (v21 != 0) {
                    return 1;
                }
                sub_1411f1920();
                v22 = 3882;
                break;
            }
        }
        sub_1411f1920();
        sub_1411f1a40("ssl\\s3_lib.c", 3878, "ssl3_ctx_ctrl");
        v4 = 357;
        sub_1411f1b40(20, v4, 0) /* likely */;
        return 0;
    case 77:
        a1->f0x380_32 = a3;
        return 1;
    case 78:
        v23 = a1->f0x378_64;
        a1->f0x328_64 = (uint64_t)sub_1411c07d0;
        if (v23 != 0) {
            sub_1411e1720();
        }
        v24 = sub_1411edbf0(a4, "ssl\\s3_lib.c", 3891) /* likely */;
        a1->f0x378_64 = v24;
        if (v24 != 0) {
            return 1;
        }
        sub_1411f1920();
        v22 = 3892;
        break;
    case 79:
        v25 = a1->f0x108_64;
        if (v25 != 0 || (uint32_t)a3 != 0) {
            a4->f0x0_64 = v25;
            return 1;
        }
    case 112:
        v25 = *(uint64_u *)(*(uint64_u *)a1->f0x150_64 + 16);
        a4->f0x0_64 = v25;
        return 1;
    case 80:
        sub_1411ec580(a1->f0x108_64, sub_1411e7f20);
        a1->f0x108_64 = 0;
        return 1;
    case 85:
        if ((uint32_t)a3 == 0) {
            return sub_1411a6f40(0, a1, a4);
        }
        return sub_1411a7050(0, a1, a4);
    case 86:
        if ((uint32_t)a3 == 0) {
            return sub_1411a6420(0, a1, a4);
        }
        return sub_1411a64f0(0, a1, a4);
    case 88:
        return tls1_set_groups((void *)a1 + 632, (void *)a1 + 624, a4, (int64_t)(int32_t)a3);
    case 89:
        return sub_1411ae590(a1, (void *)a1 + 632, (void *)a1 + 624, a4);
    case 94:
        return sub_1411aec50(a1->f0x150_64, a4, (int64_t)(int32_t)a3, 0);
    case 95:
        return sub_1411aedd0(a1->f0x150_64, a4, 0);
    case 98:
        return sub_1411aec50(a1->f0x150_64, a4, (int64_t)(int32_t)a3, 1);
    case 99:
        return sub_1411aedd0(a1->f0x150_64, a4, 1);
    case 101:
        return sub_1411c27c0(a1->f0x150_64, a4, (int64_t)(int32_t)a3);
    case 102:
        return ssl_build_cert_chain(0, a1, a3);
    case 103:
        return sub_1411a70e0(a1->f0x150_64, a4, 0, (uint32_t)a3);
    case 104:
        return sub_1411a70e0(a1->f0x150_64, a4, 1, (uint32_t)a3);
    case 113:
        return sub_1411a6e90(a1->f0x150_64, a4);
    case 114:
        return sub_1411a7150(a1->f0x150_64, (uint32_t)a3);
    case 115:
        *(uint32_u *)(a1->f0x150_64 + 24) = a3;
        return 1;
    case 124:
        return a1->f0x258_32;
    case 125:
        a4->f0x0_64 = a1->f0x248_64;
        return 1;
    case 126:
        a4->f0x0_64 = a1->f0x250_64;
        return 1;
    case 134:
        return sub_1411a6c80(a1->f0x150_64, a4, 0);
    case 135:
        return sub_1411a6c80(a1->f0x150_64, a4, 1);
    default:
        __unreachable();
    }
    sub_1411f1a40("ssl\\s3_lib.c", v22, "ssl3_ctx_ctrl");
    v4 = 0xc0103;
    sub_1411f1b40(20, v4, 0) /* likely */;
    return 0;
}
