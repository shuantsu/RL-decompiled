/* sub_140f2b430 @ 0x140f2b430
 * 102 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f2b445 sub_140efca70
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141eda310 slot 2, class_141edaba8 slot 2, class_141edb440 slot 2, class_141edc570 slot 2, class_141edce08 slot 2, class_141edd6a0 slot 2
 * vtable slots:
 *   slot 2 of 0x141edab68 vtable_141edab68 [code]
 *   slot 2 of 0x141edb400 vtable_141edb400 [code]
 *   slot 2 of 0x141edbc98 vtable_141edbc98 [code]
 *   slot 2 of 0x141edcdc8 vtable_141edcdc8 [code]
 *   slot 2 of 0x141edd660 vtable_141edd660 [code]
 *   slot 2 of 0x141eddf00 vtable_141eddf00 [code]
 * interface:
 *   signature: void sub_140f2b430(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f2b430_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2b430_0) == 448, "");

struct s_140efca70_1; /* likely: accessed elsewhere (types.h) */

// 0x140f2b430 sub_140f2b430 (102 bytes)
// likely: that there is no result (heuristic)
void sub_140f2b430(struct s_140f2b430_0 *a1)
{
    struct s_140efca70_1 *v1;
    void *v2;
    uint128_t v3;
    uint8_t local_48[64];

    v1 = (struct s_140efca70_1 *)sub_140efca70((void *)a1 - 1384, local_48);
    v2 = (void *)a1->f0x1b8_64;
    *(uint128_u *)((void *)a1 + 248) = *(uint128_u *)v1;
    *(uint128_u *)((void *)a1 + 264) = *(uint128_u *)((void *)v1 + 16);
    *(uint128_u *)((void *)a1 + 280) = *(uint128_u *)((void *)v1 + 32);
    v3 = *(uint128_u *)((void *)v1 + 48);
    *(uint128_u *)((void *)a1 + 296) = v3;
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 84)(v2, v3) /* likely */; return;
}
