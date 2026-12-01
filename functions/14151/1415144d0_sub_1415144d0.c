/* sub_1415144d0 @ 0x1415144d0
 * 69 bytes, 9 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415144eb sub_1414e77a0
 *   0x141514500 sub_1415147e0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415144d0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414d7400_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1415144d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1415144d0_32 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415144d0_0) == 16, "");

struct s_1415144d0_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415144d0_32) == 1, "");

// 0x1415144d0 sub_1415144d0 (69 bytes)
// likely: that there is no result (heuristic)
void sub_1415144d0(struct s_1415144d0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_1415144d0_32 *v2;

    if (a2 == 0) {
        return;
    }
    v1 = a2;
    do {
        v2 = (struct s_1415144d0_32 *)a1->f0x0_64;
        if (v2->f0x0_8 >= 5) {
            sub_1414e77a0(v2);
        }
        a1->f0x0_64 = a1->f0x0_64 - 32;
        if (a1->f0x0_64 < a1->f0x8_64) {
            sub_1415147e0(a1);
        }
        v1 = v1 - 1;
    } while (v1 != 0);
    return;
}
