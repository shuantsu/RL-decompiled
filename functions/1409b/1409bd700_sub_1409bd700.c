/* sub_1409bd700 @ 0x1409bd700
 * 399 bytes, 29 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409bd748 sub_1404aba90
 *   0x1409bd777 sub_1409bd700
 *   0x1409bd794 sub_1404aba90
 *   0x1409bd7a2 sub_1409ae400
 *   0x1409bd7c0 sub_14071a960
 *   0x1409bd7e6 sub_1404aba90
 *   0x1409bd812 sub_1409bd700
 *   0x1409bd82c sub_14071a960
 *   0x1409bd876 sub_1404aba90
 *   0x1409bd884 sub_1409ae400
 * structure: 13 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1409bd700(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405a9ff0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_1409bd700_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409bd700_1) == 112, "");

struct s_1409ae400_0; /* likely: accessed elsewhere (types.h) */

struct s_1409bd700_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409bd700_32) == 12, "");

// 0x1409bd700 sub_1409bd700 (399 bytes)
// likely: the result (heuristic)
int32_t sub_1409bd700(struct s_1409ae400_0 *a1, struct s_1409bd700_1 *a2, int32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_1409bd700_32 *v1;
    void *v2, *v3, *v6;
    uint64_t v4, v5, v7;
    uint32_t v8;
    uint128_t local_28;

    v1 = (struct s_1409bd700_32 *)a5;
    v2 = (void *)(((int64_t)a3 << 6) + a2->f0x68_64);
    if (v2 == NULL) {
        return 1;
    }
    v3 = v2 + 36;
    if (*(uint32_u *)v3 == -1) {
        if (a4 != 0) {
            if (*(uint8_t *)(v2 + 54) == 0 || (*(uint8_t *)(v2 + 55) & 0x21) != 0) goto L_b14;
        }
        sub_1404aba90(v1, v2);
        v4 = sub_1409ae400(a1, v1, a2);
    } else {
        sub_1404aba90(v1, v2);
        if (a4 == 0) {
            v5 = 0;
        } else if (*(uint8_t *)(v2 + 54) == 0 || (*(uint8_t *)(v2 + 55) & 0x21) != 0) {
            v5 = 1;
        } else {
            v5 = 0;
        }
        v4 = sub_1409bd700(a1, a2, *(uint32_u *)v3, v5, v1) /* likely */;
    }
    if ((uint32_t)v4 == 0) {
        return 0;
    }
    sub_14071a960(v1, v1->f0x8_32 - 1, 1, 1);
L_b14:
    v6 = v2 + 40;
    if (*(uint32_u *)v6 == -1) {
        if (a4 != 0) {
            return 1;
        }
        if (*(uint8_t *)(v2 + 54) != 0 && (*(uint8_t *)(v2 + 55) & 0x21) == 0) {
            return 1;
        }
        local_28 = *(uint128_u *)v2 ^ u128(0x8000000080000000, 0x8000000080000000);
        sub_1404aba90(v1, &local_28);
        v7 = sub_1409ae400(a1, v1, a2);
    } else {
        local_28 = *(uint128_u *)v2 ^ u128(0x8000000080000000, 0x8000000080000000);
        sub_1404aba90(v1, &local_28);
        if (a4 != 0) {
            v8 = 1;
        } else if (*(uint8_t *)(v2 + 54) == 0 || (*(uint8_t *)(v2 + 55) & 0x21) != 0) {
            v8 = 0;
        } else {
            v8 = 1;
        }
        v7 = sub_1409bd700(a1, a2, *(uint32_u *)v6, v8, v1) /* likely */;
    }
    if ((uint32_t)v7 == 0) {
        return 0;
    }
    sub_14071a960(v1, v1->f0x8_32 - 1, 1, 1);
    return 1;
}
