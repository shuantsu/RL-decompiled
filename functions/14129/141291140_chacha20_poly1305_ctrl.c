/* chacha20_poly1305_ctrl @ 0x141291140
 * name: chacha20_poly1305_ctrl (string, likely)
 * source (likely, from 4 reporter calls): crypto\evp\e_chacha20_poly1305.c:507-527
 * name from strings (likely, unique): "chacha20_poly1305_ctrl" in crypto\evp\e_chacha20_poly1305.c:507-527
 * 898 bytes, 29 blocks, 207 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141291155 __chkstk
 *   0x141291196 sub_1412dfeb0
 *   0x1412911af sub_1411e1a00
 *   0x1412911c0 sub_1411f1920
 *   0x1412911d8 sub_1411f1a40
 *   0x1412911e8 sub_1411f1b40
 *   0x141291243 sub_1412dfeb0
 *   0x14129125f sub_1411edb30
 *   0x14129126d sub_1411f1920
 *   0x141291285 sub_1411f1a40
 *   0x141291296 sub_1411f1b40
 *   0x141291381 memcpy (import)
 *   0x1412913b9 memcpy (import)
 * structure: 13 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fa8d70 "crypto\\evp\\e_chacha20_poly1305.c"
 *   0x141fa8d98 "chacha20_poly1305_ctrl"
 * interface:
 *   signature: i32@rax chacha20_poly1305_ctrl(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141291140_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[92];
    uint64_t f0x70_64; /* struct s_141291140_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141291140_0) == 120, "");

struct s_141291140_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t f0x3_8;
            uint8_t f0x4_8;
            uint8_t f0x5_8;
            uint8_t f0x6_8;
            uint8_t f0x7_8;
            uint8_t f0x8_8;
            uint8_t f0x9_8;
            uint8_t f0xa_8;
            uint8_t f0xb_8;
            uint8_t f0xc_8;
            uint8_t _pad_0xd[99];
            uint64_t f0x70_64;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad1_0x4[4];
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141291140_3) == 120, "");

struct s_141291140_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[36];
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[72];
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint32_t f0x80_32;
            uint8_t _pad_0x84[16];
            uint8_t f0x94_8;
            uint8_t f0x95_8;
            uint8_t f0x96_8;
            uint8_t f0x97_8;
            uint8_t f0x98_8;
            uint8_t f0x99_8;
            uint8_t f0x9a_8;
            uint8_t f0x9b_8;
            uint32_t f0x9c_32;
            uint8_t f0xa0_8;
            uint8_t _pad_0xa1[7];
            uint64_t f0xa8_64;
            uint64_t f0xb0_64;
            uint64_t f0xb8_64;
            uint32_t f0xc0_32;
            uint32_t f0xc4_32;
            uint64_t f0xc8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[148];
            uint64_t f0x94_64;
            uint64_t f0x9c_64;
            uint8_t _pad1_0xa4[24];
            uint32_t f0xbc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[159];
            uint8_t f0x9f_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141291140_32) == 208, "");

// 0x141291140 chacha20_poly1305_ctrl (898 bytes)
// likely: the result (heuristic)
int32_t chacha20_poly1305_ctrl(struct s_141291140_0 *a1, uint32_t a2, int32_t a3, struct s_141291140_3 *a4)
{
    struct s_141291140_32 *v1;
    uint64_t v2, v3;
    uint32_t v4, v5, v6, v7, v8, v9;

    __chkstk();
    v1 = (struct s_141291140_32 *)a1->f0x70_64;
    v2 = a3;
    if (a2 > 37) {
        return 0xffffffff;
    }
    switch ((int64_t)(int32_t)a2) {
    case 0:
        if (v1 == NULL) {
            v1 = (struct s_141291140_32 *)sub_1411e1a00(sub_1412dfeb0() + 208);
            a1->f0x70_64 = (uint64_t)v1;
            if (v1 == NULL) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\evp\\e_chacha20_poly1305.c", 507, "chacha20_poly1305_ctrl");
                sub_1411f1b40((uint32_t)((uint64_t)v1 + 6), 134, 0) /* likely */;
                break;
            }
        }
        v1->f0xc4_32 = 12;
        v1->f0xa8_64 = 0;
        v1->f0xb0_64 = 0;
        v1->f0xb8_64 = 0;
        v1->f0xc0_32 = 0;
        v1->f0xc8_64 = 0xffffffffffffffff;
        v1->f0x94_64 = 0;
        v1->f0x9c_64 = 0;
        return 1;
    case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 10: case 11: case 12: case 13: case 14: case 15: case 19: case 20: case 21: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36:
        return 0xffffffff;
    case 8:
        if (v1 == NULL) {
            return 1;
        }
        v3 = sub_1411edb30(v1, sub_1412dfeb0() + 208, "crypto\\evp\\e_chacha20_poly1305.c", 525) /* likely */;
        a4->f0x70_64 = v3;
        if (v3 != 0) {
            return 1;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\e_chacha20_poly1305.c", 527, "chacha20_poly1305_ctrl");
        sub_1411f1b40(6, 173, 0) /* likely */;
        return 0;
    case 9:
        if ((uint32_t)(a3 - 1) <= 11) {
            v1->f0xc4_32 = a3;
            return 1;
        }
        break;
    case 16:
        if ((uint32_t)(a3 - 1) <= 15 && a1->f0x10_32 != 0) {
            memcpy(a4, (void *)v1 + 132, v2) /* likely */;
            return 1;
        }
        break;
    case 17:
        if ((uint32_t)(a3 - 1) <= 15) {
            if (a4 == NULL) {
                return 1;
            }
            memcpy((void *)v1 + 132, a4, v2) /* likely */;
            v1->f0xc0_32 = a3;
            return 1;
        }
        break;
    case 18:
        if (a3 == 12) {
            v4 = ((((((uint32_t)a4->f0x3_8 << 8) | a4->f0x2_8) << 8) | a4->f0x1_8) << 8) | a4->f0x0_8;
            v1->f0x24_32 = v4;
            v1->f0x78_32 = v4;
            v5 = ((((((uint32_t)a4->f0x7_8 << 8) | a4->f0x6_8) << 8) | a4->f0x5_8) << 8) | a4->f0x4_8;
            v1->f0x28_32 = v5;
            v1->f0x7c_32 = v5;
            v6 = ((((((uint32_t)a4->f0xb_8 << 8) | a4->f0xa_8) << 8) | a4->f0x9_8) << 8) | a4->f0x8_8;
            v1->f0x2c_32 = v6;
            v1->f0x80_32 = v6;
            return a3 - 11;
        }
        break;
    case 22:
        if (a3 != 13) {
            return 0;
        }
        v1->f0x94_64 = a4->f0x0_64;
        v1->f0x9c_32 = a4->f0x8_32;
        v1->f0xa0_8 = a4->f0xc_8;
        v7 = ((uint32_t)a4->f0xb_8 << 8) | a4->f0xc_8;
        if (a1->f0x10_32 != 0) {
            v8 = v7;
        } else {
            if (v7 < 16) break;
            v9 = v7 - 16;
            v1->f0xa0_8 = v9;
            v1->f0x9f_8 = (uint8_t)(v9 >> 8);
            v8 = v9;
        }
        v1->f0xc8_64 = v8;
        v1->f0x24_32 = v1->f0x78_32;
        v1->f0x28_32 = (((((((uint32_t)v1->f0x97_8 << 8) | v1->f0x96_8) << 8) | v1->f0x95_8) << 8) | v1->f0x94_8) ^ v1->f0x7c_32;
        v1->f0x2c_32 = (((((((uint32_t)v1->f0x9b_8 << 8) | v1->f0x9a_8) << 8) | v1->f0x99_8) << 8) | v1->f0x98_8) ^ v1->f0x80_32;
        v1->f0xbc_32 = 0;
        return 16;
    case 23:
        return 1;
    case 37:
        a4->f0x0_32 = v1->f0xc4_32;
        return 1;
    default:
        __unreachable();
    }
    return 0;
}
