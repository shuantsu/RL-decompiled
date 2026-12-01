/* sub_140548480 @ 0x140548480
 * 56 bytes, 4 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405484a9 (indirect)
 * tail calls:
 *   sub_1404f7240
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140548480(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140548480_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140548480_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140548480_0) == 88, "");

struct s_140548480_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140548480_32) == 12, "");

// 0x140548480 sub_140548480 (56 bytes)
// likely: that there is no result (heuristic)
void sub_140548480(struct s_140548480_0 *a1)
{
    struct s_140548480_32 *v1;
    uint32_t v2;

    v1 = (struct s_140548480_32 *)a1->f0x50_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        v1->f0x8_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1) /* likely */;
        }
    }
    sub_1404f7240(a1); return;
}
