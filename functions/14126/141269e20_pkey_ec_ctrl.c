/* pkey_ec_ctrl @ 0x141269e20
 * name: pkey_ec_ctrl (string, likely)
 * source (likely, from 5 reporter calls): crypto\ec\ec_pmeth.c:259-369
 * name from strings (likely, unique): "pkey_ec_ctrl" in crypto\ec\ec_pmeth.c:259-369
 * 1018 bytes, 57 blocks, 248 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141269e35 __chkstk
 *   0x141269e83 sub_14119d490
 *   0x141269e94 sub_14119d490
 *   0x141269ea7 sub_14119d490
 *   0x141269eba sub_14119d490
 *   0x141269ecd sub_14119d490
 *   0x141269ee0 sub_14119d490
 *   0x141269eef sub_14119d490
 *   0x141269efe sub_14119d490
 *   0x141269f0d sub_14119d490
 *   0x141269f1c sub_14119d490
 *   0x141269f2b sub_14119d490
 *   0x141269f37 sub_1411f1920
 *   0x141269f4f sub_1411f1a40
 *   0x141269f5f sub_1411f1b40
 *   0x141269f8c sub_1412722a0
 *   0x141269f99 sub_1411f1920
 *   0x141269fb1 sub_1411f1a40
 *   0x141269fc1 sub_1411f1b40
 *   0x141269fd0 sub_1412249b0
 *   0x14126a00f sub_1411f1920
 *   0x14126a027 sub_1411f1a40
 *   0x14126a037 sub_1411f1b40
 *   0x14126a045 sub_1411e5b90
 *   0x14126a070 sub_141238f50
 *   0x14126a078 sub_1402d8d10
 *   0x14126a0a8 sub_141238f50
 *   0x14126a0be sub_1411f1920
 *   0x14126a0d6 sub_1411f1a40
 *   0x14126a0e7 sub_1411f1b40
 *   0x14126a104 sub_141214430
 *   0x14126a119 sub_1412270c0
 *   0x14126a137 sub_141227670
 *   0x14126a146 sub_141227090
 *   0x14126a159 sub_1412270e0
 *   0x14126a1d6 sub_1411e1720
 * structure: 30 ifs, 2 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f95030 "crypto\\ec\\ec_pmeth.c"
 *   0x141f95090 "pkey_ec_ctrl"
 * interface:
 *   signature: i32@rax pkey_ec_ctrl(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141269e20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_141269e20_33 * */
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64; /* struct s_141269e20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141269e20_0) == 160, "");

struct s_141269e20_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1411e5b90_0 * */
            uint64_t f0x8_64; /* pointer */
            uint64_t f0x10_64; /* struct s_141227090_0 * */
            uint8_t f0x18_8;
            uint8_t f0x19_8;
            uint8_t _pad_0x1a[6];
            uint64_t f0x20_64; /* pointer */
            uint64_t f0x28_64; /* pointer */
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
            uint64_t f0x38_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141269e20_32) == 64, "");

struct s_1411e5b90_0; /* likely: accessed elsewhere (types.h) */

struct s_141269e20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141269e20_33) == 104, "");

struct s_1402d8d10_0; /* likely: accessed elsewhere (types.h) */

struct s_141269e20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141269e20_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141269e20_34) == 32, "");

struct s_141269e20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141214430_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141269e20_35) == 32, "");

struct s_141214430_0; /* likely: accessed elsewhere (types.h) */

struct s_141227090_0; /* likely: accessed elsewhere (types.h) */

// 0x141269e20 pkey_ec_ctrl (1018 bytes)
// likely: the result (heuristic)
int32_t pkey_ec_ctrl(struct s_141269e20_0 *a1, int32_t a2, int32_t a3, void *a4)
{
    struct s_141269e20_32 *v1;
    uint64_t v2, v11;
    uint32_t v3, v6, v10;
    struct s_1411e5b90_0 *v4;
    int8_t v5;
    struct s_141269e20_34 *v7;
    struct s_141269e20_35 *v8;
    struct s_141227090_0 *v9;

    __chkstk();
    v1 = (struct s_141269e20_32 *)a1->f0x98_64;
    v2 = a3;
    if (a2 > 4097) {
        v3 = a2 - 4098;
        if (v3 > 8) {
            return 0xfffffffe;
        }
        switch ((int64_t)(int32_t)v3) {
        case 0:
            v4 = (struct s_1411e5b90_0 *)v1->f0x0_64;
            if (v4 != NULL) {
                sub_1411e5b90(v4, (uint32_t)a3);
                return 1;
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\ec\\ec_pmeth.c", 268, "pkey_ec_ctrl");
            sub_1411f1b40(16, 139, 0) /* likely */;
            return 0;
        case 1:
            if (a3 == -2) {
                v5 = v1->f0x18_8;
                if (v5 == -1) {
                    v6 = ((uint32_t)sub_1402d8d10(sub_141238f50(a1->f0x88_64)) >> 12) & 1;
                    return v6;
                }
                return (int32_t)v5;
            }
            if ((uint32_t)(a3 + 1) > 2) {
                return 0xfffffffe;
            }
            v1->f0x18_8 = a3;
            if (a3 == -1) {
                sub_1412270e0(v1->f0x10_64);
                v1->f0x10_64 = 0;
                return 1;
            }
            v7 = (struct s_141269e20_34 *)sub_141238f50(a1->f0x88_64);
            if (*(uint64_u *)(a1->f0x88_64 + 96) != 0) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\ec\\ec_pmeth.c", 294, "pkey_ec_ctrl");
                sub_1411f1b40(16, 0x8010c, 0) /* likely */;
                return 0;
            }
            v8 = (struct s_141269e20_35 *)v7->f0x18_64;
            if (v8 == NULL) {
                return 0xfffffffe;
            }
            if ((uint32_t)sub_141214430(v8->f0x18_64) != 0) {
                return 1;
            }
            v9 = (struct s_141227090_0 *)v1->f0x10_64;
            if (v9 == NULL) {
                v9 = (struct s_141227090_0 *)sub_1412270c0(v7);
                v1->f0x10_64 = (uint64_t)v9;
                if (v9 == NULL) {
                    return 0;
                }
            }
            if (a3 == 0) {
                sub_141227090(v9, 4096);
                return 1;
            }
            sub_141227670(v9, 4096);
            return 1;
        case 2:
            if (a3 == -2) {
                return (int32_t)(int8_t)v1->f0x19_8;
            }
            if ((uint32_t)(a3 - 1) > 1) {
                return 0xfffffffe;
            }
            v1->f0x19_8 = a3;
            return 1;
        case 3:
            v1->f0x20_64 = (uint64_t)a4;
            return 1;
        case 4:
            *(uint64_u *)a4 = v1->f0x20_64;
            return 1;
        case 5:
            if (a3 < 1) {
                return 0xfffffffe;
            }
            v1->f0x38_64 = v2;
            return 1;
        case 6:
            *(uint32_u *)a4 = v1->f0x38_32;
            return 1;
        case 7:
            sub_1411e1720();
            v1->f0x28_64 = (uint64_t)a4;
            v1->f0x30_64 = a4 == NULL ? 0 : v2;
            return 1;
        case 8:
            *(uint64_u *)a4 = v1->f0x28_64;
            return v1->f0x30_32;
        default:
            __unreachable();
        }
    }
    if (a2 != 4097) {
        v10 = a2 - 1;
        if (v10 > 12) {
            return 0xfffffffe;
        }
        switch ((int64_t)(int32_t)v10) {
        case 0:
            if ((uint32_t)sub_14119d490(a4) == 64) {
                v1->f0x8_64 = (uint64_t)a4;
                return 1;
            }
            if ((uint32_t)sub_14119d490(a4) == 416) {
                v1->f0x8_64 = (uint64_t)a4;
                return 1;
            }
            if ((uint32_t)sub_14119d490(a4) == 675) {
                v1->f0x8_64 = (uint64_t)a4;
                return 1;
            }
            if ((uint32_t)sub_14119d490(a4) == 672) {
                v1->f0x8_64 = (uint64_t)a4;
                return 1;
            }
            if ((uint32_t)sub_14119d490(a4) == 673) {
                v1->f0x8_64 = (uint64_t)a4;
                return 1;
            }
            if ((uint32_t)sub_14119d490(a4) == 674) {
                v1->f0x8_64 = (uint64_t)a4;
                return 1;
            }
            if ((uint32_t)sub_14119d490(a4) == 1096) {
                v1->f0x8_64 = (uint64_t)a4;
                return 1;
            }
            if ((uint32_t)sub_14119d490(a4) == 1097) {
                v1->f0x8_64 = (uint64_t)a4;
                return 1;
            }
            if ((uint32_t)sub_14119d490(a4) != 1098) {
                if ((uint32_t)sub_14119d490(a4) != 1099) {
                    if ((uint32_t)sub_14119d490(a4) != 1143) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\ec\\ec_pmeth.c", 369, "pkey_ec_ctrl");
                        sub_1411f1b40(16, 138, 0) /* likely */;
                        return 0;
                    }
                }
            }
            v1->f0x8_64 = (uint64_t)a4;
            return 1;
        case 1: case 4: case 6: case 10:
            return 1;
        case 2: case 3: case 5: case 7: case 8: case 9: case 11:
            return 0xfffffffe;
        case 12:
            *(uint64_u *)a4 = v1->f0x8_64;
            return 1;
        default:
            __unreachable();
        }
    }
    v11 = sub_1412722a0((uint32_t)a3);
    if (v11 != 0) {
        sub_1412249b0(v1->f0x0_64);
        v1->f0x0_64 = v11;
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\ec\\ec_pmeth.c", 259, "pkey_ec_ctrl");
    sub_1411f1b40((uint32_t)(v11 + 16), 141, 0) /* likely */;
    return 0;
}
