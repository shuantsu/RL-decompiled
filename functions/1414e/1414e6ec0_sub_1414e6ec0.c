/* sub_1414e6ec0 @ 0x1414e6ec0
 * 142 bytes, 14 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e6f06 sub_14151f780
 *   0x1414e6f2c sub_14151f780
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414e6ec0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414e6ec0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414e6ec0_34 * */
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e6ec0_32) == 9, "");

struct s_1414e6ec0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e6ec0_33) == 28, "");

struct s_1414e6ec0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e6ec0_34) == 28, "");

// 0x1414e6ec0 sub_1414e6ec0 (142 bytes)
// likely: that there is no result (heuristic)
void sub_1414e6ec0(void *a1, uint64_t a2)
{
    struct s_1414e6ec0_32 *v1;
    struct s_1414e6ec0_33 *v2;
    uint32_t v3, v6;
    uint8_t v4;
    struct s_1414e6ec0_34 *v5;

    if (a2 == 0) {
        return;
    }
    v1 = a1 - 32 + a2 * 56;
    do {
        if ((v1->f0x8_8 & 2) == 0) {
            v2 = *(ptr_u *)((void *)v1 - 8);
            if (v2 != NULL) {
                v3 = v2->f0x18_32;
                if ((v3 & 0x3ffffff) != 0) {
                    v2->f0x18_32 = v3 - 1;
                    sub_14151f780(v2);
                }
            }
        }
        v4 = v1->f0x8_8 & 1;
        *(uint64_u *)((void *)v1 - 8) = 0;
        if (v4 != 0) goto continue_b10;
        v5 = (struct s_1414e6ec0_34 *)v1->f0x0_64;
        if (v5 == NULL) goto continue_b10;
        v6 = v5->f0x18_32;
        if ((v6 & 0x3ffffff) != 0) {
            v5->f0x18_32 = v6 - 1;
            sub_14151f780(v5);
        }
    continue_b10:
        v1->f0x0_64 = 0;
        v1 = (void *)v1 - 56;
        a2 = a2 - 1;
    } while (a2 != 0);
    return;
}
