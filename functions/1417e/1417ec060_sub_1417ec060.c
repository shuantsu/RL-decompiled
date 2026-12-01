/* sub_1417ec060 @ 0x1417ec060
 * 483 bytes, 35 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417ec078 (indirect)
 *   0x1417ec08c (indirect)
 *   0x1417ec12b (indirect)
 *   0x1417ec139 (indirect)
 *   0x1417ec147 (indirect)
 *   0x1417ec1a7 (indirect)
 *   0x1417ec1b8 (indirect)
 *   0x1417ec1e5 sub_1418ac770
 *   0x1417ec1fb sub_1418ad8c0
 *   0x1417ec208 (indirect)
 *   0x1417ec216 (indirect)
 *   0x1417ec22b sub_1418acaa0
 * structure: 20 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1417ec060(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417ec060_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[368];
    uint64_t f0x178_64; /* struct s_1417ec060_32 * */
    uint8_t _pad_0x180[40];
    uint32_t f0x1a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ec060_1) == 428, "");

struct s_1417ec060_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1312];
    uint64_t f0x520_64; /* struct s_1417ed990_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ec060_3) == 1320, "");

struct s_1417ec060_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint8_t f0x1b8_8;
    uint8_t _pad_0x1b9[3];
    uint32_t f0x1bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ec060_32) == 448, "");

struct s_1417ed990_1; /* likely: accessed elsewhere (types.h) */

// 0x1417ec060 sub_1417ec060 (483 bytes)
// likely: that there is no result (heuristic)
void sub_1417ec060(uint64_t a1, struct s_1417ec060_1 *a2, struct s_1417ec060_1 *a3, struct s_1417ec060_3 *a4)
{
    struct s_1417ec060_32 *v1, *v3, *v5;
    uint8_t v2;
    uint64_t v4, v6;
    uint32_t v7;
    void *v8;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if ((uint8_t)VCALL(a2, 130)(a2) /* likely */ != 0) {
        return;
    }
    if ((uint8_t)VCALL(a3, 130)(a3) /* likely */ != 0) {
        return;
    }
    v1 = (struct s_1417ec060_32 *)a2->f0x178_64;
    v2 = 0;
    if (v1 == NULL || (int8_t)v1->f0x1b8_8 < 0) {
        v3 = (struct s_1417ec060_32 *)a3->f0x178_64;
        if (v3 == NULL || (int8_t)v3->f0x1b8_8 < 0) {
            return;
        }
        v4 = (uint64_t)a2;
        a2 = a3;
        a3 = (struct s_1417ec060_1 *)v4;
    }
    v5 = (struct s_1417ec060_32 *)a3->f0x178_64;
    shadow_1 = (uint64_t)a3;
    if (v5 != NULL) {
        if ((int8_t)v5->f0x1b8_8 < 0) {
            v6 = (uint64_t)&shadow_1;
            v7 = 1;
            for (;;) {
                v8 = *(ptr_u *)v6;
                if ((uint32_t)VCALL(v8, 1)(v8) /* likely */ != 6) {
                    if ((uint32_t)VCALL(v8, 1)(v8) /* likely */ != 5) {
                        v2 = 1;
                        goto L_b19;
                    }
                }
                if (VCALL(v8, 43)(v8) /* likely */ != 0) {
                    v2 = 1;
                    break;
                }
                if (v7 == 1) break;
                v6 = v6 + 8;
                v7 = v7 - 1;
            }
        } else {
            v2 = 1;
        }
    }
L_b19:
    if ((*(uint32_u *)(a2->f0x178_64 + 444) & 0x300) == 0) {
        if (v2 == 0) {
            return;
        }
        if ((*(uint32_u *)(a3->f0x178_64 + 444) & 0x300) == 0) {
            return;
        }
    }
    if (v2 == 0) {
        if ((uint32_t)VCALL(a3, 1)(a3) /* likely */ != 6) {
            if ((uint32_t)VCALL(a3, 1)(a3) /* likely */ != 5) {
                return;
            }
        }
        sub_1418acaa0(a4->f0x520_64, a2, a3);
        return;
    }
    if (VCALL(a2, 43)(a2) /* likely */ != 0) {
        if (VCALL(a3, 43)(a3) /* likely */ == 0) {
            return;
        }
        if ((a2->f0x1a8_32 & 0x2000) != 0 || (a3->f0x1a8_32 & 0x2000) != 0) {
            if ((uint8_t)sub_1418ac770(a4, a2, a3) != 0) {
                sub_1418ad8c0(a4->f0x520_64, a2, a3);
            }
        }
    }
    return;
}
