/* sub_141813510 @ 0x141813510
 * 388 bytes, 22 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141813541 sub_1417c0080
 *   0x14181357c (indirect)
 *   0x1418135ae sub_1417cf180
 *   0x1418135be sub_1417cf0f0
 *   0x1418135cb (indirect)
 *   0x1418135e0 (indirect)
 *   0x1418135f2 (indirect)
 *   0x141813602 (indirect)
 *   0x14181360f (indirect)
 *   0x141813622 (indirect)
 *   0x14181362e (indirect)
 *   0x14181365a (indirect)
 *   0x141813669 (indirect)
 *   0x141813672 sub_1418136a0
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141813510(i64 a0@rcx, i8 a1@rdx, i8 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14180e800_1 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141813510_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[88];
    uint64_t f0x90_64; /* struct s_141813510_32 * */
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141813510_0) == 153, "");

struct s_141813510_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct s_141813510_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141813510_32) == 480, "");

struct s_141813510_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141813510_33) == 8, "");

struct s_141813510_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141813510_34 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141813510_34) == 28, "");

// 0x141813510 sub_141813510 (388 bytes)
// likely: the result; parameter a4 (heuristic)
int8_t sub_141813510(struct s_141813510_0 *a1, uint8_t a2, uint8_t a3, uint64_t a4)
{
    struct s_141813510_32 *v1;
    struct s_141813510_33 *v2;
    void *v3, *v6, *v7, *v9, *v10, *v11, *v12;
    struct s_141813510_34 *v4;
    uint32_t v5;
    uint64_t v8;

    if (a1->f0x98_8 == 0) {
        return 1;
    }
    if ((uint8_t)sub_1417c0080((void *)a1 + 88, (uint32_t)-(int32_t)(a2 != 0)) /* likely */ == 0) {
        return 0;
    }
    v1 = (struct s_141813510_32 *)a1->f0x90_64;
    a1->f0x98_8 = 0;
    v2 = (struct s_141813510_33 *)v1->f0x1d8_64;
    v3 = (void *)a1->f0x30_64;
    v4 = (struct s_141813510_34 *)VCALL(v3, 51)(v3) /* likely */;
    while (v4 != NULL) {
        v5 = v4->f0x8_32;
        if (v5 == 0) {
            v6 = (void *)VCALL(v2, 92)(v2) /* likely */;
            if (v6 != NULL) {
                v7 = (void *)v4->f0x10_64;
                v8 = VCALL(v7, 13)(v7) /* likely */;
                v9 = *(ptr_u *)v6;
                if ((uint8_t)VTCALL(v9, 0)(v6, v9, v8 - 24) /* likely */ != 0) {
                    VCALL(v3, 30)(v3, v4->f0x10_64) /* likely */;
                    v10 = (void *)v4->f0x10_64;
                    v11 = (void *)VCALL(v10, 13)(v10) /* likely */;
                    if (v11 == NULL) goto continue_b15;
                    VCALL(v11, 0)(v11, 1) /* likely */;
                    goto continue_b15;
                }
            }
            v12 = (void *)v4->f0x10_64;
            VCALL(v12, 21)(v12) /* likely */;
        } else if (v5 == 1) {
            sub_1417cf0f0(v2, v4, __noarg, __noarg) /* likely */;
        } else if (v5 == 2) {
            sub_1417cf180(v2, v4, __noarg, __noarg) /* likely */;
        }
    continue_b15:
        v4 = (struct s_141813510_34 *)v4->f0x0_64;
    }
    if (a3 != 0) {
        VCALL(v3, 50)(v3) /* likely */;
    }
    VCALL(v3, 52)(v3, a4) /* likely */;
    sub_1418136a0(a1);
    return 1;
}
