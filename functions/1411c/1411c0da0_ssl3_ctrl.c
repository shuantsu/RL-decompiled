/* ssl3_ctrl @ 0x1411c0da0
 * name: ssl3_ctrl (string, likely)
 * source (likely, from 10 reporter calls): ssl\s3_lib.c:3443-3553
 * name from strings (likely, unique): "ssl3_ctrl" in ssl\s3_lib.c:3443-3507
 * 1949 bytes, 108 blocks, 435 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c0db3 __chkstk
 *   0x1411c0e2c sub_1411f1920
 *   0x1411c0e44 sub_1411f1a40
 *   0x1411c0e54 sub_1411f1b40
 *   0x1411c0e63 sub_1411bcfd0
 *   0x1411c0e70 sub_1411f1920
 *   0x1411c0e88 sub_1411f1a40
 *   0x1411c0e98 sub_1411f1b40
 *   0x1411c0eaa sub_14119cf90
 *   0x1411c0eb6 sub_1411fa4c0
 *   0x1411c0ec2 sub_1411f1920
 *   0x1411c0eda sub_1411f1a40
 *   0x1411c0eeb sub_1411f1b40
 *   0x1411c0f11 sub_1411f1920
 *   0x1411c0f29 sub_1411f1a40
 *   0x1411c0f39 sub_1411f1b40
 *   0x1411c0f56 sub_1411bd170
 *   0x1411c0f7d sub_1411e1720
 *   0x1411c0fd3 sub_1411edbf0
 *   0x1411c0fe8 sub_1411f1920
 *   0x1411c1000 sub_1411f1a40
 *   0x1411c1011 sub_1411f1b40
 *   0x1411c101d sub_1411f1920
 *   0x1411c1035 sub_1411f1a40
 *   0x1411c1046 sub_1411f1b40
 *   0x1411c104f sub_1411f1920
 *   0x1411c1067 sub_1411f1a40
 *   0x1411c1078 sub_1411f1b40
 *   0x1411c1115 sub_1411e1720
 *   0x1411c113a sub_1411a7050
 *   0x1411c1144 sub_1411a6f40
 *   0x1411c115b sub_1411a64f0
 *   0x1411c1165 sub_1411a6420
 *   0x1411c118c sub_1411a6e90
 *   0x1411c11f2 sub_1411a7150
 *   0x1411c123c sub_1411adf70
 *   0x1411c124c sub_1411adf30
 *   0x1411c1288 tls1_set_groups
 *   0x1411c12a7 sub_1411ae590
 *   0x1411c12b7 sub_1411aef40
 *   0x1411c12ca sub_1411adf30
 *   0x1411c1315 sub_1411adf30
 *   0x1411c1336 sub_1411adf30
 *   0x1411c1352 sub_1411aec50
 *   0x1411c1369 sub_1411aedd0
 *   0x1411c1386 sub_1411aec50
 *   0x1411c13a0 sub_1411aedd0
 *   0x1411c13ef sub_1411c27c0
 *   0x1411c1401 ssl_build_cert_chain
 *   0x1411c141b sub_1411a70e0
 *   0x1411c1438 sub_1411a70e0
 *   0x1411c144f sub_1411a6c80
 *   0x1411c1469 sub_1411a6c80
 *   0x1411c14d0 sub_1411fbb30
 *   0x1411c1506 sub_1411fbb30
 * structure: 36 ifs, 1 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5de20 "ssl\\s3_lib.c"
 *   0x141f5de30 "ssl3_ctrl"
 * interface:
 *   signature: i64@rax ssl3_ctrl(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c0da0_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t _pad_0x2[6];
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c0da0_3) == 8, "");

struct s_1411c0da0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411c0da0_36 * */
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[108];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[260];
    uint32_t f0x1b0_32;
    uint32_t f0x1b4_32;
    uint8_t _pad_0x1b8[296];
    uint64_t f0x2e0_64; /* struct s_1411c0da0_34 * */
    uint64_t f0x2e8_64; /* struct s_1411fbb30_0 * */
    uint32_t f0x2f0_32;
    uint8_t _pad_0x2f4[4];
    uint64_t f0x2f8_64;
    uint32_t f0x300_32;
    uint8_t _pad_0x304[124];
    uint64_t f0x380_64; /* struct s_1411c0da0_40 * */
    uint64_t f0x388_64;
    uint8_t _pad_0x390[32];
    uint64_t f0x3b0_64; /* struct s_1411c0da0_39 * */
    uint8_t _pad_0x3b8[245];
    uint8_t f0x4ad_8;
    uint16_t f0x4ae_16;
    uint64_t f0x4b0_64; /* struct s_1411fbb30_0 * */
    uint8_t _pad_0x4b8[984];
    uint64_t f0x890_64; /* struct s_1411c0da0_32 * */
    uint8_t _pad_0x898[120];
    uint64_t f0x910_64; /* struct s_1411c0da0_38 * */
    uint8_t _pad_0x918[136];
    uint64_t f0x9a0_64; /* struct s_1411adf70_0 * */
    uint8_t _pad_0x9a8[160];
    uint64_t f0xa48_64; /* struct s_1411c0da0_3 * */
    uint64_t f0xa50_64;
    uint32_t f0xa58_32;
    uint8_t _pad_0xa5c[20];
    uint64_t f0xa70_64; /* struct s_1411c0da0_3 * */
    uint64_t f0xa78_64; /* struct s_1411c0da0_3 * */
    uint64_t f0xa80_64; /* struct s_1411c0da0_3 * */
    uint64_t f0xa88_64;
    uint8_t _pad_0xa90[24];
    uint32_t f0xaa8_32;
    uint8_t _pad_0xaac[4];
    uint64_t f0xab0_64;
    uint8_t _pad_0xab8[16];
    uint64_t f0xac8_64;
    uint64_t f0xad0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c0da0_0) == 2776, "");

struct s_1411f9cb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411c0da0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411c0da0_33 * */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c0da0_32) == 28, "");

struct s_1411c0da0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c0da0_33) == 24, "");

struct s_1411c0da0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c0da0_34) == 33, "");

struct s_1411adf70_0; /* likely: accessed elsewhere (types.h) */

struct s_1411c0da0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint16_t f0x1c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c0da0_35) == 30, "");

struct s_1411c0da0_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411c0da0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c0da0_36) == 200, "");

struct s_1411c0da0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c0da0_37) == 97, "");

struct s_1411c0da0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[764];
    uint32_t f0x2fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c0da0_38) == 768, "");

struct s_1411c0da0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c0da0_39) == 16, "");

struct s_1411c0da0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c0da0_40) == 16, "");

struct s_1411fbb30_0; /* likely: accessed elsewhere (types.h) */

// 0x1411c0da0 ssl3_ctrl (1949 bytes)
// likely: the result (heuristic)
uint64_t ssl3_ctrl(struct s_1411c0da0_0 *a1, uint32_t a2, int32_t a3, struct s_1411c0da0_3 *a4)
{
    uint64_t v1, v5, v8, v9, v10, v11, v13, v16, v17, v20, v22;
    uint32_t v2, v3, v6;
    struct s_1411f9cb0_0 *v4;
    struct s_1411c0da0_3 *v7;
    void *v12, *v14;
    struct s_1411c0da0_35 *v15;
    struct s_1411c0da0_39 *v18;
    struct s_1411fbb30_0 *v19;
    struct s_1411c0da0_34 *v21;
    struct s_1411c0da0_40 *v23;
    struct s_1411fbb30_0 *v24;
    struct s_1411c0da0_36 *v25;
    int32_t v26;

    __chkstk();
    v1 = a3;
    v2 = a2 - 3;
    if (v2 > 135) {
        v3 = 0;
        return v3;
    }
    switch ((int64_t)(int32_t)v2) {
    case 0:
        if (a4 == NULL) {
            sub_1411f1920();
            sub_1411f1a40("ssl\\s3_lib.c", 3443, "ssl3_ctrl");
            sub_1411f1b40((uint32_t)((uint64_t)a4 + 20), 0xc0102, 0) /* likely */;
            return 0;
        }
        v4 = (struct s_1411f9cb0_0 *)sub_1411bcfd0(a4);
        if (v4 == NULL) {
            sub_1411f1920();
            sub_1411f1a40("ssl\\s3_lib.c", 3448, "ssl3_ctrl");
            sub_1411f1b40((uint32_t)((uint64_t)v4 + 20), 0xc0100, 0) /* likely */;
            return 0;
        }
        if ((uint32_t)sub_14119cf90(a1, v4) != 0) {
            return 1;
        }
        sub_1411fa4c0(v4);
        return 0;
    case 1:
        if (a4 != NULL) {
            v5 = sub_1411bd170((void *)a1 + 2752, (void *)a1 + 2744, a4);
            return v5;
        }
        sub_1411f1920();
        sub_1411f1a40("ssl\\s3_lib.c", 3471, "ssl3_ctrl");
        sub_1411f1b40((uint32_t)((uint64_t)a4 + 20), 0xc0102, 0) /* likely */;
        return 0;
    case 2: case 4: case 5: case 6: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 53: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84: case 91: case 92: case 93: case 96: case 97: case 107: case 109: case 110: case 111: case 116: case 117: case 118: case 119: case 120: case 121: case 122: case 123: case 125: case 126: case 127: case 128: case 132: case 133:
        v3 = 0;
        return v3;
    case 3:
        sub_1411f1920();
        sub_1411f1a40("ssl\\s3_lib.c", 3460, "ssl3_ctrl");
        sub_1411f1b40(20, 0xc0101, 0) /* likely */;
        return 0;
    case 7:
        v3 = a1->f0x1b4_32;
        return v3;
    case 8:
        v3 = a1->f0x1b4_32;
        a1->f0x1b4_32 = 0;
        return v3;
    case 9:
        v3 = a1->f0x1b0_32;
        return v3;
    case 10:
        v3 = a1->f0xa8_32;
        return v3;
    case 52:
        if (a3 != 0) {
            sub_1411f1920();
            sub_1411f1a40("ssl\\s3_lib.c", 3507, "ssl3_ctrl");
            sub_1411f1b40(20, 320, 0) /* likely */;
            return 0;
        }
        sub_1411e1720();
        a1->f0xa50_64 = 0;
        if (a4 == NULL) {
            v3 = 1;
            return v3;
        }
        if (a4->f0x0_8 == 0) {
            v6 = 0;
        } else {
            v6 = 0;
            v7 = a4;
            for (;;) {
                if (v6 > 0x7fffffff) break;
                v6 = v6 + 1;
                if (v7->f0x1_8 != 0) {
                    v7 = (void *)v7 + 1;
                } else {
                    break;
                }
            }
        }
        if ((uint64_t)(v6 & 0x7fffffff) - 1 > 254) {
            sub_1411f1920();
            sub_1411f1a40("ssl\\s3_lib.c", 3499, "ssl3_ctrl");
            sub_1411f1b40(20, 319, 0) /* likely */;
            return 0;
        }
        v8 = sub_1411edbf0(a4, "ssl\\s3_lib.c", 3502) /* likely */;
        a1->f0xa50_64 = v8;
        if (v8 != 0) {
            v3 = 1;
            return v3;
        }
        sub_1411f1920();
        sub_1411f1a40("ssl\\s3_lib.c", 3503, "ssl3_ctrl");
        sub_1411f1b40(20, 0xc0103, 0) /* likely */;
        return 0;
    case 54:
        a1->f0xa48_64 = (uint64_t)a4;
        v3 = 1;
        return v3;
    case 62:
        a1->f0xa58_32 = a3;
        v3 = 1;
        return v3;
    case 63:
        v9 = a1->f0xa78_64;
        a4->f0x0_64 = v9;
        v3 = 1;
        return v3;
    case 64:
        a1->f0xa78_64 = (uint64_t)a4;
        v3 = 1;
        return v3;
    case 65:
        v9 = a1->f0xa70_64;
        a4->f0x0_64 = v9;
        v3 = 1;
        return v3;
    case 66:
        a1->f0xa70_64 = (uint64_t)a4;
        v3 = 1;
        return v3;
    case 67:
        a4->f0x0_64 = a1->f0xa80_64;
        v10 = a1->f0xa88_64;
        return v10 - 1 < 0x7fffffff ? (uint32_t)v10 : 0xffffffff;
    case 68:
        sub_1411e1720();
        a1->f0xa80_64 = (uint64_t)a4;
        a1->f0xa88_64 = v1;
        v3 = 1;
        return v3;
    case 85:
        if (a3 == 0) {
            v5 = sub_1411a6f40(a1, 0, a4);
            return v5;
        }
        v5 = sub_1411a7050(a1, 0, a4);
        return v5;
    case 86:
        if (a3 == 0) {
            v5 = sub_1411a6420(a1, 0, a4);
            return v5;
        }
        v5 = sub_1411a64f0(a1, 0, a4);
        return v5;
    case 87:
        if (a1->f0x910_64 == 0) {
            return 0;
        }
        v11 = a1->f0xac8_64;
        v12 = (void *)a1->f0xad0_64;
        if (a4 == NULL || v11 == 0) {
            return (uint32_t)v11;
        }
        v13 = 0;
        do {
            v14 = v12 + (v13 << 1);
            v15 = (struct s_1411c0da0_35 *)sub_1411adf70(a1->f0x9a0_64, *(uint16_u *)v14);
            if (v15 == NULL) {
                v16 = (uint32_t)*(uint16_u *)v14 | 0x1000000;
            } else {
                v16 = sub_1411adf30(v15->f0x1c_16, 1);
            }
            *(uint32_u *)((void *)a4 + (v13 << 2)) = v16;
            v13 = v13 + 1;
        } while (v13 < v11);
        return (uint32_t)v11;
    case 88:
        v5 = tls1_set_groups((void *)a1 + 2752, (void *)a1 + 2744, a4, v1);
        return v5;
    case 89:
        v5 = sub_1411ae590(a1->f0x9a0_64, (void *)a1 + 2752, (void *)a1 + 2744, a4);
        return v5;
    case 90:
        v17 = sub_1411aef40(a1, (uint32_t)a3);
        if (a3 == -1) {
            return (uint16_t)v17;
        }
        v5 = sub_1411adf30((uint16_t)v17, 1);
        return v5;
    case 94:
        v5 = sub_1411aec50(a1->f0x890_64, a4, v1, 0);
        return v5;
    case 95:
        v5 = sub_1411aedd0(a1->f0x890_64, a4, 0);
        return v5;
    case 98:
        v5 = sub_1411aec50(a1->f0x890_64, a4, v1, 1);
        return v5;
    case 99:
        v5 = sub_1411aedd0(a1->f0x890_64, a4, 1);
        return v5;
    case 100:
        if (a1->f0x38_32 != 0 || a1->f0x2f0_32 == 0) {
            return 0;
        }
        if (a4 != NULL) {
            a4->f0x0_64 = a1->f0x2f8_64;
        }
        return a1->f0x300_32;
    case 101:
        if (a1->f0x38_32 == 0) {
            return 0;
        }
        v5 = sub_1411c27c0(a1->f0x890_64, a4, v1);
        return v5;
    case 102:
        v5 = ssl_build_cert_chain(a1, 0, (uint8_t)a3);
        return v5;
    case 103:
        v5 = sub_1411a70e0(a1->f0x890_64, a4, 0, (uint32_t)a3);
        return v5;
    case 104:
        v5 = sub_1411a70e0(a1->f0x890_64, a4, 1, (uint32_t)a3);
        return v5;
    case 105:
        v18 = (struct s_1411c0da0_39 *)a1->f0x3b0_64;
        if (v18 == NULL) {
            return 0;
        }
        a4->f0x0_32 = v18->f0xc_32;
        return 1;
    case 106:
        if (a1->f0x910_64 == 0) {
            return 0;
        }
        v19 = (struct s_1411fbb30_0 *)a1->f0x4b0_64;
        if (v19 == NULL) {
            return 0;
        }
        sub_1411fbb30(v19);
        a4->f0x0_64 = a1->f0x4b0_64;
        return 1;
    case 108:
        v20 = a1->f0xab0_64;
        if (v20 == 0) {
            return 0;
        }
        a4->f0x0_64 = v20;
        return a1->f0xaa8_32;
    case 112:
        v9 = *(uint64_u *)(*(uint64_u *)a1->f0x890_64 + 16);
        a4->f0x0_64 = v9;
        v3 = 1;
        return v3;
    case 113:
        v5 = sub_1411a6e90(a1->f0x890_64, a4);
        return v5;
    case 114:
        if (a3 != 3) {
            v5 = sub_1411a7150(a1->f0x890_64, (uint32_t)a3);
            return v5;
        }
        if (a1->f0x38_32 == 0) {
            return 0;
        }
        v21 = (struct s_1411c0da0_34 *)a1->f0x2e0_64;
        if (v21 == NULL) {
            return 0;
        }
        if ((v21->f0x20_8 & 0x44) != 0) {
            return (uint32_t)(a3 - 1);
        }
        v22 = a1->f0x388_64;
        if (v22 == 0) {
            return 0;
        }
        *(uint64_u *)a1->f0x890_64 = v22;
        return 1;
    case 115:
        *(uint32_u *)(a1->f0x890_64 + 24) = a3;
        return 1;
    case 124:
        v3 = a1->f0xa58_32;
        return v3;
    case 129:
        v23 = (struct s_1411c0da0_40 *)a1->f0x380_64;
        if (v23 == NULL) {
            return 0;
        }
        a4->f0x0_32 = v23->f0xc_32;
        return 1;
    case 130:
        if (a1->f0x910_64 == 0) {
            return 0;
        }
        v24 = (struct s_1411fbb30_0 *)a1->f0x2e8_64;
        if (v24 == NULL) {
            return 0;
        }
        sub_1411fbb30(v24);
        a4->f0x0_64 = a1->f0x2e8_64;
        return 1;
    case 131:
        v25 = (struct s_1411c0da0_36 *)a1->f0x8_64;
        if ((*(uint8_t *)(v25->f0xc0_64 + 96) & 8) != 0) {
            v3 = (uint32_t)sub_1411adf30((uint16_t)*(uint32_u *)(a1->f0x910_64 + 764), 1);
            return v3;
        }
        v26 = v25->f0x0_32;
        if (v26 >= 772 && v26 != 65536 && a1->f0x4ad_8 != 0) {
            v3 = (uint32_t)sub_1411adf30(a1->f0x4ae_16, 1);
            return v3;
        }
        v3 = (uint32_t)sub_1411adf30((uint16_t)*(uint32_u *)(a1->f0x910_64 + 764), 1);
        return v3;
    case 134:
        v5 = sub_1411a6c80(a1->f0x890_64, a4, 0);
        return v5;
    case 135:
        v5 = sub_1411a6c80(a1->f0x890_64, a4, 1);
        return v5;
    default:
        __unreachable();
    }
}
