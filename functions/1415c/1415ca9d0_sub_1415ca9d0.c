/* sub_1415ca9d0 @ 0x1415ca9d0
 * 484 bytes, 6 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415caa15 sub_141613380
 *   0x1415caa20 sub_14165b0e0
 *   0x1415caa34 sub_1413c5580
 *   0x1415caa99 sub_1415c9aa0
 *   0x1415cab90 (indirect)
 *   0x1415cab9a __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_1415ca9d0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, r15, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415ca9d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415ca9d0_32 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[32];
    uint64_t f0xc0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ca9d0_0) == 200, "");

struct s_1415ca9d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ca9d0_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415ca9d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ca9d0_33) == 28, "");

// 0x1415ca9d0 sub_1415ca9d0 (484 bytes)
// likely: the result (heuristic)
uint64_t sub_1415ca9d0(struct s_1415ca9d0_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v10, v12, v14, v15, v17, v18, v20;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v11, v13, v16, v19, v21;
    void *v9;
    struct s_141613380_2 *v22;
    struct s_1415ca9d0_33 *v23;
    uint32_t v24;
    uint8_t local_128[32];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[8];
    uint64_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_128;
    if (a3 != NULL) {
        v2 = *(uint128_u *)&a1->f0x50_64;
        local_c8 = *(uint128_u *)&a1->f0x40_64;
        v3 = *(uint128_u *)&a1->f0x60_64;
        local_b8 = v2;
        v4 = *(uint128_u *)&a1->f0x70_64;
        local_a8 = v3;
        v5 = *(uint128_u *)&a1->f0x80_64;
        local_98 = v4;
        v6 = *(uint128_u *)&a1->f0x90_64;
        local_88 = v5;
        v7 = *(uint128_u *)((void *)a1 + 160);
        local_78 = v6;
        v8 = *(uint128_u *)((void *)a1 + 176);
        local_68 = v7;
        local_58 = v8;
        sub_1415c9aa0((void *)a1 + 64, a3 + 64, &local_c8);
        v9 = (void *)a1->f0xc0_64;
        if (v9 != NULL) {
            v10 = v_fconvert64to32x2((uint128_t)a1->f0x48_64);
            *(uint32_u *)local_108 = v_fconvert64to32x2((uint128_t)a1->f0x40_64);
            v11 = a1->f0x50_64;
            *(uint32_u *)&local_108[4] = v10;
            v12 = v_fconvert64to32x2((uint128_t)a1->f0x58_64);
            *(uint32_u *)&local_108[8] = v_fconvert64to32x2(v11);
            v13 = a1->f0x60_64;
            *(uint32_u *)&local_108[12] = v12;
            v14 = v_fconvert64to32x2((uint128_t)a1->f0x68_64);
            *(uint32_u *)local_f8 = v_fconvert64to32x2(v13);
            v15 = v_fconvert64to32x2((uint128_t)a1->f0x70_64);
            *(uint32_u *)&local_f8[4] = v14;
            v16 = a1->f0x78_64;
            *(uint32_u *)&local_f8[8] = v15;
            v17 = v_fconvert64to32x2((uint128_t)a1->f0x80_64);
            *(uint32_u *)&local_f8[12] = v_fconvert64to32x2(v16);
            v18 = v_fconvert64to32x2((uint128_t)a1->f0x88_64);
            *(uint32_u *)local_e8 = v17;
            v19 = a1->f0x90_64;
            *(uint32_u *)&local_e8[4] = v18;
            v20 = v_fconvert64to32x2((uint128_t)a1->f0x98_64);
            *(uint32_u *)&local_e8[8] = v_fconvert64to32x2(v19);
            local_48 = *(uint128_u *)local_108;
            *(uint32_u *)&local_e8[12] = v20;
            v21 = *(uint128_u *)local_f8;
            local_28 = *(uint128_u *)local_e8;
            local_38 = v21;
            v1 = VCALL(v9, 5)(v9, &local_48, &local_c8) /* likely */;
        }
    } else {
        v22 = *(ptr_u *)(a1->f0x28_64 + 128);
        v1 = sub_14165b0e0(v22, sub_141613380(local_d8, 1009, v22));
        v23 = (struct s_1415ca9d0_33 *)local_d0;
        v24 = v23->f0x18_32;
        v23->f0x18_32 = v24 - 1;
        if (v24 == 1) {
            v1 = sub_1413c5580(v23);
        }
    }
    return v1;
}
