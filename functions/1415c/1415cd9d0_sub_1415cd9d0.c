/* sub_1415cd9d0 @ 0x1415cd9d0
 * 365 bytes, 3 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415cd9fe memset (import)
 *   0x1415cdb19 (indirect)
 *   0x1415cdb27 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_1415cd9d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415cd9d0_0 { /* likely: the fields this function accesses */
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
    uint8_t _pad_0xa0[24];
    uint64_t f0xb8_64;
    uint64_t f0xc0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cd9d0_0) == 200, "");

// 0x1415cd9d0 sub_1415cd9d0 (365 bytes)
// likely: the result (heuristic)
uint64_t sub_1415cd9d0(struct s_1415cd9d0_0 *a1)
{
    void *v1;
    uint64_t v2, v3, v5, v7, v8, v10, v11, v13;
    uint128_t v4, v6, v9, v12, v14;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    memset((void *)a1 + 64, 0, 128) /* likely */;
    a1->f0x40_64 = 0x3ff0000000000000;
    a1->f0x68_64 = 0x3ff0000000000000;
    a1->f0x90_64 = 0x3ff0000000000000;
    a1->f0xb8_64 = 0x3ff0000000000000;
    v1 = (void *)a1->f0xc0_64;
    if (v1 == NULL) {
        v2 = 0x3ff0000000000000;
    } else {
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
        v2 = VCALL(v1, 5)(v1, &local_48) /* likely */;
    }
    return v2;
}
