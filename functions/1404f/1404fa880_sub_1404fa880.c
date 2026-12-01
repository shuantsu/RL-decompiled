/* sub_1404fa880 @ 0x1404fa880
 * 427 bytes, 21 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404fa8ad sub_14054d3e0
 *   0x1404fa8da sub_14054d350
 *   0x1404fa8e6 sub_1409ae810
 *   0x1404fa913 (indirect)
 *   0x1404fa934 sub_1403e2db0
 *   0x1404fa966 sub_140324820
 *   0x1404fa9a2 sub_140324c10
 *   0x1404fa9ba sub_1409ae810
 *   0x1404fa9e0 (indirect)
 *   0x1404faa0a (indirect)
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1404fa880(i64 a0@rcx, i64 a1@rdx, i32 a2@r8 (likely), i32 a3@r9 (likely), i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404fa880_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[88];
    uint64_t f0x90_64; /* struct s_1404fa880_32 * */
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fa880_0) == 168, "");

struct s_1404fa880_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fa880_32) == 12, "");

struct s_1403e2db0_0; /* likely: accessed elsewhere (types.h) */

// 0x1404fa880 sub_1404fa880 (427 bytes)
// likely: that there is no result; parameter a3, a4 (heuristic)
void sub_1404fa880(struct s_1404fa880_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v4, v13;
    struct s_1404fa880_32 *v2, *v3, *v11, *v12;
    int32_t v5;
    uint64_t v6, v7, v8, v9, v10;
    uint8_t local_38[16];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    sub_14054d3e0();
    v1 = a5;
    if (v1 != 0) {
        v2 = (struct s_1404fa880_32 *)a1->f0x90_64;
        if (v2 != NULL) {
            sub_14054d350((void *)v2 + 184);
            sub_1409ae810(a1->f0x90_64);
            v3 = (struct s_1404fa880_32 *)a1->f0x90_64;
            if (v3 != NULL) {
                a1->f0x90_64 = 0;
                v4 = v3->f0x8_32;
                v3->f0x8_32 = v4 - 1;
                if (v4 == 1) {
                    VCALL(v3, 0)(v3, 1) /* likely */;
                }
            }
        }
    }
    if ((a1->f0xa4_32 | a1->f0xa0_32 | a1->f0x9c_32 | a1->f0x98_32) == 0) {
        *(uint128_u *)&a1->f0x98_32 = *(uint128_u *)sub_1403e2db0(local_38);
    }
    v5 = a1->f0x30_32;
    if (v5 >= 1) {
        v6 = 0;
        v7 = v5;
        do {
            v8 = a1->f0x28_64 + v6;
            *(uint64_u *)(v8 + 8) = 0;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_140324820(v9) /* likely */;
                *(uint64_u *)v8 = 0;
            }
            v6 = v6 + 16;
            v7 = v7 - 1;
        } while (v7 != 0);
        a2 = (void *)shadow_1;
    }
    a1->f0x30_32 = 0;
    if (a1->f0x34_32 != 0) {
        a1->f0x34_32 = 0;
        v10 = a1->f0x28_64;
        if (v10 != 0) {
            a1->f0x28_64 = sub_140324c10(v10, 0, 8) /* likely */;
        }
    }
    v11 = (struct s_1404fa880_32 *)a1->f0x90_64;
    if (v11 != NULL) {
        sub_1409ae810(v11);
        v12 = (struct s_1404fa880_32 *)a1->f0x90_64;
        if (v12 != NULL) {
            a1->f0x90_64 = 0;
            v13 = v12->f0x8_32;
            v12->f0x8_32 = v13 - 1;
            if (v13 == 1) {
                VCALL(v12, 0)(v12, v13) /* likely */;
            }
        }
    }
    VCALL(a1, 1)(a1, a2, a3, a4, (void *)a1 + 144, v1, a6) /* likely */;
    return;
}
