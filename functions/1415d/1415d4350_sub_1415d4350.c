/* sub_1415d4350 @ 0x1415d4350
 * 325 bytes, 3 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415d4376 sub_1415ca250
 *   0x1415d4471 (indirect)
 *   0x1415d447f __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1415d4350(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415d4350_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1415d4350_0) == 200, "");

// 0x1415d4350 sub_1415d4350 (325 bytes)
// likely: that there is no result (heuristic)
void sub_1415d4350(struct s_1415d4350_0 *a1)
{
    void *v1;
    uint64_t v2, v4, v6, v7, v9, v10, v12;
    uint128_t v3, v5, v8, v11, v13;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    sub_1415ca250((void *)a1 + 64);
    v1 = (void *)a1->f0xc0_64;
    if (v1 != NULL) {
        v2 = v_fconvert64to32x2((uint128_t)a1->f0x48_64);
        *(uint32_u *)local_78 = v_fconvert64to32x2((uint128_t)a1->f0x40_64);
        v3 = a1->f0x50_64;
        *(uint32_u *)&local_78[4] = v2;
        v4 = v_fconvert64to32x2((uint128_t)a1->f0x58_64);
        *(uint32_u *)&local_78[8] = v_fconvert64to32x2(v3);
        v5 = a1->f0x60_64;
        *(uint32_u *)&local_78[12] = v4;
        v6 = v_fconvert64to32x2((uint128_t)a1->f0x68_64);
        *(uint32_u *)local_68 = v_fconvert64to32x2(v5);
        v7 = v_fconvert64to32x2((uint128_t)a1->f0x70_64);
        *(uint32_u *)&local_68[4] = v6;
        v8 = a1->f0x78_64;
        *(uint32_u *)&local_68[8] = v7;
        v9 = v_fconvert64to32x2((uint128_t)a1->f0x80_64);
        *(uint32_u *)&local_68[12] = v_fconvert64to32x2(v8);
        v10 = v_fconvert64to32x2((uint128_t)a1->f0x88_64);
        *(uint32_u *)local_58 = v9;
        v11 = a1->f0x90_64;
        *(uint32_u *)&local_58[4] = v10;
        v12 = v_fconvert64to32x2((uint128_t)a1->f0x98_64);
        *(uint32_u *)&local_58[8] = v_fconvert64to32x2(v11);
        local_48 = *(uint128_u *)local_78;
        *(uint32_u *)&local_58[12] = v12;
        v13 = *(uint128_u *)local_68;
        local_28 = *(uint128_u *)local_58;
        local_38 = v13;
        VCALL(v1, 5)(v1, &local_48) /* likely */;
    }
    return;
}
