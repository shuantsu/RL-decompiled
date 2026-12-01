/* sub_14165d200 @ 0x14165d200
 * 315 bytes, 19 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14165d260 sub_141625100
 *   0x14165d293 sub_14157ac90
 *   0x14165d2c9 sub_141543270
 *   0x14165d311 (indirect)
 *   0x14165d31b sub_141650390
 * structure: 10 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14165d200(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14165d200_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[247];
    uint64_t f0x1a8_64; /* struct s_14163fa10_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165d200_0) == 432, "");

struct s_14163fa10_2; /* likely: accessed elsewhere (types.h) */

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct s_14165d200_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165d200_32) == 36, "");

// 0x14165d200 sub_14165d200 (315 bytes)
// likely: the result (heuristic)
void *sub_14165d200(struct s_14165d200_0 *a1, void *a2, void *a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1;
    uint32_t v2, v5, v6, v8, v10, v12;
    struct s_14163fa10_2 *v3;
    uint8_t v4;
    struct s_14157ac90_1 *v7;
    struct s_14165d200_32 *v9;
    void *v11, *v13;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    v1 = a6;
    v2 = a5;
    v3 = (struct s_14163fa10_2 *)a1->f0x1a8_64;
    v4 = 0;
    local_28 = 0;
    local_20 = 0;
    sub_141625100(a1, a4, v3, &local_28, v2, v1, 1) /* likely */;
    v5 = local_28;
    if (a1->f0xb0_8 == 0) {
        v6 = v5 & 0x1f;
        if (v6 != 0) {
            v7 = (struct s_14157ac90_1 *)local_18;
            if (v6 - 12 > 3 || v7 != NULL) {
                sub_14157ac90(a3, v7);
                v8 = local_28;
                v4 = 1;
                goto L_b13;
            }
        }
    }
    v9 = *(ptr_u *)a3;
    if (v9 == NULL) {
        v8 = v5;
    } else {
        if (((uint8_t)(uint64_t)v9 & 1) == 0) {
            v10 = v9->f0x20_32;
            if ((v10 & 0x3fffff) == 0) {
                v8 = v5;
            } else {
                v9->f0x20_32 = v10 - 1;
                sub_141543270(v9);
                v8 = local_28;
            }
        } else {
            *(ptr_u *)a3 = (void *)v9 - 1;
            v8 = v5;
        }
        *(uint64_u *)a3 = 0;
    }
    if (a1->f0xb0_8 != 0) {
        a1->f0xb0_8 = 0;
    }
L_b13:
    *(uint8_t *)a2 = v4;
    if ((uint8_t)(v8 & 0x1f) < 10) {
        return a2;
    }
    if (((uint8_t)(v8 >> 9) & 1) == 0) {
        sub_141650390(&local_28);
    } else {
        v11 = (void *)local_20;
        v12 = *(uint32_u *)v11;
        *(uint32_u *)v11 = v12 - 1;
        if (v12 == 1) {
            v13 = *(ptr_u *)&g_14251f348;
            VCALL(v13, 12)(v13, v11) /* likely */;
        }
    }
    return a2;
}
