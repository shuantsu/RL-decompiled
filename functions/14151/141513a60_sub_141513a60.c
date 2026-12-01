/* sub_141513a60 @ 0x141513a60
 * 360 bytes, 23 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141513a91 (indirect)
 *   0x141513abc sub_141521110
 *   0x141513b3f sub_141513330
 *   0x141513b64 sub_14151f780
 *   0x141513b86 sub_14151f780
 *   0x141513bba sub_1414e77a0
 * structure: 11 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141513a60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused, likely), i32 a3@r9 (likely), i32 a4@stack+0x28)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c8630_0 (likely: the first parameter of 58 functions, structs.tsv)
 */
struct s_141521110_2; /* likely: accessed elsewhere (types.h) */

struct s_141513a60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141513a60_1) == 40, "");

struct s_141513a60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141513a60_32) == 28, "");

struct s_141513a60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141513a60_33) == 28, "");

// 0x141513a60 sub_141513a60 (360 bytes)
// likely: the result; parameter a3, a4; the types of 1 variable (heuristic)
void *sub_141513a60(struct s_141521110_2 *a1, struct s_141513a60_1 *a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    uint64_t v1;
    uint8_t v2, v3, v7, v8;
    void *v4;
    struct s_141513a60_33 *v5;
    struct s_141513a60_32 *v6;
    bool v9;
    uint32_t v10, v11;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48;
    uint8_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28;

    local_40 = 0;
    v1 = VCALL(&a2->f0x20_64, 4)((void *)a2 + 32, a1, a3, &local_40) /* likely */;
    v2 = local_40;
    if ((uint8_t)v1 == 0) {
        v3 = v2;
        v4 = NULL;
    } else {
        if (v2 == 8) {
            v5 = (struct s_141513a60_33 *)local_38;
            local_48 = 0;
            local_58 = (uint64_t)v5;
            if (v5 != NULL) {
                v5->f0x18_32 = v5->f0x18_32 + 1;
                v5->f0x18_32 = v5->f0x18_32 & 0x8fffffff;
            }
            v6 = (struct s_141513a60_32 *)local_30;
            local_50 = 0;
            if (v6 == NULL) {
                v7 = 0;
                v6 = NULL;
            } else {
                v8 = local_28 & 1;
                local_50 = (uint64_t)v6;
                v9 = v8 != 0;
                v7 = v9;
                local_48 = v9;
                if (!v9) {
                    v6->f0x18_32 = v6->f0x18_32 + 1;
                    v6->f0x18_32 = v6->f0x18_32 & 0x8fffffff;
                }
            }
        } else {
            if (v2 != 11) {
                v3 = v2;
                v4 = NULL;
                goto L_b19;
            }
            sub_141521110(&local_40, &local_58, a1);
            v7 = local_48;
            v5 = (struct s_141513a60_33 *)local_58;
            v6 = (struct s_141513a60_32 *)local_50;
        }
        v4 = (void *)sub_141513330(a1, &local_58, a4, a5) /* likely */;
        if ((v7 & 2) == 0 && v5 != NULL) {
            v10 = v5->f0x18_32;
            if ((v10 & 0x3ffffff) != 0) {
                v5->f0x18_32 = v10 - 1;
                sub_14151f780(v5);
            }
        }
        if ((v7 & 1) == 0 && v6 != NULL) {
            v11 = v6->f0x18_32;
            if ((v11 & 0x3ffffff) != 0) {
                v6->f0x18_32 = v11 - 1;
                sub_14151f780(v6);
            }
        }
        v3 = local_40;
    }
L_b19:
    if (v3 >= 5) {
        sub_1414e77a0(&local_40);
    }
    return v4;
}
