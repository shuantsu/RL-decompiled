/* sub_141409b50 @ 0x141409b50
 * 232 bytes, 16 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141409b7d sub_1413741b0
 *   0x141409bce sub_1414779e0
 *   0x141409c27 (indirect)
 * structure: 9 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_141409b50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141409b50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141409b50_0) == 16, "");

struct s_141409b50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64; /* struct s_1414779e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141409b50_32) == 376, "");

struct s_1414779e0_0; /* likely: accessed elsewhere (types.h) */

// 0x141409b50 sub_141409b50 (232 bytes)
// likely: the result (heuristic)
int8_t sub_141409b50(struct s_141409b50_0 *a1, uint64_t a2, uint64_t a3)
{
    uint8_t v1;
    uint64_t v2, v3, v4, v5;
    struct s_1414779e0_0 *v6;
    void *v7, *v8, *v10;
    uint32_t v9;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    sub_1413741b0(&shadow_0);
    if (a1->f0x8_64 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        v3 = 0;
        v4 = 0;
        do {
            v5 = a1->f0x0_64 + v2;
            v6 = *(ptr_u *)(*(uint64_u *)v5 + 368);
            if (v6 == NULL) goto continue_b9;
            if (v3 <= a2) {
                if (a2 < *(uint64_u *)(v5 + 8) + v3) goto L_141409bc5;
                if (v3 < a2) {
                    v3 = v3 + *(uint64_u *)(v2 + a1->f0x0_64 + 8);
                    goto continue_b9;
                }
            }
            if (v3 >= a3) {
                v3 = v3 + *(uint64_u *)(v2 + a1->f0x0_64 + 8);
                goto continue_b9;
            }
        L_141409bc5:
            if ((uint8_t)sub_1414779e0(v6, a2 - v3, a3 - v3) != 0) {
                v1 = 1;
                goto L_b11;
            }
            v3 = v3 + *(uint64_u *)(v2 + a1->f0x0_64 + 8);
        continue_b9:
            v4 = v4 + 1;
            v2 = v2 + 16;
        } while (v4 < a1->f0x8_64);
        v1 = 0;
    }
L_b11:
    v7 = (void *)(shadow_0 & 0xfffffffffffffffc);
    v8 = v7 + 8;
    v9 = *(uint32_u *)v8;
    *(uint32_u *)v8 = v9 - 1;
    if (v9 == 1) {
        v10 = *(ptr_u *)&g_14251f348;
        VCALL(v10, 12)(v10, v7) /* likely */;
    }
    return v1;
}
