/* sub_1414e43a0 @ 0x1414e43a0
 * 179 bytes, 12 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e441b sub_1415245a0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414e43a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414e43a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e43a0_32) == 32, "");

struct s_1414e43a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1415245a0_1 * */
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e43a0_33) == 32, "");

struct s_1414e43a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e43a0_34) == 28, "");

struct s_1415245a0_1; /* likely: accessed elsewhere (types.h) */

// 0x1414e43a0 sub_1414e43a0 (179 bytes)
// likely: that there is no result (heuristic)
void sub_1414e43a0(void *a1, uint64_t a2, void *a3)
{
    struct s_1414e43a0_32 *v1;
    struct s_1414e43a0_33 *v2;
    void *v3;
    struct s_1414e43a0_34 *v4;
    struct s_1415245a0_1 *v5;

    if (a2 == 0) {
        return;
    }
    v1 = a1 + 24;
    v2 = a3 + 24;
    do {
        if ((uint64_t)v1 == 24) goto continue_b8;
        *(uint64_u *)((void *)v1 - 24) = *(uint64_u *)((void *)v2 - 24);
        v3 = (void *)v1 - 8;
        *(uint32_u *)((void *)v1 - 16) = *(uint32_u *)((void *)v2 - 16);
        v1->f0x8_8 = 0;
        v4 = *(ptr_u *)((void *)v2 - 8);
        *(ptr_u *)v3 = v4;
        if (v4 != NULL) {
            v4->f0x18_32 = (v4->f0x18_32 + 1) & 0x8fffffff;
        }
        v1->f0x0_64 = 0;
        v5 = (struct s_1415245a0_1 *)v2->f0x0_64;
        if (v5 != NULL) {
            sub_1415245a0(v3, v5, v2->f0x8_8 & 1);
        }
        v1->f0x10_64 = v2->f0x10_64;
        v1->f0x18_64 = v2->f0x18_64;
    continue_b8:
        v1 = (void *)v1 + 56;
        v2 = (void *)v2 + 56;
        a2 = a2 - 1;
    } while (a2 != 0);
    return;
}
