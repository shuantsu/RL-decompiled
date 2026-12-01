/* sub_141738f90 @ 0x141738f90
 * 149 bytes, 13 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141738fdb SwitchToThread (import)
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141738f90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141738f90_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141738f90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141738f90_1 * */
    uint64_t f0x30_64; /* struct s_141738f90_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141738f90_1) == 56, "");

struct s_141738f90_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_141738f90_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141738f90_0) == 16, "");

// 0x141738f90 sub_141738f90 (149 bytes)
// likely: that there is no result (heuristic)
void sub_141738f90(struct s_141738f90_0 *a1, struct s_141738f90_1 *a2)
{
    uint8_t v1, v4;
    int32_t v2;
    uint64_t v3;
    struct s_141738f90_1 *v5;

    v1 = a1->f0x0_8;
    a1->f0x0_8 = v1 == 0 ? 1 : v1;
    if ((uint8_t)-v1 != 0) {
        v2 = 1;
        do {
            if (v2 > 16) {
                SwitchToThread() /* likely */;
            } else {
                if (v2 != 0) {
                    v3 = v2;
                    do {
                        pause();
                        v3 = v3 - 1;
                    } while (v3 != 0);
                }
                v2 = v2 << 1;
            }
            v4 = a1->f0x0_8;
            a1->f0x0_8 = v4 == 0 ? 1 : v4;
        } while ((uint8_t)-v4 != 0);
    }
    a2->f0x28_64 = 0;
    v5 = (struct s_141738f90_1 *)a1->f0x8_64;
    a2->f0x30_64 = (uint64_t)v5;
    if (v5 == NULL) {
        a1->f0x8_64 = (uint64_t)a2;
    } else {
        v5->f0x28_64 = (uint64_t)a2;
        a1->f0x8_64 = (uint64_t)a2;
    }
    a1->f0x0_8 = 0;
    return;
}
