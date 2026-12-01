/* sub_141215fb0 @ 0x141215fb0
 * 332 bytes, 24 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141215fba __chkstk
 *   0x14121600a sub_141216590
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141215fb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141215ee0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141215fb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141215fb0_0) == 40, "");

// 0x141215fb0 sub_141215fb0 (332 bytes)
// likely: the result (heuristic)
int32_t sub_141215fb0(struct s_141215fb0_0 *a1, int64_t a2)
{
    uint32_t v1;
    void *v2, *v4, *v6;
    uint64_t v3, v5, v7;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x8_32;
    a1->f0x20_64 = 0;
    if (v1 != 1) {
        if (v1 != 2) {
            if (v1 != 3) {
                return 0;
            }
            v2 = (void *)a1->f0x10_64;
            a1->f0x20_64 = 8;
            if (v2 == NULL) {
                return 1;
            }
            if (a1->f0x18_64 != 8 || (v3 = a2 >> 63, (a2 ^ v3) - v3 > 0x1fffffffffffff)) {
                return 0;
            }
            *(double_u *)v2 = (double)a2;
            return 1;
        }
        if (a2 < 0) {
            return 0;
        }
        v4 = (void *)a1->f0x10_64;
        a1->f0x20_64 = 8;
        if (v4 == NULL) {
            return 1;
        }
        v5 = a1->f0x18_64;
        if (v5 == 4) {
            if (a2 > 4294967295) {
                return 0;
            }
            a1->f0x20_64 = 4;
            *(uint32_u *)v4 = a2;
            return 1;
        }
        if (v5 == 8) {
            *(uint64_u *)v4 = a2;
            return v5 - 7;
        }
    } else {
        v6 = (void *)a1->f0x10_64;
        a1->f0x20_64 = 8;
        if (v6 == NULL) {
            return 1;
        }
        v7 = a1->f0x18_64;
        if (v7 == 4) {
            if ((uint64_t)(a2 + 2147483648) > 0xffffffff) {
                return 0;
            }
            a1->f0x20_64 = 4;
            *(uint32_u *)v6 = a2;
            return 1;
        }
        if (v7 == 8) {
            *(uint64_u *)v6 = a2;
            return 1;
        }
    }
    return sub_141216590(a1, &shadow_1, 8);
}
