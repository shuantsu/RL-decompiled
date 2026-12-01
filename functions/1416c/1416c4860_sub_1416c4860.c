/* sub_1416c4860 @ 0x1416c4860
 * 293 bytes, 19 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c48c2 (indirect)
 *   0x1416c4911 sub_1416c85f0
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416c4860(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely), i64 a4@stack+0x28, i8 a5@stack+0x30)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416c30b0_0 (likely: the first parameter of 36 functions, structs.tsv)
 */
struct s_1416c4860_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c4860_1) == 32, "");

struct s_1416c4860_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[120];
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[256];
    uint64_t f0x228_64;
    uint8_t _pad_0x230[16];
    uint64_t f0x240_64; /* pointer */
    uint8_t _pad_0x248[312];
    uint32_t f0x380_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c4860_0) == 900, "");

// 0x1416c4860 sub_1416c4860 (293 bytes)
// likely: the result; parameter a4 (heuristic)
int32_t sub_1416c4860(struct s_1416c4860_0 *a1, struct s_1416c4860_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1, v5;
    void *v2, *v3, *v6;
    uint32_t v4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(uint64_u *)a3;
    if ((uint64_t)a2 != a1->f0x120_64) {
        v2 = (void *)a1->f0x240_64;
        v3 = v2 + 8;
    } else {
        a1->f0x228_64 = v1;
        v2 = (void *)a1 + 552;
        v3 = (void *)a1 + 560;
    }
    *(uint64_u *)v2 = v1;
    *(uint64_u *)a3 = 0;
    v4 = (uint32_t)((fn_t)a2->f0x18_64)(a2, v1, a4, &shadow_0) /* likely */;
    *(uint64_u *)v3 = shadow_0;
    if (v4 != -4) {
        if (v4 == -2) {
            if (a6 == 0) {
                return 6;
            }
            *(uint64_u *)a5 = v1;
            return 0;
        }
        if (v4 != -1) {
            if (v4 == 0) {
                *(uint64_u *)v2 = shadow_0;
                return 4;
            }
            if (v4 != 42) {
                *(uint64_u *)v2 = shadow_0;
                return 23;
            }
            if (a1->f0xa0_64 != 0) {
                sub_1416c85f0(a1, a2, v1, shadow_0);
            }
            v5 = shadow_0;
            v6 = (void *)a5;
            *(uint64_u *)a3 = v5;
            *(uint64_u *)v6 = v5;
            return a1->f0x380_32 == 2 ? (uint32_t)35 : 0;
        }
    }
    if (a6 != 0) {
        *(uint64_u *)a5 = v1;
        return 0;
    }
    return 2;
}
