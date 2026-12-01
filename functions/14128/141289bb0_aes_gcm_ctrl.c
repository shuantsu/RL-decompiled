/* aes_gcm_ctrl @ 0x141289bb0
 * name: aes_gcm_ctrl (string, likely)
 * source (likely, from 5 reporter calls): crypto\evp\e_aes.c:2592-2696
 * name from strings (likely, unique): "aes_gcm_ctrl" in crypto\evp\e_aes.c:2594-2696
 * 1163 bytes, 56 blocks, 256 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141289bc9 __chkstk
 *   0x141289bdd sub_140278d80
 *   0x141289c17 sub_140279080
 *   0x141289c98 sub_1411e1720
 *   0x141289cad sub_1411e16d0
 *   0x141289cbe sub_1411f1920
 *   0x141289cd6 sub_1411f1a40
 *   0x141289ce7 sub_1411f1b40
 *   0x141289d1b memcpy (import)
 *   0x141289d51 memcpy (import)
 *   0x141289d76 memcpy (import)
 *   0x141289db4 memcpy (import)
 *   0x141289dd1 sub_141203b70
 *   0x141289e21 sub_1412db820
 *   0x141289e49 memcpy (import)
 *   0x141289ec0 memcpy (import)
 *   0x141289eda sub_1412db820
 *   0x141289f66 sub_140278d80
 *   0x141289fbd sub_1411e16d0
 *   0x141289fce sub_1411f1920
 *   0x141289fe6 sub_1411f1a40
 *   0x141289ff7 sub_1411f1b40
 *   0x14128a011 memcpy (import)
 * structure: 25 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fa5a28 "crypto\\evp\\e_aes.c"
 *   0x141fa5a68 "aes_gcm_ctrl"
 * interface:
 *   signature: i32@rax aes_gcm_ctrl(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141289bb0_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t f0xc_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141289bb0_3) == 13, "");

struct s_141289bb0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_140279080_0 * */
            uint8_t _pad_0x8[8];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[36];
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            uint8_t f0x44_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[67];
            uint8_t f0x43_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141289bb0_0) == 69, "");

struct s_141289bb0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[248];
            uint32_t f0xf8_32;
            uint32_t f0xfc_32;
            uint8_t _pad_0x100[384];
            uint64_t f0x280_64; /* pointer */
            uint8_t _pad_0x288[48];
            uint64_t f0x2b8_64; /* struct s_1412db820_1 * */
            uint32_t f0x2c0_32;
            uint32_t f0x2c4_32;
            uint32_t f0x2c8_32;
            uint8_t _pad_0x2cc[4];
            uint32_t f0x2d0_32;
            uint8_t _pad_0x2d4[4];
            uint64_t f0x2d8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[248];
            uint64_t f0xf8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141289bb0_32) == 736, "");

struct s_140279080_0; /* likely: accessed elsewhere (types.h) */

struct s_1412db820_1; /* likely: accessed elsewhere (types.h) */

struct s_141289bb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_141289bb0_33 * */
    uint8_t _pad_0x288[48];
    uint64_t f0x2b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141289bb0_33) == 704, "");

// 0x141289bb0 aes_gcm_ctrl (1163 bytes)
// likely: the result (heuristic)
int32_t aes_gcm_ctrl(struct s_141289bb0_0 *a1, uint32_t a2, int32_t a3, struct s_141289bb0_3 *a4)
{
    uint64_t v1, v5, v6, v8, v9, v10, v11, v12;
    struct s_141289bb0_32 *v2;
    struct s_141289bb0_33 *v3;
    void *v4;
    int32_t v7;
    uint8_t v13;
    uint32_t v14, v15;
    uint16_t v16;

    __chkstk();
    v1 = a3;
    v2 = (struct s_141289bb0_32 *)sub_140278d80(a1);
    if (a2 > 37) {
        return 0xffffffff;
    }
    switch ((int64_t)(int32_t)a2) {
    case 0:
        v2->f0xf8_64 = 0;
        v2->f0x2c0_32 = (uint32_t)sub_140279080(a1->f0x0_64);
        v2->f0x2b8_64 = (uint64_t)a1 + 40;
        v2->f0x2c4_32 = 0xffffffff;
        v2->f0x2c8_32 = 0;
        v2->f0x2d0_32 = 0xffffffff;
        return 1;
    case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 10: case 11: case 12: case 13: case 14: case 15: case 20: case 21: case 23: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36:
        return 0xffffffff;
    case 8:
        v3 = (struct s_141289bb0_33 *)sub_140278d80(a4);
        v4 = (void *)v2->f0x280_64;
        if (v4 != NULL) {
            if (v4 != v2) break;
            v3->f0x280_64 = (uint64_t)v3;
        }
        if (v2->f0x2b8_64 == (uint64_t)a1 + 40) {
            v3->f0x2b8_64 = (uint64_t)a4 + 40;
            return 1;
        }
        v5 = sub_1411e16d0((int64_t)(int32_t)v2->f0x2c0_32);
        v3->f0x2b8_64 = v5;
        if (v5 != 0) {
            memcpy(v5, v2->f0x2b8_64, (int64_t)(int32_t)v2->f0x2c0_32) /* likely */;
            return 1;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\e_aes.c", 2696, "aes_gcm_ctrl");
        sub_1411f1b40(6, 0xc0100, 0) /* likely */;
        return 0;
    case 9:
        if (a3 < 1) {
            return 0;
        }
        if (a3 < 17 || a3 <= (int32_t)v2->f0x2c0_32) {
            v2->f0x2c0_32 = a3;
            return 1;
        }
        if (v2->f0x2b8_64 != (uint64_t)a1 + 40) {
            sub_1411e1720();
        }
        v6 = sub_1411e16d0(v1);
        v2->f0x2b8_64 = v6;
        if (v6 == 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\e_aes.c", 2594, "aes_gcm_ctrl");
            sub_1411f1b40(6, 0xc0100, 0) /* likely */;
            break;
        }
        v2->f0x2c0_32 = a3;
        return 1;
    case 16:
        if ((uint32_t)(a3 - 1) <= 15) {
            if (a1->f0x10_32 != 0 && (int32_t)v2->f0x2c4_32 >= 0) {
                memcpy(a4, (void *)a1 + 56, v1) /* likely */;
                return 1;
            }
        }
        break;
    case 17:
        if ((uint32_t)(a3 - 1) <= 15 && a1->f0x10_32 == 0) {
            memcpy((void *)a1 + 56, a4, v1) /* likely */;
            v2->f0x2c4_32 = a3;
            return 1;
        }
        break;
    case 18:
        if (a3 == -1) {
            memcpy(v2->f0x2b8_64, a4, (int64_t)(int32_t)v2->f0x2c0_32) /* likely */;
            v2->f0x2c8_32 = 1;
            return a3 + 2;
        }
        if (a3 < 4) {
            return 0;
        }
        if ((int32_t)(v2->f0x2c0_32 - a3) >= 8) {
            memcpy(v2->f0x2b8_64, a4, v1) /* likely */;
            if (a1->f0x10_32 != 0) {
                if ((int32_t)sub_141203b70(v2->f0x2b8_64 + v1, v2->f0x2c0_32 - a3) < 1) break;
            }
            v2->f0x2c8_32 = 1;
            return 1;
        }
        break;
    case 19:
        if (v2->f0x2c8_32 == 0 || v2->f0xf8_32 == 0) {
            return 0;
        }
        sub_1412db820((void *)v2 + 256, v2->f0x2b8_64, (int64_t)(int32_t)v2->f0x2c0_32);
        v7 = v2->f0x2c0_32;
        if (a3 < 1 || a3 > v7) {
            v1 = (uint32_t)v7;
        }
        v8 = (int32_t)v1;
        memcpy(a4, v7 - v8 + v2->f0x2b8_64, v8) /* likely */;
        v9 = (int32_t)v2->f0x2c0_32 + v2->f0x2b8_64;
        v10 = 8;
        for (;;) {
            v11 = v10 - 1;
            v12 = v9 + v11 - 8;
            v13 = *(uint8_t *)v12;
            *(uint8_t *)v12 = v13 + 1;
            if (v13 != 255 || v10 == 1) {
                break;
            } else {
                v10 = v11;
            }
        }
        v2->f0xfc_32 = 1;
        return 1;
    case 22:
        if (a3 != 13) {
            return 0;
        }
        a1->f0x38_64 = a4->f0x0_64;
        a1->f0x40_32 = a4->f0x8_32;
        a1->f0x44_8 = a4->f0xc_8;
        v2->f0x2d0_32 = a3;
        v2->f0x2d8_64 = 0;
        v14 = ((uint32_t)a1->f0x43_8 << 8) | a1->f0x44_8;
        if (v14 < 8) {
            return 0;
        }
        v15 = v14 - 8;
        if (a1->f0x10_32 != 0) {
            v16 = v15;
        } else {
            if (v15 < 16) break;
            v16 = v14 - 24;
        }
        a1->f0x44_8 = v16;
        a1->f0x43_8 = (uint8_t)(v16 >> 8);
        return 16;
    case 24:
        if (v2->f0x2c8_32 != 0 && v2->f0xf8_32 != 0 && a1->f0x10_32 == 0) {
            memcpy((int32_t)v2->f0x2c0_32 - v1 + v2->f0x2b8_64, a4, v1) /* likely */;
            sub_1412db820((void *)v2 + 256, v2->f0x2b8_64, (int64_t)(int32_t)v2->f0x2c0_32);
            v2->f0xfc_32 = 1;
            return 1;
        }
        break;
    case 37:
        a4->f0x0_32 = v2->f0x2c0_32;
        return 1;
    default:
        __unreachable();
    }
    return 0;
}
