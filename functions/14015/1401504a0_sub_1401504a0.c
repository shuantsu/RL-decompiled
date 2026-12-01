/* sub_1401504a0 @ 0x1401504a0
 * 97 bytes, 4 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_140150180; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1401504d3 class_141fff7e0::class_141fff7e0 (18)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1401504a0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1401504a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct class_3644 * */
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401504a0_1) == 96, "");

struct class_141fff7e0; /* likely: a class, its layout is in types.h */

// 0x1401504a0 sub_1401504a0 (97 bytes)
// likely: that there is no result (heuristic)
void sub_1401504a0(uint64_t a1, struct s_1401504a0_1 *a2)
{
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    uint64_t v1;
    struct class_141fff7e0 *v2;
    struct s_1401504a0_1 *v3;

    v1 = a2->f0x58_64;
    v2 = (struct class_141fff7e0 *)a2->f0x50_64;
    v3 = a2;
    while (v1 != 0) {
        class_141fff7e0__ctor_18(v2, v3, r8, r9) /* likely */;
        v2 = (void *)v2 + 144;
        v3 = (struct s_1401504a0_1 *)__clobbered_rdx;
        r8 = __clobbered_r8;
        r9 = __clobbered_r9;
        v1 = v1 - 144;
    }
    a2->f0x40_64 = a2->f0x38_64;
    return;
}
