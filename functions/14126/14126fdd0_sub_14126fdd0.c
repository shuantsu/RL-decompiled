/* sub_14126fdd0 @ 0x14126fdd0
 * 243 bytes, 10 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126fde5 __chkstk
 *   0x14126fdfc sub_141214410
 *   0x14126fe1d sub_141214390
 *   0x14126fe2c sub_141214390
 *   0x14126fe3b sub_141214390
 *   0x14126fe66 BN_mod_exp_mont_word
 *   0x14126fe8c sub_14126fed0
 *   0x14126fea9 sub_1412718c0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14126fdd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_141214b70_0; /* likely: accessed elsewhere (types.h) */

struct s_141214390_0; /* likely: accessed elsewhere (types.h) */

struct s_14126fdd0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126fdd0_1) == 20, "");

// 0x14126fdd0 sub_14126fdd0 (243 bytes)
// likely: the result (heuristic)
uint64_t sub_14126fdd0(struct s_141214b70_0 *a1, struct s_14126fdd0_1 *a2, struct s_141214390_0 *a3, struct s_141214390_0 *a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v4;

    v1 = a5;
    __chkstk();
    if ((uint32_t)sub_141214410(a4) == 0) {
        v2 = sub_1412718c0(a1, a2, a3, a4, v1);
    } else {
        if (a2->f0x8_32 == 1 && a2->f0x10_32 == 0) {
            v3 = sub_141214390(a3, 4);
            if ((uint32_t)v3 == 0) {
                v4 = sub_141214390(a2, (uint32_t)(v3 + 4));
                if ((uint32_t)v4 == 0) {
                    if ((uint32_t)sub_141214390(a4, (uint32_t)(v4 + 4)) == 0) {
                        v2 = BN_mod_exp_mont_word(a1, *(uint64_u *)a2->f0x0_64, a3, a4, v1, 0);
                        return v2;
                    }
                }
            }
        }
        v2 = sub_14126fed0(a1, a2, a3, a4, v1, 0);
    }
    return v2;
}
