/* sub_1415cfb50 @ 0x1415cfb50
 * 548 bytes, 12 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415cfb94 sub_141613380
 *   0x1415cfb9f sub_14165b0e0
 *   0x1415cfbb2 sub_1413c5580
 *   0x1415cfc68 sub_1415ca560
 *   0x1415cfd50 (indirect)
 *   0x1415cfd5a __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1415cfb50(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, r15, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415cfb50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415cfb50_32 * */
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
_Static_assert(sizeof(struct s_1415cfb50_0) == 200, "");

struct s_1415cfb50_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cfb50_2) == 88, "");

struct s_1415cfb50_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cfb50_3) == 88, "");

struct s_1415cfb50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cfb50_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415cfb50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cfb50_33) == 28, "");

struct s_1415cfb50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cfb50_34) == 88, "");

// 0x1415cfb50 sub_1415cfb50 (548 bytes)
// likely: that there is no result (heuristic)
void sub_1415cfb50(struct s_1415cfb50_0 *a1, uint64_t a2, struct s_1415cfb50_2 *a3, struct s_1415cfb50_3 *a4, uint64_t a5)
{
    uint64_t v1, v3, v5, v7, v9, v10, v12, v13, v15;
    struct s_1415cfb50_34 *v2;
    void *v4;
    uint128_t v6, v8, v11, v14, v16;
    struct s_141613380_2 *v17;
    struct s_1415cfb50_33 *v18;
    uint32_t v19;
    uint8_t local_b8[16];
    uint64_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint128_t local_68;
    uint64_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];
    uint128_t local_28;

    if (a3 != NULL) {
        *(uint128_u *)local_98 = *(uint128_u *)((void *)a3 + 64);
        *(uint64_u *)local_88 = a3->f0x50_64;
        if (a4 == NULL) {
            local_68 = u128(0x3ff0000000000000, 0x0);
            local_58 = 0;
            v1 = (uint64_t)&local_68;
        } else {
            *(uint128_u *)local_b8 = *(uint128_u *)((void *)a4 + 64);
            local_a8 = a4->f0x50_64;
            v1 = (uint64_t)local_b8;
        }
        local_48 = *(uint128_u *)v1;
        v2 = (struct s_1415cfb50_34 *)a5;
        *(uint64_u *)local_38 = *(uint64_u *)(v1 + 16);
        if (v2 == NULL) {
            *(uint128_u *)local_b8 = 0;
            v3 = 0x3ff0000000000000;
        } else {
            *(uint128_u *)local_b8 = *(uint128_u *)((void *)v2 + 64);
            v3 = v2->f0x50_64;
        }
        local_a8 = v3;
        local_68 = *(uint128_u *)local_b8;
        local_58 = local_a8;
        sub_1415ca560((void *)a1 + 64, local_98, &local_48, &local_68);
        v4 = (void *)a1->f0xc0_64;
        if (v4 != NULL) {
            v5 = v_fconvert64to32x2((uint128_t)a1->f0x48_64);
            *(uint32_u *)local_98 = v_fconvert64to32x2((uint128_t)a1->f0x40_64);
            v6 = a1->f0x50_64;
            *(uint32_u *)&local_98[4] = v5;
            v7 = v_fconvert64to32x2((uint128_t)a1->f0x58_64);
            *(uint32_u *)&local_98[8] = v_fconvert64to32x2(v6);
            v8 = a1->f0x60_64;
            *(uint32_u *)&local_98[12] = v7;
            v9 = v_fconvert64to32x2((uint128_t)a1->f0x68_64);
            *(uint32_u *)local_88 = v_fconvert64to32x2(v8);
            v10 = v_fconvert64to32x2((uint128_t)a1->f0x70_64);
            *(uint32_u *)&local_88[4] = v9;
            v11 = a1->f0x78_64;
            *(uint32_u *)&local_88[8] = v10;
            v12 = v_fconvert64to32x2((uint128_t)a1->f0x80_64);
            *(uint32_u *)&local_88[12] = v_fconvert64to32x2(v11);
            v13 = v_fconvert64to32x2((uint128_t)a1->f0x88_64);
            *(uint32_u *)local_78 = v12;
            v14 = a1->f0x90_64;
            *(uint32_u *)&local_78[4] = v13;
            v15 = v_fconvert64to32x2((uint128_t)a1->f0x98_64);
            *(uint32_u *)&local_78[8] = v_fconvert64to32x2(v14);
            local_48 = *(uint128_u *)local_98;
            *(uint32_u *)&local_78[12] = v15;
            v16 = *(uint128_u *)local_88;
            local_28 = *(uint128_u *)local_78;
            *(uint128_u *)local_38 = v16;
            VCALL(v4, 5)(v4, &local_48) /* likely */;
        }
    } else {
        v17 = *(ptr_u *)(a1->f0x28_64 + 128);
        sub_14165b0e0(v17, sub_141613380(local_b8, 1009, v17));
        v18 = *(ptr_u *)&local_b8[8];
        v19 = v18->f0x18_32;
        v18->f0x18_32 = v19 - 1;
        if (v19 == 1) {
            sub_1413c5580(v18);
        }
    }
    return;
}
