/* sub_140d04ca0 @ 0x140d04ca0
 * 695 bytes, 19 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d04d03 (indirect)
 *   0x140d04d0e (indirect)
 *   0x140d04d5d (indirect)
 *   0x140d04e32 (indirect)
 *   0x140d04e42 sub_140cfc140
 *   0x140d04f09 sub_140d04b50
 *   0x140d04f21 (indirect)
 *   0x140d04f48 __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x14250b8e8 g_14250b8e8 read 8
 * interface:
 *   signature: i64@rax sub_140d04ca0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d04ca0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d04ca0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140d04ca0_33 * */
    uint8_t _pad_0x68[192];
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[12];
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[180];
    uint64_t f0x1f0_64; /* struct s_140d04ca0_34 * */
    uint32_t f0x1f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d04ca0_0) == 508, "");

struct s_140d04ca0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d04ca0_32) == 128, "");

struct s_140d04ca0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d04ca0_33) == 72, "");

struct s_140d04ca0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d04ca0_34) == 136, "");

// 0x140d04ca0 sub_140d04ca0 (695 bytes)
// likely: the result (heuristic)
uint64_t sub_140d04ca0(struct s_140d04ca0_0 *a1)
{
    struct s_140d04ca0_32 *v1;
    void *v2, *v7, *v11, *v19;
    uint32_t v3, v8, v16;
    uint64_t v4, v5, v15;
    struct s_140d04ca0_33 *v6;
    struct s_140d04ca0_34 *v9;
    uint8_t v10;
    uint128_t v12, v13, v14, v17, v18;
    uint8_t local_178[32];
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint64_t local_138;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint8_t local_118[96];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint16_t local_44;

    if (a1->f0x1f0_64 == 0) {
        return *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_178;
    }
    v1 = *(ptr_u *)&g_14250b8e8;
    v2 = (void *)v1->f0x78_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = VCALL(v2, 2)(v2) /* likely */;
        v5 = VCALL(v2, 3)(v2) /* likely */;
        *(uint64_u *)local_158 = 0;
        *(uint64_u *)&local_158[8] = 0;
        v6 = (struct s_140d04ca0_33 *)a1->f0x60_64;
        *(uint32_u *)&local_148[4] = 1;
        *(uint32_u *)local_148 = 1;
        local_138 = 0;
        *(uint64_u *)&local_148[8] = 0;
        local_130 = 0;
        local_128 = 0x3f800000;
        local_12c = 0x3f800000;
        v7 = (void *)v6->f0x40_64;
        v1 = (struct s_140d04ca0_32 *)VCALL(v7, 13)(v7, local_158) /* likely */;
        if (*(uint32_u *)local_148 != (uint32_t)v4) {
            v3 = 0;
        } else {
            v3 = *(uint32_u *)&local_148[4] == (uint32_t)v5;
        }
    }
    if (a1->f0x138_32 == 0) {
        return (uint64_t)v1;
    }
    v8 = a1->f0x128_32;
    if (!((v8 >> 12) & 1) || v3 != 0 || (v8 >> 18) & 1) {
        return v8;
    }
    v9 = (struct s_140d04ca0_34 *)a1->f0x1f0_64;
    *(uint128_u *)local_b8 = 0;
    *(uint32_u *)local_b8 = 0x3f800000;
    *(uint128_u *)local_a8 = 0;
    v10 = v9->f0x78_32 & 0x8f;
    *(uint32_u *)&local_a8[4] = 0x3f800000;
    local_44 = 0;
    *(uint128_u *)local_98 = 0;
    *(uint32_u *)&local_98[8] = 0x3f800000;
    *(uint128_u *)local_88 = 0;
    *(uint32_u *)local_88 = 0x3f800000;
    *(uint128_u *)local_78 = 0;
    *(uint32_u *)&local_78[4] = 0x3f800000;
    *(uint128_u *)local_68 = 0;
    *(uint32_u *)&local_68[8] = 0x3f800000;
    *(uint128_u *)local_58 = 0;
    *(uint32_u *)&local_58[12] = 0x3f800000;
    if (v10 == 10) {
        v11 = (void *)v9->f0x70_64;
        VCALL(v11, 24)(v11, v9->f0x80_64, local_118) /* likely */;
        sub_140cfc140(local_158, local_118);
        v9 = (struct s_140d04ca0_34 *)a1->f0x1f0_64;
    }
    v12 = *(uint128_u *)local_158;
    v13 = a1->f0x1f8_32;
    v14 = *(uint128_u *)local_148;
    local_130 = local_130;
    v15 = local_138;
    v16 = v9->f0x78_32 & 0x8f;
    *(uint128_u *)local_148 = v14;
    local_138 = v15;
    local_44 = 0;
    *(uint128_u *)local_b8 = 0;
    *(uint32_u *)local_b8 = 0x3f800000;
    *(uint128_u *)local_a8 = 0;
    *(uint32_u *)&local_a8[4] = 0x3f800000;
    v17 = insert128(v_shuffle32x4(v12, v12, 1, 0, 6, 7), as_u32(as_f32((uint32_t)v_sitof32x4(v13)) + as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 5, 5))), 0, 32);
    v18 = v_shuffle32x4(v17, v17, 1, 0, 6, 7);
    *(uint128_u *)local_158 = v18;
    *(uint128_u *)local_158 = v18;
    *(uint128_u *)local_98 = 0;
    *(uint32_u *)&local_98[8] = 0x3f800000;
    *(uint128_u *)local_88 = 0;
    *(uint32_u *)local_88 = 0x3f800000;
    *(uint128_u *)local_78 = 0;
    *(uint32_u *)&local_78[4] = 0x3f800000;
    *(uint128_u *)local_68 = 0;
    *(uint32_u *)&local_68[8] = 0x3f800000;
    *(uint128_u *)local_58 = 0;
    *(uint32_u *)&local_58[12] = 0x3f800000;
    if ((uint8_t)v16 != 10) {
        v1 = (struct s_140d04ca0_32 *)(uint64_t)v16;
    } else {
        sub_140d04b50(local_118, local_158);
        v19 = (void *)v9->f0x70_64;
        v1 = (struct s_140d04ca0_32 *)VCALL(v19, 25)(v19, v9->f0x80_64, local_118) /* likely */;
    }
    a1->f0x128_32 = a1->f0x128_32 | 0x40000;
    return (uint64_t)v1;
}
