/* sub_140f3ddc0 @ 0x140f3ddc0
 * 45 bytes, 5 blocks, 11 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140f3ddc0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f3ddc0 sub_140f3ddc0 (45 bytes)
void sub_140f3ddc0(void *a1, uint64_t a2)
{
    void *v1, *v2;

    if ((uint32_t)a2 == 86) {
        v1 = a1 - 1272;
        VCALL(v1, 82)(v1, a2) /* likely */; return;
    }
    if ((uint32_t)a2 != 89) {
        return;
    }
    v2 = a1 - 1272;
    VCALL(v2, 83)(v2, a2) /* likely */; return;
}
