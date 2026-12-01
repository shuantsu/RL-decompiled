/* sub_14146d6a0 @ 0x14146d6a0
 * 89 bytes, 6 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146d6d9 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14146d6a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14146d6a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64; /* struct class_4041 * */
    uint8_t f0x110_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146d6a0_0) == 273, "");

struct class_14201c998; /* likely: a class, its layout is in types.h */

// 0x14146d6a0 sub_14146d6a0 (89 bytes)
// likely: the result (heuristic)
int8_t sub_14146d6a0(struct s_14146d6a0_0 *a1, struct class_14201c998 *a2)
{
    struct class_14201c998 *v1;
    bool v2;

    v1 = (struct class_14201c998 *)a1->f0x108_64;
    if (v1 == a2) {
        v2 = a2 != NULL;
        a1->f0x110_8 = v2;
        return v2;
    }
    if (v1 != NULL) {
        if (a1->f0x110_8 != 0) {
            a1->f0x110_8 = 0;
            v1->vt->vf0(v1, 1) /* likely */;
        }
    }
    a1->f0x108_64 = (uint64_t)a2;
    v2 = a2 != NULL;
    a1->f0x110_8 = v2;
    return v2;
}
