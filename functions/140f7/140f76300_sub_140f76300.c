/* sub_140f76300 @ 0x140f76300
 * 1115 bytes, 34 blocks, 281 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f7635e sub_14094be60
 *   0x140f7637b sub_14038e7a0
 *   0x140f7638b strlen (import)
 *   0x140f7639e sub_140ee4d60
 *   0x140f763be sub_14038f780
 *   0x140f763d3 sub_140324820
 *   0x140f763fa sub_1403a6150
 *   0x140f76420 sub_1403a6150
 *   0x140f76443 sub_1403a6150
 *   0x140f76466 sub_1403a6150
 *   0x140f76487 sub_1403a6150
 *   0x140f764a2 sub_140f48920
 *   0x140f76569 sub_140e9ca10
 *   0x140f7657d sub_140e9ca10
 *   0x140f76591 sub_140e9ca10
 *   0x140f765b2 sub_140f7ce70
 *   0x140f765cd sub_140f7dca0
 *   0x140f76613 sub_140f7dca0
 *   0x140f76642 sub_140eec7f0
 *   0x140f76659 sub_14094c9e0
 *   0x140f76687 sub_140ee20e0
 *   0x140f766a6 sub_140e9caf0
 *   0x140f766b7 sub_140e9c8d0
 *   0x140f766c1 sub_140eec7f0
 *   0x140f766dc sub_1402d7bd0
 *   0x140f766fe sub_140324c10
 *   0x140f76715 __security_check_cookie
 * structure: 18 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141ef0400 u"Soccar"
 *   0x141ef0410 u"Basketball"
 *   0x141ef0428 u"Hockey"
 *   0x141ef0438 u"Items"
 *   0x141ef0448 u"Breakout"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140f76300(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f76300_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64; /* pointer */
            uint32_t f0x40_32;
            uint16_t f0x44_16;
            uint8_t f0x46_8;
            uint8_t _pad_0x47[1];
            uint64_t f0x48_64;
            uint8_t _pad_0x50[16];
            uint64_t f0x60_64; /* pointer */
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64; /* struct s_140f76300_41 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f76300_0) == 112, "");

struct s_140f76300_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f76300_39 * */
    uint8_t _pad_0x58[216];
    uint64_t f0x130_64; /* struct s_14094be60_0 * */
    uint8_t _pad_0x138[328];
    uint64_t f0x280_64;
    uint8_t _pad_0x288[80];
    uint64_t f0x2d8_64; /* struct s_140f76300_40 * */
    uint8_t _pad_0x2e0[1368];
    uint32_t f0x838_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f76300_32) == 2108, "");

struct s_14094be60_0; /* likely: accessed elsewhere (types.h) */

struct s_140f76300_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f76300_33) == 136, "");

struct s_140f76300_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f76300_34) == 8, "");

struct s_140f76300_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f76300_35) == 8, "");

struct s_140f76300_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f76300_36) == 8, "");

struct s_140f76300_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f76300_37) == 8, "");

struct s_140f76300_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f76300_38) == 8, "");

struct s_140f76300_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f76300_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f76300_39) == 136, "");

struct s_140f76300_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1204];
    uint64_t f0x4b4_64;
    uint32_t f0x4bc_32;
    uint8_t _pad_0x4c0[12];
    uint64_t f0x4cc_64;
    uint32_t f0x4d4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f76300_40) == 1240, "");

struct s_140f76300_41 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f76300_41) == 12, "");

struct s_14094c9e0_0; /* likely: accessed elsewhere (types.h) */

// 0x140f76300 sub_140f76300 (1115 bytes)
// likely: that there is no result (heuristic)
void sub_140f76300(struct s_140f76300_0 *a1, void *a2)
{
    uint64_t v1, v3, v4, v8, v17, v18, v22, v25, v29, v30;
    void *v2;
    uint8_t v5, v7;
    struct s_140f76300_32 *v6;
    struct s_140f76300_39 *v9;
    struct s_140f76300_40 *v10;
    uint128_t v11, v12, v13, v23;
    uint32_t v14, v15, v16;
    uint16_t v19, v21, v24;
    struct s_140f76300_41 *v20;
    int32_t v26, v27, v28;
    uint8_t local_138[8];
    uint8_t local_130[8];
    uint32_t local_128;
    uint8_t local_118[128];
    uint64_t local_98;

    sub_14094be60(*(uint64_u *)(*(uint64_u *)a2 + 304), local_138, 0);
    v1 = *(uint64_u *)(sub_14038e7a0(local_118, *(uint32_u *)local_130 != 0 ? *(uint64_u *)local_138 : (uint64_t)&g_141a682c0) + 128);
    sub_140ee4d60(a1, &local_128, v1, strlen(v1) /* likely */);
    v2 = (void *)local_98;
    if (v2 != NULL) {
        *(uint8_t *)v2 = 0;
        if (local_98 != (uint64_t)local_118) {
            sub_14038f780();
        }
    }
    *(uint64_u *)local_130 = 0;
    v3 = *(uint64_u *)local_138;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    v4 = *(uint64_u *)(*(uint64_u *)a2 + 640);
    if (v4 == *(uint64_u *)sub_1403a6150(local_138, u"Soccar", 1)) {
        v5 = 1;
    } else if (v4 != *(uint64_u *)sub_1403a6150(local_138, u"Basketball", 1)) {
        if (v4 != *(uint64_u *)sub_1403a6150(local_138, u"Hockey", 1)) {
            if (v4 != *(uint64_u *)sub_1403a6150(local_138, u"Items", 1)) {
                v5 = v4 == *(uint64_u *)sub_1403a6150(local_138, u"Breakout", 1) ? (uint32_t)5 : 0;
            } else {
                v5 = 4;
            }
        } else {
            v5 = 3;
        }
    } else {
        v5 = 2;
    }
    v6 = *(ptr_u *)a2;
    if (v6 == NULL) {
        v7 = 8;
    } else {
        v8 = sub_140f48920();
        if (v8 == 0) {
            v7 = v6->f0x838_32;
        } else {
            v9 = (struct s_140f76300_39 *)v6->f0x50_64;
            if (v9 == NULL) {
                v7 = 8;
            } else {
                while ((uint64_t)v9 != v8) {
                    v9 = (struct s_140f76300_39 *)v9->f0x80_64;
                    if (v9 == NULL) {
                        v7 = 8;
                        goto L_b20;
                    }
                }
                v7 = v6->f0x838_32;
            }
        }
    }
L_b20:
    v10 = *(ptr_u *)(*(uint64_u *)a2 + 728);
    if (v10 == NULL) {
        v11 = 0;
        v12 = 0;
        v13 = 0;
        v14 = 0;
        v15 = 0;
        v16 = 0;
    } else {
        v17 = v10->f0x4cc_64;
        v18 = v10->f0x4b4_64;
        v16 = v10->f0x4d4_32;
        *(uint64_u *)local_138 = v17;
        v14 = *(uint32_u *)local_138;
        v11 = v10->f0x4bc_32;
        *(uint64_u *)local_138 = v18;
        v12 = *(uint32_u *)local_138;
        v13 = ((uint128_t)(uint32_t)(v18 >> 32) << 96) | (((uint128_t)(uint32_t)(v18 >> 32) << 64) | (((uint64_t)(uint32_t)(v18 >> 32) << 32) | (uint32_t)(v18 >> 32)));
        v15 = (uint32_t)(v17 >> 32);
    }
    a1->f0x46_8 = 1;
    v19 = a1->f0x28_32 - a1->f0x30_32 + a1->f0x20_32;
    sub_140e9ca10(a1, 10, v11, 0.0);
    sub_140e9ca10(a1, 8, v12, 0.0);
    sub_140e9ca10(a1, 6, v13, 0.0);
    if (a1->f0x48_64 <= 3) {
        a1->f0x48_64 = 4;
    }
    sub_140f7ce70(a1, (uint32_t)-(uint64_t)(a1->f0x20_32 - a1->f0x30_32 + a1->f0x28_32) & 3);
    if (a1->f0x30_64 - a1->f0x38_64 <= 11) {
        sub_140f7dca0(a1, 12);
    }
    a1->f0x30_64 = a1->f0x30_64 - 12;
    v20 = (struct s_140f76300_41 *)a1->f0x30_64;
    v20->f0x0_32 = v14;
    v20->f0x4_32 = v15;
    v20->f0x8_32 = v16;
    *(uint32_u *)local_138 = a1->f0x20_32 - a1->f0x30_32 + a1->f0x28_32;
    *(uint16_u *)&local_138[4] = 4;
    if (a1->f0x30_64 - a1->f0x38_64 <= 7) {
        sub_140f7dca0(a1, 8);
    }
    *(uint64_u *)a1->f0x38_64 = *(uint64_u *)local_138;
    a1->f0x38_64 = a1->f0x38_64 + 8;
    a1->f0x40_32 = a1->f0x40_32 + 1;
    v21 = a1->f0x44_16;
    a1->f0x44_16 = v21 < 4 ? 4 : v21;
    v22 = sub_140eec7f0(a1, v19);
    *(uint64_u *)local_138 = 0;
    sub_14094c9e0(*(uint64_u *)&g_1424ffc98, /*out xmm0*/ &v23);
    *(uint32_u *)local_130 = v23;
    sub_140ee20e0(&local_128, a1, local_128, v5, v7, (uint32_t)v22, local_138);
    a1->f0x46_8 = 1;
    v24 = a1->f0x20_32 - a1->f0x30_32 + a1->f0x28_32;
    sub_140e9caf0(a1, 6, local_128);
    sub_140e9c8d0(a1, 4, 1, 0);
    v25 = sub_140eec7f0(a1, v24);
    v26 = a1->f0x68_32;
    v27 = v26 + 1;
    a1->f0x68_32 = v27;
    v28 = a1->f0x6c_32;
    if (v27 > v28) {
        v29 = sub_1402d7bd0((uint32_t)v27, (uint32_t)v28, 4);
        a1->f0x6c_32 = v29;
        v30 = a1->f0x60_64;
        if (v30 != 0 || (int32_t)v29 >= 1) {
            a1->f0x60_64 = sub_140324c10(v30, (uint32_t)(v29 << 2), 8) /* likely */;
        }
    }
    *(uint32_u *)(a1->f0x60_64 + ((int64_t)v26 << 2)) = v25;
    return;
}
