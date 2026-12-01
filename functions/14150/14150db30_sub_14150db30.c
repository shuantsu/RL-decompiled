/* sub_14150db30 @ 0x14150db30
 * 141 bytes, 9 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14150db78 (indirect)
 *   0x14150db8b sub_1414d64f0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14150db30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14150db30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150db30_0) == 128, "");

struct s_1414d64f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414d64f0_1; /* likely: accessed elsewhere (types.h) */

// 0x14150db30 sub_14150db30 (141 bytes)
// likely: that there is no result (heuristic)
void sub_14150db30(struct s_14150db30_0 *a1, void *a2)
{
    uint64_t v1, v2, v3;
    struct s_1414d64f0_0 *v4;
    struct s_1414d64f0_0 *v5;

    v1 = a1->f0x78_64;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = v2 << 3;
        if (*(uint64_u *)(a1->f0x70_64 + v3) == 0) goto continue_b7;
        v4 = (struct s_1414d64f0_0 *)VCALL(a2, 10)(a2, 32, 0) /* likely */;
        if (v4 == NULL) {
            v5 = NULL;
        } else {
            v5 = (struct s_1414d64f0_0 *)sub_1414d64f0(v4, *(uint64_u *)(a1->f0x70_64 + v3));
        }
        *(ptr_u *)(a1->f0x70_64 + v3) = v5;
    continue_b7:
        v2 = v2 + 1;
    } while (v2 < v1);
    return;
}
