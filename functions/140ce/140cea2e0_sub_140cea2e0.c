/* sub_140cea2e0 @ 0x140cea2e0
 * 827 bytes, 27 blocks, 190 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cea347 sub_1402ef3f0
 *   0x140cea372 sub_1402ef3f0
 *   0x140cea3c1 sub_1403a6150
 *   0x140cea3f5 sub_1403a6150
 *   0x140cea423 sub_1409d7800
 *   0x140cea42f sub_1409db740
 *   0x140cea43d sub_1403378d0
 *   0x140cea470 sub_140324c10
 *   0x140cea49a sub_1402dae00
 *   0x140cea53a sub_1409ca9c0
 *   0x140cea561 sub_1409d7800
 *   0x140cea56d sub_1409db740
 *   0x140cea57b sub_1403378d0
 *   0x140cea59f sub_1409d7800
 *   0x140cea5ab sub_1409db740
 *   0x140cea5b9 sub_1403378d0
 *   0x140cea5d7 sub_140324820
 *   0x140cea5ed sub_140324820
 *   0x140cea5fa __security_check_cookie
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141dfc8d0 u"Scaleform.GamepadMouse"
 *   0x141dfc908 u"Scaleform.GamepadMouse"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141dfc8c8 g_141dfc8c8 arg
 *   0x141dfc900 g_141dfc900 arg
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423bbf00 g_1423bbf00 stored
 *   0x1425008c8 g_1425008c8 read|write 8
 * interface:
 *   signature: void sub_140cea2e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cea2e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64;
    uint64_t f0x1c0_64;
    uint32_t f0x1c8_32;
    uint32_t f0x1cc_32;
    uint64_t f0x1d0_64;
    uint32_t f0x1d8_32;
    uint32_t f0x1dc_32;
    uint8_t _pad_0x1e0[24];
    uint32_t f0x1f8_32;
    uint32_t f0x1fc_32;
    uint64_t f0x200_64;
    uint8_t _pad_0x208[8];
    uint64_t f0x210_64;
    uint32_t f0x218_32;
    uint8_t _pad_0x21c[4];
    uint32_t f0x220_32;
    uint32_t f0x224_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cea2e0_0) == 552, "");

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_140cea2e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cea2e0_32) == 8, "");

struct s_140cea2e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cea2e0_33) == 8, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140cea2e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64; /* pointer */
    uint32_t f0x178_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cea2e0_34) == 380, "");

struct s_140cea2e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[332];
    uint32_t f0x14c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cea2e0_35) == 336, "");

struct s_140cea2e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[324];
    uint32_t f0x144_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cea2e0_36) == 328, "");

// 0x140cea2e0 sub_140cea2e0 (827 bytes)
// likely: that there is no result (heuristic)
void sub_140cea2e0(struct s_140cea2e0_0 *a1)
{
    uint64_t v1, v2, v3, v8, v12, v15, v17, v21, v22;
    uint16_t v4, v5;
    struct s_1403378d0_0 *v6;
    struct s_140cea2e0_34 *v7;
    int32_t v9, v10, v11, v13, v14, v16, v18;
    struct s_1403378d0_0 *v19;
    struct s_1403378d0_0 *v20;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint8_t local_68[8];
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;
    uint32_t local_38;

    local_78 = 0;
    *(uint64_u *)local_70 = 0;
    local_88 = 0;
    *(uint64_u *)local_80 = 0;
    if ((uint32_t)sub_1402ef3f0(*(uint64_u *)&g_1423b0d78, u"Scaleform.GamepadMouse", &g_141dfc8c8, &local_78, &g_1423bbf00) == 0) {
        a1->f0x1b8_64 = 0;
        v1 = 0;
    } else if ((uint32_t)sub_1402ef3f0(*(uint64_u *)&g_1423b0d78, u"Scaleform.GamepadMouse", &g_141dfc900, &local_88, &g_1423bbf00) == 0) {
        a1->f0x1b8_64 = 0;
        v1 = 0;
    } else {
        v2 = *(uint32_u *)local_70 != 0 ? local_78 : (uint64_t)&g_141a682c0;
        v3 = *(uint32_u *)local_80 != 0 ? local_88 : (uint64_t)&g_141a682c0;
        v4 = *(uint16_u *)v2;
        a1->f0x1c8_32 = v4 == 45;
        a1->f0x1b8_64 = *(uint64_u *)sub_1403a6150(local_68, v4 != 45 ? v2 : v2 + 2, 1);
        v5 = *(uint16_u *)v3;
        a1->f0x1cc_32 = v5 == 45;
        v1 = *(uint64_u *)sub_1403a6150(local_68, v5 != 45 ? v3 : v3 + 2, 1);
    }
    a1->f0x1c0_64 = v1;
    v6 = *(ptr_u *)&g_1425008c8;
    if (v6 == NULL) {
        *(uint64_u *)&g_1425008c8 = sub_1409d7800(u"Engine");
        sub_1409db740();
        v6 = *(ptr_u *)&g_1425008c8;
    }
    v7 = (struct s_140cea2e0_34 *)sub_1403378d0(v6, 0);
    a1->f0x1d8_32 = 0;
    if (a1->f0x1dc_32 != 0) {
        a1->f0x1dc_32 = 0;
        v8 = a1->f0x1d0_64;
        if (v8 != 0) {
            a1->f0x1d0_64 = sub_140324c10(v8, 0, 8) /* likely */;
        }
    }
    a1->f0x200_64 = 0;
    a1->f0x1f8_32 = 0;
    if (a1->f0x1fc_32 != 0) {
        a1->f0x1fc_32 = 0;
        sub_1402dae00((void *)a1 + 480, 0);
    }
    v9 = a1->f0x218_32;
    if (v9 != 0) {
        if (v9 >= 1) {
            v10 = v9;
            v11 = 0;
            do {
                v12 = a1->f0x210_64;
                *(uint32_u *)(((v12 == 0 ? (uint64_t)a1 + 520 : 0) | v12) + ((((int64_t)v10 - 1) & v11) << 2)) = 0xffffffff;
                v13 = v11 + 1;
                v14 = a1->f0x218_32;
                v10 = v14;
                v11 = v13;
            } while (v11 < v10);
        }
    }
    if ((int32_t)v7->f0x178_32 >= 1) {
        v15 = 0;
        v16 = 0;
        do {
            v17 = v15 + v7->f0x170_64;
            local_60 = *(uint64_u *)v17;
            local_58 = *(uint128_u *)v17;
            local_48 = *(uint128_u *)(v17 + 16);
            local_38 = *(uint32_u *)(v17 + 32);
            sub_1409ca9c0((void *)a1 + 464, local_68, &local_60, 0);
            v18 = v16 + 1;
            v15 = v15 + 36;
            v16 = v18;
        } while (v16 < (int32_t)v7->f0x178_32);
    }
    v19 = *(ptr_u *)&g_1425008c8;
    if (v19 == NULL) {
        *(uint64_u *)&g_1425008c8 = sub_1409d7800(u"Engine");
        sub_1409db740();
        v19 = *(ptr_u *)&g_1425008c8;
    }
    a1->f0x220_32 = *(uint32_u *)(sub_1403378d0(v19, 0) + 332);
    v20 = *(ptr_u *)&g_1425008c8;
    if (v20 == NULL) {
        *(uint64_u *)&g_1425008c8 = sub_1409d7800(u"Engine");
        sub_1409db740();
        v20 = *(ptr_u *)&g_1425008c8;
    }
    a1->f0x224_32 = *(uint32_u *)(sub_1403378d0(v20, 0) + 324);
    *(uint64_u *)local_80 = 0;
    v21 = local_88;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
        local_88 = 0;
    }
    *(uint64_u *)local_70 = 0;
    v22 = local_78;
    if (v22 != 0) {
        sub_140324820(v22) /* likely */;
    }
    return;
}
