/* sub_1415cffc0 @ 0x1415cffc0
 * 357 bytes, 3 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415d010a (indirect)
 *   0x1415d0118 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_1415cffc0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415cffc0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cffc0_2) == 88, "");

struct s_1415cffc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    union { uint64_t f0x58_64; double f0x58_f64; };
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    union { uint64_t f0x78_64; double f0x78_f64; };
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    union { uint64_t f0x98_64; double f0x98_f64; };
    uint8_t _pad_0xa0[32];
    uint64_t f0xc0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cffc0_0) == 200, "");

// 0x1415cffc0 sub_1415cffc0 (357 bytes)
// likely: the result (heuristic)
uint64_t sub_1415cffc0(struct s_1415cffc0_0 *a1, uint64_t a2, struct s_1415cffc0_2 *a3)
{
    uint64_t v1, v3, v5, v7, v8, v10, v11, v13;
    void *v2;
    uint128_t v4, v6, v9, v12, v14;
    uint8_t local_98[32];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_98;
    a1->f0x58_f64 = a3->f0x40_f64 * 20.0;
    a1->f0x78_f64 = a3->f0x48_f64 * 20.0;
    v2 = (void *)a1->f0xc0_64;
    a1->f0x98_f64 = a3->f0x50_f64 * 20.0;
    if (v2 != NULL) {
        v3 = v_fconvert64to32x2((uint128_t)a1->f0x48_64);
        *(uint32_u *)local_78 = v_fconvert64to32x2((uint128_t)a1->f0x40_64);
        v4 = a1->f0x50_64;
        *(uint32_u *)&local_78[4] = v3;
        v5 = v_fconvert64to32x2((uint128_t)a1->f0x58_64);
        *(uint32_u *)&local_78[8] = v_fconvert64to32x2(v4);
        v6 = a1->f0x60_64;
        *(uint32_u *)&local_78[12] = v5;
        v7 = v_fconvert64to32x2((uint128_t)a1->f0x68_64);
        *(uint32_u *)local_68 = v_fconvert64to32x2(v6);
        v8 = v_fconvert64to32x2((uint128_t)a1->f0x70_64);
        *(uint32_u *)&local_68[4] = v7;
        v9 = a1->f0x78_64;
        *(uint32_u *)&local_68[8] = v8;
        v10 = v_fconvert64to32x2((uint128_t)a1->f0x80_64);
        *(uint32_u *)&local_68[12] = v_fconvert64to32x2(v9);
        v11 = v_fconvert64to32x2((uint128_t)a1->f0x88_64);
        *(uint32_u *)local_58 = v10;
        v12 = a1->f0x90_64;
        *(uint32_u *)&local_58[4] = v11;
        v13 = v_fconvert64to32x2((uint128_t)a1->f0x98_64);
        *(uint32_u *)&local_58[8] = v_fconvert64to32x2(v12);
        local_48 = *(uint128_u *)local_78;
        *(uint32_u *)&local_58[12] = v13;
        v14 = *(uint128_u *)local_68;
        local_28 = *(uint128_u *)local_58;
        local_38 = v14;
        v1 = VCALL(v2, 5)(v2, &local_48, v2) /* likely */;
    }
    return v1;
}
