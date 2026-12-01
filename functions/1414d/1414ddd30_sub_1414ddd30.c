/* sub_1414ddd30 @ 0x1414ddd30
 * 385 bytes, 23 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ddd8c (indirect)
 *   0x1414ddd9f sub_141533150
 *   0x1414dddb8 (indirect)
 *   0x1414dddf3 sub_141533300
 *   0x1414dde14 sub_141522140
 *   0x1414dde21 sub_141517050
 *   0x1414dde32 sub_1414e77a0
 *   0x1414dde49 sub_14151f780
 *   0x1414dde69 sub_1414e77a0
 *   0x1414dde97 sub_14151f780
 * structure: 12 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1414ddd30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c8630_0 (likely: the first parameter of 58 functions, structs.tsv)
 */
struct s_141522140_1; /* likely: accessed elsewhere (types.h) */

struct s_1414ddd30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414ddd30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ddd30_0) == 240, "");

struct s_1414ddd30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ddd30_32) == 124, "");

struct s_1414ddd30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414ddd30_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ddd30_33) == 48, "");

struct s_1414ddd30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ddd30_34) == 32, "");

struct s_141533300_0; /* likely: accessed elsewhere (types.h) */

// 0x1414ddd30 sub_1414ddd30 (385 bytes)
// likely: the result (heuristic)
int8_t sub_1414ddd30(struct s_1414ddd30_0 *a1, void *a2, struct s_141522140_1 *a3)
{
    struct s_1414ddd30_32 *rbx; // = rbx at entry
    uint32_t v1, v2, v4, v6, v7;
    struct s_141533300_0 *v3;
    uint8_t v5;
    uint8_t local_48;
    uint8_t local_28;

    if (a2 == NULL || a3 == NULL) {
        return 0;
    }
    local_28 = 0;
    if ((uint8_t)VCALL(a2, 11)(a2, (void *)a1 + 232, *(uint64_u *)(*(uint64_u *)(a1->f0xe8_64 + 40) + 24) + 960, &local_28) /* likely */ != 0) {
        rbx = (struct s_1414ddd30_32 *)sub_141533150(&local_28, a1);
        if (rbx != NULL) {
            if ((uint32_t)VCALL(&rbx->f0x20_64, 2)((void *)rbx + 32) /* likely */ == 7) {
                rbx->f0x18_32 = (rbx->f0x18_32 + 1) & 0x8fffffff;
                v1 = rbx->f0x78_32;
                if (v1 != 0) {
                    v2 = 0;
                    do {
                        v3 = *(ptr_u *)(rbx->f0x70_64 + ((int64_t)(int32_t)v2 << 3));
                        if (v3 == NULL) goto continue_b9;
                        if (sub_141533300(v3, a1) != (uint64_t)a3) goto continue_b9;
                        v4 = rbx->f0x18_32;
                        if ((v4 & 0x3ffffff) != 0) {
                            rbx->f0x18_32 = v4 - 1;
                            sub_14151f780(rbx);
                        }
                        v5 = 0;
                        goto L_b15;
                    continue_b9:
                        v6 = v2 + 1;
                        v2 = v6;
                    } while (v2 < v1);
                }
                local_48 = 0;
                sub_141522140(&local_48, a3);
                sub_141517050(rbx, &local_48);
                if (local_48 >= 5) {
                    sub_1414e77a0(&local_48);
                }
                v7 = rbx->f0x18_32;
                if ((v7 & 0x3ffffff) != 0) {
                    rbx->f0x18_32 = v7 - 1;
                    sub_14151f780(rbx);
                }
            }
        }
    }
    v5 = 1;
L_b15:
    if (local_28 >= 5) {
        sub_1414e77a0(&local_28);
    }
    return v5;
}
