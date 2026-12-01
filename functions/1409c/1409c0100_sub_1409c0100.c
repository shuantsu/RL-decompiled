/* sub_1409c0100 @ 0x1409c0100
 * 848 bytes, 21 blocks, 180 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c0136 sub_1405778a0
 *   0x1409c0166 sub_1409a9c00
 *   0x1409c01d4 (indirect)
 *   0x1409c027e (indirect)
 *   0x1409c0300 (indirect)
 *   0x1409c0353 (indirect)
 *   0x1409c036e (indirect)
 *   0x1409c03e6 (indirect)
 *   0x1409c0401 sub_140a9d7d0
 *   0x1409c0410 sub_140529480
 *   0x1409c041f sub_1404a0ab0
 *   0x1409c042e sub_14052bc70
 * tail calls:
 *   sub_140487e40
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423d18b8 g_1423d18b8 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424fef30 g_1424fef30 read 8
 * interface:
 *   signature: void sub_1409c0100(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040f2f0_1 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_1409c0100_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c0100_1) == 104, "");

struct s_1409c0100_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1409c0100_32 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_1409c0100_36 * */
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c0100_2) == 40, "");

struct s_1409c0100_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint16_t f0x1c_16;
    uint16_t f0x1e_16;
    uint16_t f0x20_16;
    uint16_t f0x22_16;
    uint8_t _pad_0x24[388];
    uint64_t f0x1a8_64; /* pointer */
    uint32_t f0x1b0_32;
    uint8_t _pad_0x1b4[58];
    uint16_t f0x1ee_16;
    uint16_t f0x1f0_16;
    uint16_t f0x1f2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c0100_0) == 500, "");

struct s_1409c0100_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64; /* struct s_1409c0100_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c0100_32) == 152, "");

struct s_1409c0100_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c0100_33) == 320, "");

struct s_1409c0100_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c0100_34) == 64, "");

struct s_1409c0100_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c0100_35) == 64, "");

struct s_1409c0100_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1409c0100_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c0100_36) == 24, "");

struct s_1409c0100_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    union { uint32_t f0x58_32; float f0x58_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c0100_37) == 92, "");

// 0x1409c0100 sub_1409c0100 (848 bytes)
// likely: that there is no result (heuristic)
void sub_1409c0100(struct s_1409c0100_0 *a1, struct s_1409c0100_1 *a2, struct s_1409c0100_2 *a3, uint32_t a4)
{
    uint64_t v1, v4, v8, v9;
    struct s_1409c0100_33 *v2;
    uint32_t v3, v12, v17, v20, v24;
    int32_t v5, v15;
    void *v6, *v7, *v10, *v14, *v18, *v21, *v25;
    struct s_1409c0100_34 *v11;
    struct s_1409c0100_35 *v13;
    uint16_t v16, v19, v23;
    struct s_1409c0100_32 *v22;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    *(ptr_u *)shadow_1 = a2;
    if ((a2->f0x20_8 & 1) == 0) {
        sub_1405778a0(a2);
    }
    v1 = a2->f0x60_64;
    v2 = *(ptr_u *)(a3->f0x8_64 + 144);
    sub_1409a9c00(a1, v1, (void *)v2 + 264, a3, a3->f0x0_64 + 16);
    if ((int32_t)a1->f0x1b0_32 < 1) {
        v3 = a4;
    } else {
        v4 = 0;
        v5 = 0;
        do {
            v6 = (void *)v2->f0x138_64;
            v7 = (void *)a1->f0x1a8_64;
            v8 = a3->f0x8_64;
            shadow_0 = 0;
            v9 = v4 + (uint64_t)v7;
            v10 = *(ptr_u *)(v6 + ((int64_t)*(int32_u *)v9 << 3));
            VCALL(v10, 7)(v10, a3, v8, &shadow_0) /* likely */;
            v11 = (struct s_1409c0100_34 *)shadow_0;
            if (v11 == NULL) {
                v11 = *(ptr_u *)&g_1424fef30;
                shadow_0 = (uint64_t)v11;
            }
            v11->f0x38_64 = *(uint64_u *)&g_1423d18b8;
            v12 = a3->f0x24_32;
            v13 = (struct s_1409c0100_35 *)shadow_0;
            if (*(uint16_u *)(v9 + 6) != 0) {
                v13->f0x38_64 = *(uint64_u *)&g_1423d18b8;
                v14 = *(ptr_u *)&g_1424f43b0;
                VCALL(v14, 107)(v14, v1, *(uint16_u *)(v9 + 4), *(uint16_u *)(v9 + 8), v13->f0x30_64, v13->f0x28_64, 0, 0xbf800000, (uint32_t)v_sitof32x4((uint128_t)(v12 != 0 ? (uint32_t)3 : 0xffffffff)), v12) /* likely */;
            }
            v15 = v5 + 1;
            v4 = v4 + 12;
            v5 = v15;
        } while (v5 < (int32_t)a1->f0x1b0_32);
        v3 = shadow_3;
        a2 = *(ptr_u *)shadow_1;
    }
    v16 = a1->f0x1c_16;
    v17 = v16 > 63 ? 64 : (uint32_t)v16;
    if (v17 != 0) {
        v18 = *(ptr_u *)&g_1424f43b0;
        VCALL(v18, 134)(v18, v1, a1->f0x18_16, a1->f0x1a_16, v17, a3->f0x18_64 + 896, 0xffffffff) /* likely */;
    }
    v19 = a1->f0x22_16;
    v20 = v19 > 63 ? 64 : (uint32_t)v19;
    if (v20 != 0) {
        v21 = *(ptr_u *)&g_1424f43b0;
        VCALL(v21, 134)(v21, v1, a1->f0x1e_16, a1->f0x20_16, v20, a3->f0x18_64 + 544, 0xffffffff) /* likely */;
    }
    if (a1->f0x1f2_16 != 0) {
        v22 = (struct s_1409c0100_32 *)a3->f0x8_64;
        if ((uint32_t)VCALL(v22, 38)(v22) /* likely */ != 0) {
            v23 = a1->f0x1f2_16;
            v24 = v23 > 3 ? 4 : (uint32_t)v23;
            *(float_u *)shadow_1 = 1.0f / *(float_u *)(*(uint64_u *)(a3->f0x18_64 + 16) + 88);
            if (v24 != 0) {
                v25 = *(ptr_u *)&g_1424f43b0;
                VCALL(v25, 134)(v25, v1, a1->f0x1ee_16, a1->f0x1f0_16, v24, shadow_1, 0xffffffff) /* likely */;
            }
        }
    }
    sub_140a9d7d0((void *)a1 + 440, a3->f0x18_64, a2, 0, v3);
    sub_140529480((void *)a1 + 566, a2);
    sub_1404a0ab0((void *)a1 + 578, a2);
    sub_14052bc70((void *)a1 + 144, a2);
    sub_140487e40((void *)a1 + 416, a2); return;
}
