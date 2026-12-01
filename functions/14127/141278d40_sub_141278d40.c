/* sub_141278d40 @ 0x141278d40
 * 704 bytes, 26 blocks, 189 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141278d5a __chkstk
 *   0x141278da7 (indirect)
 *   0x141278dc3 sub_14127f910
 *   0x141278ddf (indirect)
 *   0x141278e0b (indirect)
 *   0x141278e29 sub_14127f690
 *   0x141278e44 sub_14127f910
 *   0x141278e64 sub_14127f5e0
 *   0x141278e8e (indirect)
 *   0x141278eaa sub_14127f5e0
 *   0x141278ec8 sub_14127f690
 *   0x141278eee sub_141279f10
 *   0x141278eff sub_1404e7ad0
 *   0x141278f1e sub_141279f10
 *   0x141278f2f sub_1404e7ad0
 *   0x141278f54 (indirect)
 *   0x141278f6f (indirect)
 *   0x141278f8f (indirect)
 *   0x141278faf (indirect)
 *   0x141278fd0 (indirect)
 * structure: 21 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141278d40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141278d40_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141278d40_3) == 44, "");

struct s_141278d40_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14126f5b0_1 * */
    uint64_t f0x18_64; /* struct s_141213fa0_0 * */
    uint64_t f0x20_64; /* struct s_1404e7ad0_0 * */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141278d40_2) == 44, "");

struct s_141278d40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14126f5b0_1 * */
    uint64_t f0x18_64; /* struct s_1404e7ad0_0 * */
    uint64_t f0x20_64; /* struct s_141213fa0_0 * */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141278d40_1) == 44, "");

struct s_141278d40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_141213fa0_1 * */
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64; /* struct s_14126f5b0_2 * */
    uint64_t f0x68_64; /* struct s_14127f9f0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141278d40_0) == 112, "");

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126f5b0_1; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_1; /* likely: accessed elsewhere (types.h) */

struct s_14126f5b0_2; /* likely: accessed elsewhere (types.h) */

struct s_14127f9f0_1; /* likely: accessed elsewhere (types.h) */

// 0x141278d40 sub_141278d40 (704 bytes)
// likely: the result (heuristic)
int32_t sub_141278d40(struct s_141278d40_0 *a1, struct s_141278d40_1 *a2, struct s_141278d40_2 *a3, struct s_141278d40_3 *a4, uint64_t a5)
{
    uint64_t v1, v8, v9, v10, v11, v12;
    struct s_1404e7ad0_0 *v2;
    struct s_141213fa0_0 *v3;
    struct s_14126f5b0_1 *v4;
    struct s_141213fa0_0 *v5;
    uint32_t v6;
    struct s_14126f5b0_1 *v7;

    v1 = a5;
    __chkstk();
    v2 = (struct s_1404e7ad0_0 *)a3->f0x20_64;
    v3 = (struct s_141213fa0_0 *)a2->f0x20_64;
    v4 = (struct s_14126f5b0_1 *)a2->f0x10_64;
    v5 = (struct s_141213fa0_0 *)a3->f0x18_64;
    if (a4->f0x28_32 == 0) {
    L_b24:
        v6 = 0;
    L_b25:
        return v6;
    }
    v7 = (struct s_14126f5b0_1 *)a3->f0x10_64;
    if ((uint32_t)VCALL(a1, 32)(a1, v7, a4->f0x10_64, v1) /* likely */ == 0) {
        return 0;
    }
    if ((uint32_t)sub_14127f910(v4, v7, a1->f0x60_64, a1->f0x40_64) == 0) {
        return 0;
    }
    if ((uint32_t)VCALL(a1, 32)(a1, v4, v4, v1) /* likely */ == 0) {
        return 0;
    }
    if ((uint32_t)VCALL(a1, 31)(a1, v5, a4->f0x10_64, a1->f0x68_64, v1) /* likely */ == 0) {
        return 0;
    }
    if ((uint32_t)sub_14127f690(v5, v5, 3, a1->f0x40_64) == 0) {
        return 0;
    }
    if ((uint32_t)sub_14127f910(a2->f0x10_64, v4, v5, a1->f0x40_64) == 0) {
        return 0;
    }
    if ((uint32_t)sub_14127f5e0(v2, v7, a1->f0x60_64, a1->f0x40_64) == 0) {
        return 0;
    }
    if ((uint32_t)VCALL(a1, 31)(a1, v3, a4->f0x10_64, v2, v1) /* likely */ == 0) {
        return 0;
    }
    if ((uint32_t)sub_14127f5e0(v3, a1->f0x68_64, v3, a1->f0x40_64) == 0) {
        return 0;
    }
    if ((uint32_t)sub_14127f690(a2->f0x20_64, v3, 2, a1->f0x40_64) == 0) {
        return 0;
    }
    do {
        if ((uint32_t)sub_141279f10(a2->f0x18_64, a1->f0x40_64, 0, v1) == 0) {
            return 0;
        }
    } while ((uint32_t)sub_1404e7ad0(a2->f0x18_64) != 0);
    do {
        if ((uint32_t)sub_141279f10(a3->f0x20_64, a1->f0x40_64, 0, v1) == 0) {
            return 0;
        }
    } while ((uint32_t)sub_1404e7ad0(a3->f0x20_64) != 0);
    v8 = *(uint64_u *)(a1->f0x0_64 + 280);
    if (v8 != 0) {
        v9 = a2->f0x18_64;
        if ((uint32_t)((fn_t)v8)(a1, v9, v9, v1) /* likely */ == 0) goto L_b24;
        v10 = a3->f0x20_64;
        if ((uint32_t)VCALL(a1, 35)(a1, v10, v10, v1) /* likely */ == 0) goto L_b24;
    }
    v11 = a2->f0x20_64;
    if ((uint32_t)VCALL(a1, 31)(a1, v11, v11, a2->f0x18_64, v1) /* likely */ != 0) {
        v12 = a2->f0x10_64;
        if ((uint32_t)VCALL(a1, 31)(a1, v12, v12, a2->f0x18_64, v1) /* likely */ != 0) {
            if ((uint32_t)VCALL(a1, 31)(a1, a3->f0x10_64, a4->f0x10_64, a3->f0x20_64, v1) /* likely */ != 0) {
                a2->f0x28_32 = 0;
                a3->f0x28_32 = 0;
                v6 = 1;
                goto L_b25;
            }
        }
    }
    return 0;
}
