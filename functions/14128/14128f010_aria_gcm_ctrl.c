/* aria_gcm_ctrl @ 0x14128f010
 * name: aria_gcm_ctrl (string, likely)
 * source (likely, from 5 reporter calls): crypto\evp\e_aria.c:281-388
 * name from strings (likely, unique): "aria_gcm_ctrl" in crypto\evp\e_aria.c:283-388
 * 1243 bytes, 56 blocks, 276 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14128f02b __chkstk
 *   0x14128f03f sub_140278d80
 *   0x14128f079 sub_140279080
 *   0x14128f0fa sub_1411e1720
 *   0x14128f10f sub_1411e16d0
 *   0x14128f120 sub_1411f1920
 *   0x14128f138 sub_1411f1a40
 *   0x14128f149 sub_1411f1b40
 *   0x14128f170 sub_1403e9b40
 *   0x14128f17c sub_1411f3090
 *   0x14128f18a memcpy (import)
 *   0x14128f1aa sub_1403e9b40
 *   0x14128f1bf sub_1411f3090
 *   0x14128f1cd memcpy (import)
 *   0x14128f1f2 memcpy (import)
 *   0x14128f230 memcpy (import)
 *   0x14128f238 sub_1403e9b40
 *   0x14128f253 sub_141203b70
 *   0x14128f2a3 sub_1412db820
 *   0x14128f2cb memcpy (import)
 *   0x14128f324 sub_1403e9b40
 *   0x14128f348 memcpy (import)
 *   0x14128f362 sub_1412db820
 *   0x14128f387 sub_1411f3090
 *   0x14128f3ad sub_1411f3090
 *   0x14128f3bc sub_1411f3090
 *   0x14128f3d6 sub_1403e9b40
 *   0x14128f3f3 sub_1411f3090
 *   0x14128f3fe sub_1411f3090
 *   0x14128f414 sub_140278d80
 *   0x14128f46b sub_1411e16d0
 *   0x14128f47c sub_1411f1920
 *   0x14128f494 sub_1411f1a40
 *   0x14128f4a5 sub_1411f1b40
 *   0x14128f4bf memcpy (import)
 * structure: 27 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fa75e8 "crypto\\evp\\e_aria.c"
 *   0x141fa7618 "aria_gcm_ctrl"
 * interface:
 *   signature: i32@rax aria_gcm_ctrl(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_14128f010_3 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14128f010_3) == 13, "");

struct s_14128f010_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140279080_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128f010_0) == 8, "");

struct s_14128f010_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[280];
            uint32_t f0x118_32;
            uint32_t f0x11c_32;
            uint8_t _pad_0x120[384];
            uint64_t f0x2a0_64; /* pointer */
            uint8_t _pad_0x2a8[48];
            uint64_t f0x2d8_64; /* struct s_1412db820_1 * */
            uint32_t f0x2e0_32;
            uint32_t f0x2e4_32;
            uint32_t f0x2e8_32;
            uint32_t f0x2ec_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[280];
            uint64_t f0x118_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128f010_32) == 752, "");

struct s_140279080_0; /* likely: accessed elsewhere (types.h) */

struct s_1412db820_1; /* likely: accessed elsewhere (types.h) */

struct s_14128f010_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128f010_33) == 13, "");

struct s_14128f010_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[11];
    uint8_t f0xb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128f010_34) == 12, "");

struct s_14128f010_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128f010_35) == 13, "");

struct s_14128f010_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[11];
    uint8_t f0xb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128f010_36) == 12, "");

struct s_14128f010_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128f010_37) == 13, "");

struct s_14128f010_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    uint64_t f0x2a0_64; /* struct s_14128f010_38 * */
    uint8_t _pad_0x2a8[48];
    uint64_t f0x2d8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128f010_38) == 736, "");

// 0x14128f010 aria_gcm_ctrl (1243 bytes)
// likely: the result (heuristic)
int32_t aria_gcm_ctrl(struct s_14128f010_0 *a1, uint32_t a2, int32_t a3, struct s_14128f010_3 *a4)
{
    uint64_t v1, v2, v4, v7, v8, v10, v11, v12, v13, v14;
    struct s_14128f010_32 *v3;
    struct s_14128f010_38 *v5;
    void *v6;
    int32_t v9;
    uint8_t v15;
    struct s_14128f010_33 *v16;
    uint32_t v17, v18, v19;
    uint16_t v20;

    __chkstk();
    v1 = a3;
    v2 = (int32_t)a2;
    v3 = (struct s_14128f010_32 *)sub_140278d80(a1);
    if (a2 > 37) {
        return 0xffffffff;
    }
    v4 = (uint64_t)*(uint32_u *)(((uint64_t)*(uint8_t *)(v2 + 0x14128f518) << 2) + 0x14128f4ec) + 0x140000000;
    switch (v2) {
    case 0:
        v3->f0x118_64 = 0;
        v3->f0x2e0_32 = (uint32_t)sub_140279080(a1->f0x0_64);
        v3->f0x2d8_64 = (uint64_t)a1 + 40;
        v3->f0x2e4_32 = 0xffffffff;
        v3->f0x2e8_32 = 0;
        v3->f0x2ec_32 = 0xffffffff;
        return 1;
    case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 10: case 11: case 12: case 13: case 14: case 15: case 20: case 21: case 23: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36:
        return 0xffffffff;
    case 8:
        v5 = (struct s_14128f010_38 *)sub_140278d80(a4);
        v6 = (void *)v3->f0x2a0_64;
        if (v6 != NULL) {
            if (v6 != v3) break;
            v5->f0x2a0_64 = (uint64_t)v5;
        }
        if (v3->f0x2d8_64 == (uint64_t)a1 + 40) {
            v5->f0x2d8_64 = (uint64_t)a4 + 40;
            return 1;
        }
        v7 = sub_1411e16d0((int64_t)(int32_t)v3->f0x2e0_32);
        v5->f0x2d8_64 = v7;
        if (v7 != 0) {
            memcpy(v7, v3->f0x2d8_64, (int64_t)(int32_t)v3->f0x2e0_32) /* likely */;
            return 1;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\e_aria.c", 388, "aria_gcm_ctrl");
        sub_1411f1b40(6, 0xc0100, 0) /* likely */;
        return 0;
    case 9:
        if (a3 < 1) {
            return 0;
        }
        if (a3 < 17 || a3 <= (int32_t)v3->f0x2e0_32) {
            v3->f0x2e0_32 = a3;
            return 1;
        }
        if (v3->f0x2d8_64 != (uint64_t)a1 + 40) {
            sub_1411e1720();
        }
        v8 = sub_1411e16d0(v1);
        v3->f0x2d8_64 = v8;
        if (v8 == 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\e_aria.c", 283, "aria_gcm_ctrl");
            sub_1411f1b40(6, 0xc0100, 0) /* likely */;
            break;
        }
        v3->f0x2e0_32 = a3;
        return 1;
    case 16:
        if ((uint32_t)(a3 - 1) <= 15) {
            if ((uint32_t)sub_1403e9b40(a1) != 0 && (int32_t)v3->f0x2e4_32 >= 0) {
                memcpy(a4, sub_1411f3090(a1), v1, v4) /* likely */;
                return 1;
            }
        }
        break;
    case 17:
        if ((uint32_t)(a3 - 1) <= 15) {
            if ((uint32_t)sub_1403e9b40(a1) == 0) {
                memcpy(sub_1411f3090(a1), a4, v1, v4) /* likely */;
                v3->f0x2e4_32 = a3;
                return 1;
            }
        }
        break;
    case 18:
        if (a3 == -1) {
            memcpy(v3->f0x2d8_64, a4, (int64_t)(int32_t)v3->f0x2e0_32, v4) /* likely */;
            v3->f0x2e8_32 = 1;
            return a3 + 2;
        }
        if (a3 < 4) {
            return 0;
        }
        if ((int32_t)(v3->f0x2e0_32 - a3) >= 8) {
            memcpy(v3->f0x2d8_64, a4, v1, v4) /* likely */;
            if ((uint32_t)sub_1403e9b40(a1) != 0) {
                if ((int32_t)sub_141203b70(v3->f0x2d8_64 + v1, v3->f0x2e0_32 - a3) < 1) break;
            }
            v3->f0x2e8_32 = 1;
            return 1;
        }
        break;
    case 19:
        if (v3->f0x2e8_32 == 0 || v3->f0x118_32 == 0) {
            return 0;
        }
        sub_1412db820((void *)v3 + 288, v3->f0x2d8_64, (int64_t)(int32_t)v3->f0x2e0_32);
        v9 = v3->f0x2e0_32;
        if (a3 < 1 || a3 > v9) {
            v1 = (uint32_t)v9;
        }
        v10 = (int32_t)v1;
        memcpy(a4, v9 - v10 + v3->f0x2d8_64, v10) /* likely */;
        v11 = (int32_t)v3->f0x2e0_32 + v3->f0x2d8_64;
        v12 = 8;
        for (;;) {
            v13 = v12 - 1;
            v14 = v11 + v13 - 8;
            v15 = *(uint8_t *)v14;
            *(uint8_t *)v14 = v15 + 1;
            if (v15 != 255 || v12 == 1) {
                break;
            } else {
                v12 = v13;
            }
        }
        v3->f0x11c_32 = 1;
        return 1;
    case 22:
        if (a3 != 13) {
            return 0;
        }
        v16 = (struct s_14128f010_33 *)sub_1411f3090(a1);
        v16->f0x0_64 = a4->f0x0_64;
        v16->f0x8_32 = a4->f0x8_32;
        v16->f0xc_8 = a4->f0xc_8;
        v3->f0x2ec_32 = a3;
        v17 = (uint32_t)*(uint8_t *)(sub_1411f3090(a1) + 11) << 8;
        v18 = *(uint8_t *)(sub_1411f3090(a1) + 12) | v17;
        if (v18 < 8) {
            return 0;
        }
        v19 = v18 - 8;
        if ((uint32_t)sub_1403e9b40(a1) != 0) {
            v20 = v19;
        } else {
            if (v19 < 16) break;
            v20 = v18 - 24;
        }
        *(uint8_t *)(sub_1411f3090(a1) + 11) = (uint8_t)(v20 >> 8);
        *(uint8_t *)(sub_1411f3090(a1) + 12) = v20;
        return 16;
    case 24:
        if (v3->f0x2e8_32 != 0 && v3->f0x118_32 != 0) {
            if ((uint32_t)sub_1403e9b40(a1) == 0) {
                memcpy((int32_t)v3->f0x2e0_32 - v1 + v3->f0x2d8_64, a4, v1, v4) /* likely */;
                sub_1412db820((void *)v3 + 288, v3->f0x2d8_64, (int64_t)(int32_t)v3->f0x2e0_32);
                v3->f0x11c_32 = 1;
                return 1;
            }
        }
        break;
    case 37:
        a4->f0x0_32 = v3->f0x2e0_32;
        return 1;
    default:
        __unreachable();
    }
    return 0;
}
