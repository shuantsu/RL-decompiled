/* sub_140613830 @ 0x140613830
 * 106 bytes, 6 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14061385d (indirect)
 *   0x140613878 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1708 g_1423c1708 read 4
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: i32@rax sub_140613830(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c49ad8; /* likely: a class, its layout is in types.h; fields used here: f0x7c_32, f0xa0_32, f0xa4_64, f0x458_32 */

struct s_140613830_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140613830_32) == 1888, "");

// 0x140613830 sub_140613830 (106 bytes)
// likely: the result (heuristic)
int32_t sub_140613830(struct class_141c49ad8 *a1)
{
    struct s_140613830_32 *v1;
    void *v2, *v3;

    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 != NULL && *(uint32_u *)&g_1423c1708 == 0) {
        v2 = (void *)v1->f0x758_64;
        if (v2 != NULL) {
            v3 = (void *)VCALL(v2, 85)(v2) /* likely */;
            if (v3 != NULL) {
                VCALL(v3, 88)(v3, a1) /* likely */;
            }
        }
    }
    a1->f0x7c_32 = a1->f0x7c_32 & 0xfffffffb;
    a1->f0xa4_64 = 0;
    a1->f0xa0_32 = 0;
    a1->f0x458_32 = 0;
    return 0;
}
