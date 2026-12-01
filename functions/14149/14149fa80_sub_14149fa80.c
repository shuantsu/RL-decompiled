/* sub_14149fa80 @ 0x14149fa80
 * 121 bytes, 9 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14149facd sub_14139d2d0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14149fa80(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14149fa80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1016];
    uint64_t f0x3f8_64; /* pointer */
    uint64_t f0x400_64;
    uint64_t f0x408_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149fa80_0) == 1040, "");

struct class_14200d698; /* likely: a class, its layout is in types.h */

// 0x14149fa80 sub_14149fa80 (121 bytes)
// likely: that there is no result (heuristic)
void sub_14149fa80(struct s_14149fa80_0 *a1, uint64_t a2, struct class_14200d698 *a3)
{
    uint64_t v1, v2, v3, v4;
    void *v5;

    v1 = a1->f0x400_64 + 1;
    if (v1 >= a1->f0x400_64) {
        if (v1 > a1->f0x408_64) {
            v2 = (v1 >> 2) + v1;
            sub_14139d2d0((void *)a1 + 1016, __noarg, v2);
        }
    } else if (v1 < a1->f0x408_64 >> 1) {
        v3 = v1;
        sub_14139d2d0((void *)a1 + 1016, __noarg, v3);
    }
    v4 = a1->f0x3f8_64 - 8;
    a1->f0x400_64 = v1;
    v5 = (void *)(v4 + (v1 << 3));
    if (v5 != NULL) {
        *(ptr_u *)v5 = a3;
    }
    return;
}
