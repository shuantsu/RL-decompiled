/* sub_1411a5220 @ 0x1411a5220
 * 1325 bytes, 61 blocks, 321 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a5234 __chkstk
 *   0x1411a5271 sub_14119e1d0
 *   0x1411a52bd sub_14119e2b0
 *   0x1411a52d8 sub_1411f3b90
 *   0x1411a5302 sub_1411e9000
 *   0x1411a5318 sub_14120a090
 *   0x1411a532e sub_14120a0e0
 *   0x1411a5344 sub_14120b0c0
 *   0x1411a535d sub_14120b110
 *   0x1411a5373 sub_14120b0c0
 *   0x1411a538c sub_14120b110
 *   0x1411a53a2 sub_14120a090
 *   0x1411a53b8 sub_14120a0e0
 *   0x1411a53bd sub_1411e8dd0
 *   0x1411a5415 sub_141209ad0
 *   0x1411a5435 sub_141209ce0
 *   0x1411a544a sub_1411bd210
 *   0x1411a5489 sub_141209ad0
 *   0x1411a54a9 sub_141209ce0
 *   0x1411a54be sub_1411bd210
 *   0x1411a5500 sub_141209ad0
 *   0x1411a5520 sub_141209ce0
 *   0x1411a5535 sub_1411bd210
 *   0x1411a5577 sub_141209ad0
 *   0x1411a5597 sub_141209ce0
 *   0x1411a55ac sub_1411bd210
 *   0x1411a55ee sub_141209ad0
 *   0x1411a560e sub_141209ce0
 *   0x1411a5623 sub_1411bd210
 *   0x1411a5651 sub_141209ad0
 *   0x1411a5671 sub_141209ce0
 *   0x1411a5686 sub_1411bd210
 *   0x1411a56b4 sub_141209ad0
 *   0x1411a56d4 sub_141209ce0
 *   0x1411a56e9 sub_1411bd210
 * structure: 26 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141f59034 "DH"
 *   0x141f59048 "ECDH"
 *   0x141f590b4 "ECDSA"
 *   0x141f592c0 "DSA"
 *   0x141f592c8 "gost-mac"
 *   0x141f592d8 "gost-mac-12"
 *   0x141f592e8 "magma-mac"
 *   0x141f592f8 "kuznyechik-mac"
 *   0x141f59308 "gost2001"
 *   0x141f59318 "gost2012_256"
 *   0x141f59328 "gost2012_512"
 * globals:
 *   0x141f57530 g_141f57530 addr
 *   0x141f575f0 g_141f575f0 addr
 * interface:
 *   signature: i32@rax sub_1411a5220(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411a5220_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[1056];
            uint64_t f0x428_64;
            uint8_t _pad_0x430[12];
            uint32_t f0x43c_32;
            uint8_t _pad_0x440[12];
            uint32_t f0x44c_32;
            uint8_t _pad_0x450[16];
            uint32_t f0x460_32;
            uint32_t f0x464_32;
            uint8_t _pad_0x468[328];
            uint64_t f0x5b0_64;
            uint8_t _pad_0x5b8[24];
            uint64_t f0x5d0_64;
            uint8_t _pad_0x5d8[32];
            uint64_t f0x5f8_64;
            uint64_t f0x600_64;
            uint8_t _pad_0x608[32];
            uint32_t f0x628_32;
            uint32_t f0x62c_32;
            uint32_t f0x630_32;
            uint32_t f0x634_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1120];
            uint64_t f0x460_64;
            uint8_t _pad1_0x468[456];
            uint64_t f0x630_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a5220_0) == 1592, "");

struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

struct s_14120a0e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14120b110_0; /* likely: accessed elsewhere (types.h) */

struct s_141228be0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411a5220 sub_1411a5220 (1325 bytes)
// likely: the result (heuristic)
int32_t sub_1411a5220(struct s_1411a5220_0 *a1)
{
    void *v1, *v2, *v6, *v7;
    uint64_t v3, v5, v8, v15, v16, v18, v19, v21, v22, v24, v25, v27, v28, v29, v30, v31, v32;
    uint32_t v4, v17, v20, v23, v26, v33, v34, v35;
    struct s_1411f3b90_0 *v9;
    int32_t v10;
    struct s_14120a0e0_0 *v11;
    struct s_14120b110_0 *v12;
    struct s_14120b110_0 *v13;
    struct s_14120a0e0_0 *v14;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    a1->f0x628_32 = 0;
    v1 = (void *)&g_141f57530;
    v2 = (void *)a1 + 1128;
    v3 = 24;
    do {
        v4 = *(uint32_u *)(v1 + 4);
        if (v4 == 0) goto continue_b4;
        v5 = sub_14119e1d0(a1->f0x0_64, v4, a1->f0x428_64);
        *(uint64_u *)v2 = v5;
        if (v5 == 0) {
            a1->f0x628_32 = a1->f0x628_32 | *(uint32_u *)v1;
        }
    continue_b4:
        v1 = v1 + 8;
        v2 = v2 + 8;
        v3 = v3 - 1;
    } while (v3 != 0);
    a1->f0x62c_32 = 0;
    v6 = (void *)&g_141f575f0;
    v7 = (void *)a1 + 1432;
    v8 = 0;
    do {
        v9 = (struct s_1411f3b90_0 *)sub_14119e2b0(a1->f0x0_64, *(uint32_u *)(v6 + 4), a1->f0x428_64);
        *(ptr_u *)(v7 - 112) = v9;
        if (v9 != NULL) {
            v10 = (uint32_t)sub_1411f3b90(v9);
            if (v10 < 0) {
                return 0;
            }
            *(uint64_u *)v7 = v10;
        } else {
            a1->f0x62c_32 = a1->f0x62c_32 | *(uint32_u *)v6;
        }
        v8 = v8 + 1;
        v6 = v6 + 8;
        v7 = v7 + 8;
    } while (v8 < 14);
    a1->f0x630_64 = 0;
    sub_1411e9000();
    v11 = (struct s_14120a0e0_0 *)sub_14120a090(a1->f0x0_64, "DSA", a1->f0x428_64);
    if (v11 != NULL) {
        sub_14120a0e0(v11);
    } else {
        a1->f0x634_32 = a1->f0x634_32 | 2;
    }
    v12 = (struct s_14120b110_0 *)sub_14120b0c0(a1->f0x0_64, "DH", a1->f0x428_64);
    if (v12 != NULL) {
        sub_14120b110(v12);
    } else {
        a1->f0x630_32 = a1->f0x630_32 | 0x102;
    }
    v13 = (struct s_14120b110_0 *)sub_14120b0c0(a1->f0x0_64, "ECDH", a1->f0x428_64);
    if (v13 != NULL) {
        sub_14120b110(v13);
    } else {
        a1->f0x630_32 = a1->f0x630_32 | 0x84;
    }
    v14 = (struct s_14120a0e0_0 *)sub_14120a090(a1->f0x0_64, "ECDSA", a1->f0x428_64);
    if (v14 != NULL) {
        sub_14120a0e0(v14);
    } else {
        a1->f0x634_32 = a1->f0x634_32 | 8;
    }
    sub_1411e8dd0();
    shadow_1 = 0;
    shadow_0 = 0;
    *(uint64_u *)((void *)a1 + 1072) = 0x35700000357;
    *(uint64_u *)((void *)a1 + 1080) = 855;
    *(uint64_u *)((void *)a1 + 1088) = 0x35700000357;
    *(uint64_u *)((void *)a1 + 1096) = 855;
    *(uint64_u *)((void *)a1 + 1104) = 855;
    *(uint64_u *)((void *)a1 + 1112) = 0;
    a1->f0x460_64 = 0;
    v15 = sub_141209ad0(&shadow_1, "gost-mac", 0xffffffff);
    if (v15 != 0) {
        v16 = sub_141209ce0(&shadow_0, 0, 0, 0, 0, v15);
        shadow_0 = (int32_t)v16 < 1 ? 0 : shadow_0;
    }
    sub_1411bd210(shadow_1);
    v17 = shadow_0;
    a1->f0x43c_32 = v17;
    if (v17 == 0) {
        a1->f0x62c_32 = a1->f0x62c_32 | 8;
    } else {
        a1->f0x5b0_64 = 32;
    }
    shadow_1 = 0;
    shadow_0 = 0;
    v18 = sub_141209ad0(&shadow_1, "gost-mac-12", 0xffffffff);
    if (v18 != 0) {
        v19 = sub_141209ce0(&shadow_0, 0, 0, 0, 0, v18);
        shadow_0 = (int32_t)v19 < 1 ? 0 : shadow_0;
    }
    sub_1411bd210(shadow_1);
    v20 = shadow_0;
    a1->f0x44c_32 = v20;
    if (v20 == 0) {
        a1->f0x62c_32 = a1->f0x62c_32 | 0x100;
    } else {
        a1->f0x5d0_64 = 32;
    }
    shadow_1 = 0;
    shadow_0 = 0;
    v21 = sub_141209ad0(&shadow_1, "magma-mac", 0xffffffff);
    if (v21 != 0) {
        v22 = sub_141209ce0(&shadow_0, 0, 0, 0, 0, v21);
        shadow_0 = (int32_t)v22 < 1 ? 0 : shadow_0;
    }
    sub_1411bd210(shadow_1);
    v23 = shadow_0;
    a1->f0x460_32 = v23;
    if (v23 == 0) {
        a1->f0x62c_32 = a1->f0x62c_32 | 0x400;
    } else {
        a1->f0x5f8_64 = 32;
    }
    shadow_1 = 0;
    shadow_0 = 0;
    v24 = sub_141209ad0(&shadow_1, "kuznyechik-mac", 0xffffffff);
    if (v24 != 0) {
        v25 = sub_141209ce0(&shadow_0, 0, 0, 0, 0, v24);
        shadow_0 = (int32_t)v25 < 1 ? 0 : shadow_0;
    }
    sub_1411bd210(shadow_1);
    v26 = shadow_0;
    a1->f0x464_32 = v26;
    if (v26 == 0) {
        a1->f0x62c_32 = a1->f0x62c_32 | 0x800;
    } else {
        a1->f0x600_64 = 32;
    }
    shadow_1 = 0;
    shadow_0 = 0;
    v27 = sub_141209ad0(&shadow_1, "gost2001", 0xffffffff);
    if (v27 != 0) {
        v28 = sub_141209ce0(&shadow_0, 0, 0, 0, 0, v27);
        shadow_0 = (int32_t)v28 < 1 ? 0 : shadow_0;
    }
    sub_1411bd210(shadow_1);
    if (shadow_0 == 0) {
        a1->f0x634_32 = a1->f0x634_32 | 0xa0;
    }
    shadow_1 = 0;
    shadow_0 = 0;
    v29 = sub_141209ad0(&shadow_1, "gost2012_256", 0xffffffff);
    if (v29 != 0) {
        v30 = sub_141209ce0(&shadow_0, 0, 0, 0, 0, v29);
        shadow_0 = (int32_t)v30 < 1 ? 0 : shadow_0;
    }
    sub_1411bd210(shadow_1);
    if (shadow_0 == 0) {
        a1->f0x634_32 = a1->f0x634_32 | 0x80;
    }
    shadow_1 = 0;
    shadow_0 = 0;
    v31 = sub_141209ad0(&shadow_1, "gost2012_512", 0xffffffff);
    if (v31 != 0) {
        v32 = sub_141209ce0(&shadow_0, 0, 0, 0, 0, v31);
        shadow_0 = (int32_t)v32 < 1 ? 0 : shadow_0;
    }
    sub_1411bd210(shadow_1);
    v33 = a1->f0x634_32;
    if (shadow_0 != 0) {
        v34 = v33;
    } else {
        v35 = v33 | 0x80;
        a1->f0x634_32 = v35;
        v34 = v35;
    }
    if ((uint8_t)(v34 & 0xa0) == 160) {
        a1->f0x630_32 = a1->f0x630_32 | 0x10;
    }
    if ((int8_t)v34 <= -1) {
        a1->f0x630_32 = a1->f0x630_32 | 0x200;
    }
    return 1;
}
