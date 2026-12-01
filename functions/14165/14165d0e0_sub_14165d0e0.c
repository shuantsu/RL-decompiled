/* sub_14165d0e0 @ 0x14165d0e0
 * 285 bytes, 20 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14165d122 (indirect)
 *   0x14165d155 sub_14157ac90
 *   0x14165d188 sub_141543270
 *   0x14165d1d3 (indirect)
 *   0x14165d1ea sub_141650390
 * structure: 10 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_14165d0e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9 (likely), i64 a4@stack+0x28)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14165d0e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165d0e0_0) == 177, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct s_14165d0e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165d0e0_32) == 36, "");

// 0x14165d0e0 sub_14165d0e0 (285 bytes)
// likely: the result; parameter a4 (heuristic)
int8_t sub_14165d0e0(struct s_14165d0e0_0 *a1, void *a2, void *a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v10, *v12;
    uint64_t v2;
    uint32_t v3, v4, v6, v9, v11;
    struct s_14157ac90_1 *v5;
    uint8_t v7;
    struct s_14165d0e0_32 *v8;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    v1 = *(ptr_u *)a3;
    v2 = a5;
    local_28 = 0;
    local_20 = 0;
    VTCALL(v1, 12)(a3, &local_28, a4, v2, 1) /* likely */;
    v3 = local_28;
    if (a1->f0xb0_8 == 0) {
        v4 = v3 & 0x1f;
        if (v4 != 0) {
            v5 = (struct s_14157ac90_1 *)local_18;
            if (v4 - 12 > 3 || v5 != NULL) {
                sub_14157ac90(a2, v5);
                v6 = local_28;
                v7 = 1;
                goto L_b14;
            }
        }
    }
    v8 = *(ptr_u *)a2;
    if (v8 == NULL) {
        v6 = v3;
    } else {
        if (((uint8_t)(uint64_t)v8 & 1) == 0) {
            v9 = v8->f0x20_32;
            if ((v9 & 0x3fffff) == 0) {
                v6 = v3;
            } else {
                v8->f0x20_32 = v9 - 1;
                sub_141543270(v8);
                v6 = local_28;
            }
        } else {
            *(ptr_u *)a2 = (void *)v8 - 1;
            v6 = v3;
        }
        *(uint64_u *)a2 = 0;
    }
    if (a1->f0xb0_8 != 0) {
        a1->f0xb0_8 = 0;
    }
    v7 = 0;
L_b14:
    if ((uint8_t)(v6 & 0x1f) < 10) {
        return v7;
    }
    if (((uint8_t)(v6 >> 9) & 1) == 0) {
        sub_141650390(&local_28);
    } else {
        v10 = (void *)local_20;
        v11 = *(uint32_u *)v10;
        *(uint32_u *)v10 = v11 - 1;
        if (v11 == 1) {
            v12 = *(ptr_u *)&g_14251f348;
            VCALL(v12, 12)(v12, v10) /* likely */;
            return v7;
        }
    }
    return v7;
}
