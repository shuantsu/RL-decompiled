/* sub_140ff04b0 @ 0x140ff04b0
 * 118 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff04dd (indirect)
 *   0x140ff0511 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ff04b0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff04b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[4];
    uint64_t f0x110_64; /* struct class_1658 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff04b0_0) == 280, "");

struct class_141ce7ab0; /* likely: a class, its layout is in types.h */

// 0x140ff04b0 sub_140ff04b0 (118 bytes)
// likely: that there is no result (heuristic)
void sub_140ff04b0(struct s_140ff04b0_0 *a1)
{
    uint64_t v1;
    void *v2;
    struct class_141ce7ab0 *v3;

    v1 = a1->f0x100_64;
    if (v1 != ((uint64_t)a1->f0x108_32 << 4) + v1) {
        do {
            v2 = *(ptr_u *)(v1 + 8);
            VCALL(v2, 1)(v2) /* likely */;
            v1 = v1 + 16;
        } while (v1 != ((uint64_t)a1->f0x108_32 << 4) + a1->f0x100_64);
    }
    v3 = (struct class_141ce7ab0 *)a1->f0x110_64;
    a1->f0x108_32 = 0;
    if (v3 != NULL) {
        v3->vt->vf1__purecall(v3) /* likely */;
        a1->f0x110_64 = 0;
    }
    return;
}
