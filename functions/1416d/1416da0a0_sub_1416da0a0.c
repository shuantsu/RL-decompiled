/* sub_1416da0a0 @ 0x1416da0a0
 * 185 bytes, 14 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416da0bc sub_1416dbe50
 * tail calls:
 *   (through a pointer)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1416da0a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d9ff0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1416da0a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* struct s_1416da0a0_32 * */
    uint8_t _pad_0xb8[160];
    uint64_t f0x158_64;
    uint64_t f0x160_64;
    uint64_t f0x168_64;
    uint32_t f0x170_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416da0a0_0) == 372, "");

struct s_1416da0a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416da0a0_32) == 44, "");

// 0x1416da0a0 sub_1416da0a0 (185 bytes)
// likely: that there is no result (heuristic)
void sub_1416da0a0(struct s_1416da0a0_0 *a1)
{
    uint64_t v1, v9, v11;
    int32_t v2, v6, v7, v10;
    struct s_1416da0a0_32 *v3;
    int64_t v4, v5;
    uint128_t v8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1->f0x158_64 == 0) {
        return;
    }
    v1 = sub_1416dbe50(a1, &shadow_0);
    if ((uint32_t)v1 != 0) {
        return;
    }
    v2 = shadow_0;
    if (v2 > -1) {
        v3 = (struct s_1416da0a0_32 *)a1->f0xb0_64;
        v4 = a1->f0x168_64;
        v5 = v3->f0x20_64;
        if (v5 >= v4 && v5 <= v4) {
            v6 = v3->f0x28_32;
            v7 = a1->f0x170_32;
            if (v6 >= v7) {
                if (v6 <= v7) {
                    return;
                }
            }
        }
        v8 = *(uint128_u *)&v3->f0x20_64;
        v9 = (uint32_t)v2;
    } else {
        if (a1->f0x168_64 == 0) {
            v10 = a1->f0x170_32;
            if (v10 <= 0) {
                if ((uint32_t)((v1 & 0xffffffffffffff00) | (uint8_t)(v10 < 0)) == 0) {
                    return;
                }
            }
        }
        v8 = 0;
        v9 = 0xffffffff;
    }
    v11 = a1->f0x160_64;
    *(uint128_u *)&a1->f0x168_64 = v8;
    ((fn_t)a1->f0x158_64)(a1, v9, v11) /* likely */; return;
}
