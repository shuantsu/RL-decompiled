/* sub_140e95190 @ 0x140e95190
 * 631 bytes, 19 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e951e3 (indirect)
 *   0x140e9520e (indirect)
 *   0x140e952c8 sub_140828040
 *   0x140e952fb sub_1405b0210
 *   0x140e9535f (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1423e7980 g_1423e7980 read 8
 *   0x1423e7988 g_1423e7988 read 4
 *   0x142517680 g_142517680 read 16
 *   0x142517690 g_142517690 read 16
 *   0x1425176a0 g_1425176a0 read 16
 *   0x1425176b0 g_1425176b0 read 16
 *   0x1425176c0 g_1425176c0 read 8
 *   0x1425176c8 g_1425176c8 read|write 4
 * interface:
 *   signature: void sub_140e95190(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e95190_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e95190_2) == 72, "");

struct s_140e95190_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e95190_1) == 48, "");

struct s_140e95190_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[256];
    uint64_t f0x1a8_64;
    uint32_t f0x1b0_32;
    uint8_t _pad_0x1b4[84];
    uint64_t f0x208_64; /* struct s_140e95190_36 * */
    uint8_t _pad_0x210[560];
    uint64_t f0x440_64; /* struct s_140e95190_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e95190_32) == 1096, "");

struct s_140e95190_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[604];
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e95190_33) == 608, "");

struct s_140e95190_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e95190_34) == 12, "");

struct s_140e95190_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e95190_35) == 4, "");

struct s_140e95190_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64; /* struct s_140e95190_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e95190_36) == 472, "");

struct s_140e95190_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e95190_37) == 108, "");

// 0x140e95190 sub_140e95190 (631 bytes)
// likely: that there is no result (heuristic)
void sub_140e95190(uint64_t a1, struct s_140e95190_1 *a2, struct s_140e95190_2 *a3)
{
    void *v1, *v3, *v4, *v27;
    uint64_t v2, v5, v12, v17, v19, v21;
    struct s_140e95190_32 *v6;
    uint32_t v7, v14, v16, v20, v22, v24;
    uint128_t v8, v9, v10, v11, v15, v18, v28;
    float v13;
    struct s_140e95190_34 *v23;
    struct s_140e95190_36 *v25;
    struct s_140e95190_37 *v26;
    uint8_t local_f8[32];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_a8[32];
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint64_t local_58;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        v5 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v5, a2, 0) /* likely */;
    }
    v6 = (struct s_140e95190_32 *)shadow_1;
    if (v6 == NULL) {
        v7 = *(uint32_u *)&g_1425176c8;
        if (((uint8_t)v7 & 1) == 0) {
            *(uint32_u *)&g_1425176c8 = v7 | 1;
        }
        v8 = *(uint128_u *)&g_142517680;
        v9 = *(uint128_u *)&g_142517690;
        v10 = *(uint128_u *)&g_1425176a0;
        v11 = *(uint128_u *)&g_1425176b0;
        v12 = *(uint64_u *)&g_1425176c0;
    } else {
        v13 = *(float_u *)(v6->f0x440_64 + 604);
        v14 = *(uint32_u *)&g_1425176c8;
        if (((uint8_t)v14 & 1) == 0) {
            *(uint32_u *)&g_1425176c8 = v14 | 1;
        }
        v15 = *(uint128_u *)&g_142517690;
        v16 = v6->f0x98_32;
        *(uint128_u *)local_f8 = *(uint128_u *)&g_142517680;
        *(uint128_u *)local_d8 = *(uint128_u *)&g_1425176a0;
        v17 = v6->f0x90_64;
        *(uint128_u *)&local_f8[16] = v15;
        v18 = *(uint128_u *)&g_1425176b0;
        *(uint64_u *)local_f8 = v17;
        v19 = v6->f0x9c_64;
        *(uint32_u *)&local_f8[8] = v16;
        v20 = v6->f0xa4_32;
        *(uint64_u *)&local_d8[4] = v19;
        v21 = v6->f0x1a8_64;
        *(uint32_u *)&local_d8[12] = v20;
        v22 = v6->f0x1b0_32;
        *(uint64_u *)&local_f8[12] = v21;
        *(uint128_u *)local_c8 = v18;
        *(uint32_u *)&local_f8[20] = v22;
        v23 = (struct s_140e95190_34 *)sub_140828040(v6, local_a8);
        *(ptr_u *)&local_c8[8] = v6;
        v24 = v23->f0x8_32;
        *(uint64_u *)&local_f8[24] = v23->f0x0_64;
        *(uint32_u *)local_d8 = v24;
        if (!(v13 > 0.0f)) {
            *(uint32_u *)local_c8 = *(uint32_u *)sub_1405b0210(v6, local_a8);
        } else {
            *(float_u *)local_c8 = v13;
        }
        v25 = (struct s_140e95190_36 *)v6->f0x208_64;
        if (v25 != NULL) {
            v26 = (struct s_140e95190_37 *)v25->f0x1d0_64;
            if (v26 != NULL) {
                *(uint32_u *)&local_c8[4] = v26->f0x68_32;
            }
        }
        v27 = (void *)v6->f0x0_64;
        v9 = *(uint128_u *)&local_f8[16];
        v10 = *(uint128_u *)local_d8;
        v8 = *(uint128_u *)local_f8;
        *(uint128_u *)local_68 = *(uint128_u *)local_c8;
        local_88 = v9;
        *(uint128_u *)local_78 = v10;
        local_58 = (uint64_t)v6;
        *(uint32_u *)&local_68[4] = 0;
        if ((uint32_t)VTCALL(v27, 263)(v6) /* likely */ != 0) {
            v28 = *(uint64_u *)&g_1423e7980;
            *(uint32_u *)local_78 = *(uint32_u *)&g_1423e7988;
            v9 = v_shuffle64x2(v9, v28, 0, 2);
            v10 = *(uint128_u *)local_78;
        }
        v11 = *(uint128_u *)local_68;
        v12 = local_58;
    }
    *(uint128_u *)a3 = v8;
    *(uint128_u *)((void *)a3 + 16) = v9;
    *(uint128_u *)((void *)a3 + 32) = v10;
    *(uint128_u *)((void *)a3 + 48) = v11;
    a3->f0x40_64 = v12;
    return;
}
