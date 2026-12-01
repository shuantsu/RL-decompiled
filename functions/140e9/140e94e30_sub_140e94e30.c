/* sub_140e94e30 @ 0x140e94e30
 * 555 bytes, 16 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e94e7d (indirect)
 *   0x140e94eaf (indirect)
 *   0x140e94ee2 (indirect)
 *   0x140e94f8e sub_140828040
 *   0x140e94fba sub_1405b0210
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x142517680 g_142517680 read 16
 *   0x142517690 g_142517690 read 16
 *   0x1425176a0 g_1425176a0 read 16
 *   0x1425176b0 g_1425176b0 read 16
 *   0x1425176c0 g_1425176c0 read 8
 *   0x1425176c8 g_1425176c8 read|write 4
 * interface:
 *   signature: void sub_140e94e30(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e94e30_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e94e30_2) == 72, "");

struct s_140e94e30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e94e30_1) == 48, "");

struct s_140e94e30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[256];
    uint64_t f0x1a8_64;
    uint32_t f0x1b0_32;
    uint8_t _pad_0x1b4[84];
    uint64_t f0x208_64; /* struct s_140e94e30_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e94e30_32) == 528, "");

struct s_140e94e30_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e94e30_33) == 12, "");

struct s_140e94e30_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e94e30_34) == 4, "");

struct s_140e94e30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64; /* struct s_140e94e30_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e94e30_35) == 472, "");

struct s_140e94e30_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e94e30_36) == 108, "");

// 0x140e94e30 sub_140e94e30 (555 bytes)
// likely: that there is no result (heuristic)
void sub_140e94e30(uint64_t a1, struct s_140e94e30_1 *a2, struct s_140e94e30_2 *a3)
{
    void *v1, *v3, *v5, *v6;
    uint64_t v2, v4, v7, v15, v18, v20, v22;
    uint32_t v8, v17, v21, v23, v25;
    float v9;
    struct s_140e94e30_32 *v10;
    uint128_t v11, v12, v13, v14, v16, v19;
    struct s_140e94e30_33 *v24;
    struct s_140e94e30_35 *v26;
    struct s_140e94e30_36 *v27;
    uint8_t local_a8[16];
    uint8_t local_98[32];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (void *)a2->f0x28_64;
    shadow_2 = 0;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_2) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v3 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        v7 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v7, a2, 0) /* likely */;
    }
    v8 = *(uint32_u *)&g_1425176c8;
    v9 = as_f32(shadow_1);
    v10 = (struct s_140e94e30_32 *)shadow_2;
    if (((uint8_t)v8 & 1) == 0) {
        *(uint32_u *)&g_1425176c8 = v8 | 1;
    }
    if (v10 == NULL) {
        v11 = *(uint128_u *)&g_142517680;
        v12 = *(uint128_u *)&g_142517690;
        v13 = *(uint128_u *)&g_1425176a0;
        v14 = *(uint128_u *)&g_1425176b0;
        v15 = *(uint64_u *)&g_1425176c0;
    } else {
        v16 = *(uint128_u *)&g_142517690;
        v17 = v10->f0x98_32;
        *(uint128_u *)local_98 = *(uint128_u *)&g_142517680;
        *(uint128_u *)local_78 = *(uint128_u *)&g_1425176a0;
        v18 = v10->f0x90_64;
        *(uint128_u *)&local_98[16] = v16;
        v19 = *(uint128_u *)&g_1425176b0;
        *(uint64_u *)local_98 = v18;
        v20 = v10->f0x9c_64;
        *(uint32_u *)&local_98[8] = v17;
        v21 = v10->f0xa4_32;
        *(uint64_u *)&local_78[4] = v20;
        v22 = v10->f0x1a8_64;
        *(uint32_u *)&local_78[12] = v21;
        v23 = v10->f0x1b0_32;
        v15 = *(uint64_u *)&g_1425176c0;
        *(uint64_u *)&local_98[12] = v22;
        *(uint128_u *)local_68 = v19;
        *(uint32_u *)&local_98[20] = v23;
        v24 = (struct s_140e94e30_33 *)sub_140828040(v10, local_a8);
        *(ptr_u *)&local_68[8] = v10;
        v25 = v24->f0x8_32;
        *(uint64_u *)&local_98[24] = v24->f0x0_64;
        *(uint32_u *)local_78 = v25;
        if (!(v9 > 0.0f)) {
            *(uint32_u *)local_68 = *(uint32_u *)sub_1405b0210(v10, local_a8);
        } else {
            *(float_u *)local_68 = v9;
        }
        v26 = (struct s_140e94e30_35 *)v10->f0x208_64;
        if (v26 != NULL) {
            v27 = (struct s_140e94e30_36 *)v26->f0x1d0_64;
            if (v27 != NULL) {
                *(uint32_u *)&local_68[4] = v27->f0x68_32;
            }
        }
        v11 = *(uint128_u *)local_98;
        v12 = *(uint128_u *)&local_98[16];
        v13 = *(uint128_u *)local_78;
        v14 = *(uint128_u *)local_68;
    }
    *(uint128_u *)a3 = v11;
    *(uint128_u *)((void *)a3 + 16) = v12;
    *(uint128_u *)((void *)a3 + 32) = v13;
    *(uint128_u *)((void *)a3 + 48) = v14;
    a3->f0x40_64 = v15;
    return;
}
