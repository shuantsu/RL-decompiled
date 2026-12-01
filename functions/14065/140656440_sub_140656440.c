/* sub_140656440 @ 0x140656440
 * 340 bytes, 28 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140656465 sub_14094d1d0
 *   0x140656486 (indirect)
 *   0x1406564e0 sub_1402d4070
 *   0x140656559 sub_140324820
 *   0x140656586 sub_140324820
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_140656440(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140656440_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140656440_1) == 66, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140656440_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1600];
    uint64_t f0x640_64; /* struct s_140656440_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140656440_32) == 1608, "");

struct s_140656440_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[656];
    uint64_t f0x298_64; /* struct s_140656440_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140656440_33) == 672, "");

struct s_140656440_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* struct s_140656440_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140656440_34) == 656, "");

struct s_140656440_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[760];
    uint64_t f0x2f8_64;
    uint64_t f0x300_64;
    uint64_t f0x308_64;
    uint8_t _pad_0x310[40];
    uint8_t f0x338_8;
    uint8_t f0x339_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140656440_35) == 826, "");

// 0x140656440 sub_140656440 (340 bytes)
// likely: the result (heuristic)
uint64_t sub_140656440(uint64_t a1, struct s_140656440_1 *a2)
{
    struct s_140656440_33 *v1;
    struct s_140656440_34 *v2;
    struct s_140656440_35 *v3;
    uint8_t v4;
    uint64_t v5, v7, v8, v9;
    uint32_t v6;

    v1 = *(ptr_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1600);
    while (v1 != NULL) {
        v2 = (struct s_140656440_34 *)VCALL(v1, 179)(v1) /* likely */;
        if (v2 == NULL) goto continue_b20;
        v3 = (struct s_140656440_35 *)v2->f0x288_64;
        if (v3 == NULL) goto continue_b20;
        v4 = v3->f0x338_8;
        if (v4 != a2->f0x40_8 || v3->f0x339_8 != a2->f0x41_8) goto continue_b20;
        if (v4 == 2 || v4 == 3) {
            if (v3->f0x2f8_64 == 0 || a2->f0x0_64 == 0) {
                v5 = v3->f0x300_64;
                if (v5 == 0) {
                    v6 = v3->f0x2f8_64 == a2->f0x0_64;
                } else {
                    v7 = a2->f0x8_64;
                    if (v7 == 0) {
                        v6 = v3->f0x2f8_64 == a2->f0x0_64;
                    } else if (v5 != v7 || v3->f0x308_64 != a2->f0x10_64) {
                        v6 = 0;
                    } else {
                        v6 = 1;
                    }
                }
            } else {
                v6 = v3->f0x2f8_64 == a2->f0x0_64;
            }
        } else if (v4 != 11) {
            v6 = v3->f0x2f8_64 == a2->f0x0_64;
        } else {
            v6 = (uint32_t)sub_1402d4070((void *)v3 + 808, (void *)a2 + 48);
        }
        if (v6 == 0) goto continue_b20;
        a2->f0x38_64 = 0;
        v8 = a2->f0x30_64;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
            a2->f0x30_64 = 0;
        }
        return (uint64_t)v2;
    continue_b20:
        v1 = (struct s_140656440_33 *)v1->f0x298_64;
    }
    a2->f0x38_64 = 0;
    v9 = a2->f0x30_64;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        a2->f0x30_64 = 0;
    }
    return 0;
}
