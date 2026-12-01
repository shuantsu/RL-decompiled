/* sub_14151fc20 @ 0x14151fc20
 * 326 bytes, 21 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14151fc7e (indirect)
 *   0x14151fc8d sub_141533150
 *   0x14151fca2 (indirect)
 *   0x14151fcd3 sub_141533300
 *   0x14151fcf7 sub_14151f780
 *   0x14151fd14 sub_1414e77a0
 *   0x14151fd38 sub_14151fa20
 *   0x14151fd4f sub_14151f780
 * structure: 11 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14151fc20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c8630_0 (likely: the first parameter of 58 functions, structs.tsv)
 */
struct s_14151fc20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_14151fc20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151fc20_0) == 240, "");

struct s_14151fc20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151fc20_32) == 124, "");

struct s_14151fc20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14151fc20_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151fc20_33) == 48, "");

struct s_14151fc20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151fc20_34) == 32, "");

struct s_141533300_0; /* likely: accessed elsewhere (types.h) */

// 0x14151fc20 sub_14151fc20 (326 bytes)
// likely: the result (heuristic)
int8_t sub_14151fc20(struct s_14151fc20_0 *a1, void *a2, uint64_t a3)
{
    struct s_14151fc20_32 *rbx; // = rbx at entry
    int32_t v1;
    int64_t v2;
    uint32_t v3, v5, v7;
    struct s_141533300_0 *v4;
    uint8_t v6;
    uint8_t local_28;

    if (a2 == NULL || a3 == 0) {
        return 0;
    }
    local_28 = 0;
    if ((uint8_t)VCALL(a2, 11)(a2, (void *)a1 + 232, *(uint64_u *)(*(uint64_u *)(a1->f0xe8_64 + 40) + 24) + 960, &local_28) /* likely */ != 0) {
        rbx = (struct s_14151fc20_32 *)sub_141533150(&local_28, a1);
        if (rbx != NULL) {
            if ((uint32_t)VCALL(&rbx->f0x20_64, 2)((void *)rbx + 32) /* likely */ == 7) {
                rbx->f0x18_32 = (rbx->f0x18_32 + 1) & 0x8fffffff;
                v1 = rbx->f0x78_32 - 1;
                if (v1 >= 0) {
                    v2 = v1;
                    v3 = v1;
                    do {
                        v4 = *(ptr_u *)(rbx->f0x70_64 + (v2 << 3));
                        if (v4 == NULL) goto continue_b8;
                        if (sub_141533300(v4, a1) != a3) goto continue_b8;
                        sub_14151fa20(rbx, v3, 1);
                        v5 = rbx->f0x18_32;
                        if ((v5 & 0x3ffffff) != 0) {
                            rbx->f0x18_32 = v5 - 1;
                            sub_14151f780(rbx);
                        }
                        v6 = 1;
                        goto L_b12;
                    continue_b8:
                        v2 = v2 - 1;
                        v3 = v3 - 1;
                    } while (v2 > -1);
                }
                v7 = rbx->f0x18_32;
                if ((v7 & 0x3ffffff) != 0) {
                    rbx->f0x18_32 = v7 - 1;
                    sub_14151f780(rbx);
                }
            }
        }
    }
    v6 = 0;
L_b12:
    if (local_28 >= 5) {
        sub_1414e77a0(&local_28);
    }
    return v6;
}
