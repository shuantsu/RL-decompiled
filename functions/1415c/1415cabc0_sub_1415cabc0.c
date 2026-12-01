/* sub_1415cabc0 @ 0x1415cabc0
 * 612 bytes, 9 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415caca2 sub_1415c9e70
 *   0x1415cad00 sub_1415c9aa0
 *   0x1415cadfd (indirect)
 *   0x1415cae0a __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1415cabc0(i64 a0@rcx, i64 a1@rdx (unused), v128 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415cabc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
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
_Static_assert(sizeof(struct s_1415cabc0_0) == 200, "");

struct s_1415cabc0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cabc0_3) == 88, "");

struct s_1415cabc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cabc0_32) == 88, "");

struct s_1415c9aa0_0; /* likely: accessed elsewhere (types.h) */

// 0x1415cabc0 sub_1415cabc0 (612 bytes)
// likely: that there is no result (heuristic)
void sub_1415cabc0(struct s_1415cabc0_0 *a1, uint64_t a2, uint128_t a3, struct s_1415cabc0_3 *a4, uint64_t a5)
{
    uint64_t v1, v13, v15, v17, v18, v20, v21, v23;
    struct s_1415cabc0_32 *v2;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v14, v16, v19, v22, v24;
    struct s_1415c9aa0_0 *v4;
    void *v12;
    uint128_t local_198;
    uint64_t local_188;
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[128];
    uint128_t local_48;
    uint8_t local_38[16];
    uint128_t local_28;

    if (a4 == NULL) {
        *(uint64_u *)local_38 = 0;
        local_48 = 0;
        v1 = (uint64_t)&local_48;
    } else {
        local_198 = *(uint128_u *)((void *)a4 + 64);
        local_188 = a4->f0x50_64;
        v1 = (uint64_t)&local_198;
    }
    *(uint128_u *)local_178 = *(uint128_u *)v1;
    v2 = (struct s_1415cabc0_32 *)a5;
    *(uint64_u *)local_168 = *(uint64_u *)(v1 + 16);
    if (v2 == NULL) {
        local_188 = 0;
        local_198 = 0;
    } else {
        local_198 = *(uint128_u *)((void *)v2 + 64);
        local_188 = v2->f0x50_64;
    }
    v3 = insert128(a3, as_u64(as_f64((uint64_t)a3) * 3.141592653589793 / 180.0), 0, 64);
    local_48 = local_198;
    *(uint64_u *)local_38 = local_188;
    v4 = (struct s_1415c9aa0_0 *)sub_1415c9e70(local_c8, v3, local_178, &local_48);
    v5 = *(uint128_u *)&a1->f0x50_64;
    local_148 = *(uint128_u *)&a1->f0x40_64;
    v6 = *(uint128_u *)&a1->f0x60_64;
    local_138 = v5;
    v7 = *(uint128_u *)&a1->f0x70_64;
    local_128 = v6;
    v8 = *(uint128_u *)&a1->f0x80_64;
    local_118 = v7;
    v9 = *(uint128_u *)&a1->f0x90_64;
    local_108 = v8;
    v10 = *(uint128_u *)((void *)a1 + 160);
    local_f8 = v9;
    v11 = *(uint128_u *)((void *)a1 + 176);
    local_e8 = v10;
    local_d8 = v11;
    sub_1415c9aa0((void *)a1 + 64, v4, &local_148);
    v12 = (void *)a1->f0xc0_64;
    if (v12 != NULL) {
        v13 = v_fconvert64to32x2((uint128_t)a1->f0x48_64);
        *(uint32_u *)local_178 = v_fconvert64to32x2((uint128_t)a1->f0x40_64);
        v14 = a1->f0x50_64;
        *(uint32_u *)&local_178[4] = v13;
        v15 = v_fconvert64to32x2((uint128_t)a1->f0x58_64);
        *(uint32_u *)&local_178[8] = v_fconvert64to32x2(v14);
        v16 = a1->f0x60_64;
        *(uint32_u *)&local_178[12] = v15;
        v17 = v_fconvert64to32x2((uint128_t)a1->f0x68_64);
        *(uint32_u *)local_168 = v_fconvert64to32x2(v16);
        v18 = v_fconvert64to32x2((uint128_t)a1->f0x70_64);
        *(uint32_u *)&local_168[4] = v17;
        v19 = a1->f0x78_64;
        *(uint32_u *)&local_168[8] = v18;
        v20 = v_fconvert64to32x2((uint128_t)a1->f0x80_64);
        *(uint32_u *)&local_168[12] = v_fconvert64to32x2(v19);
        v21 = v_fconvert64to32x2((uint128_t)a1->f0x88_64);
        *(uint32_u *)local_158 = v20;
        v22 = a1->f0x90_64;
        *(uint32_u *)&local_158[4] = v21;
        v23 = v_fconvert64to32x2((uint128_t)a1->f0x98_64);
        *(uint32_u *)&local_158[8] = v_fconvert64to32x2(v22);
        local_48 = *(uint128_u *)local_178;
        *(uint32_u *)&local_158[12] = v23;
        v24 = *(uint128_u *)local_168;
        local_28 = *(uint128_u *)local_158;
        *(uint128_u *)local_38 = v24;
        VCALL(v12, 5)(v12, &local_48, &local_148) /* likely */;
    }
    return;
}
