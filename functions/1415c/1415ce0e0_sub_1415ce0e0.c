/* sub_1415ce0e0 @ 0x1415ce0e0
 * 432 bytes, 3 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415ce113 sub_1415c8eb0
 *   0x1415ce265 (indirect)
 *   0x1415ce276 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1415ce0e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415ce0e0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1415ce0e0_0) == 200, "");

struct s_1415c8eb0_1; /* likely: accessed elsewhere (types.h) */

// 0x1415ce0e0 sub_1415ce0e0 (432 bytes)
// likely: that there is no result (heuristic)
void sub_1415ce0e0(struct s_1415ce0e0_0 *a1, void *a2)
{
    struct s_1415c8eb0_1 *v1;
    void *v2;
    uint64_t v3, v5, v7, v8, v10, v11, v13;
    uint128_t v4, v6, v9, v12, v14;
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[128];
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_1415c8eb0_1 *)sub_1415c8eb0((void *)a1 + 64, local_c8);
    *(uint128_u *)&a1->f0x40_64 = *(uint128_u *)v1;
    *(uint128_u *)&a1->f0x50_64 = *(uint128_u *)((void *)v1 + 16);
    *(uint128_u *)&a1->f0x60_64 = *(uint128_u *)((void *)v1 + 32);
    *(uint128_u *)&a1->f0x70_64 = *(uint128_u *)((void *)v1 + 48);
    *(uint128_u *)&a1->f0x80_64 = *(uint128_u *)((void *)v1 + 64);
    *(uint128_u *)&a1->f0x90_64 = *(uint128_u *)((void *)v1 + 80);
    *(uint128_u *)((void *)a1 + 160) = *(uint128_u *)((void *)v1 + 96);
    *(uint128_u *)((void *)a1 + 176) = *(uint128_u *)((void *)v1 + 112);
    v2 = (void *)a1->f0xc0_64;
    if (v2 != NULL) {
        v3 = v_fconvert64to32x2((uint128_t)a1->f0x48_64);
        *(uint32_u *)local_f8 = v_fconvert64to32x2((uint128_t)a1->f0x40_64);
        v4 = a1->f0x50_64;
        *(uint32_u *)&local_f8[4] = v3;
        v5 = v_fconvert64to32x2((uint128_t)a1->f0x58_64);
        *(uint32_u *)&local_f8[8] = v_fconvert64to32x2(v4);
        v6 = a1->f0x60_64;
        *(uint32_u *)&local_f8[12] = v5;
        v7 = v_fconvert64to32x2((uint128_t)a1->f0x68_64);
        *(uint32_u *)local_e8 = v_fconvert64to32x2(v6);
        v8 = v_fconvert64to32x2((uint128_t)a1->f0x70_64);
        *(uint32_u *)&local_e8[4] = v7;
        v9 = a1->f0x78_64;
        *(uint32_u *)&local_e8[8] = v8;
        v10 = v_fconvert64to32x2((uint128_t)a1->f0x80_64);
        *(uint32_u *)&local_e8[12] = v_fconvert64to32x2(v9);
        v11 = v_fconvert64to32x2((uint128_t)a1->f0x88_64);
        *(uint32_u *)local_d8 = v10;
        v12 = a1->f0x90_64;
        *(uint32_u *)&local_d8[4] = v11;
        v13 = v_fconvert64to32x2((uint128_t)a1->f0x98_64);
        *(uint32_u *)&local_d8[8] = v_fconvert64to32x2(v12);
        local_48 = *(uint128_u *)local_f8;
        *(uint32_u *)&local_d8[12] = v13;
        v14 = *(uint128_u *)local_e8;
        local_28 = *(uint128_u *)local_d8;
        local_38 = v14;
        VCALL(v2, 5)(v2, &local_48) /* likely */;
    }
    *(uint8_t *)a2 = 1;
    return;
}
