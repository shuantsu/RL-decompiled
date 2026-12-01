/* sub_1417a7c70 @ 0x1417a7c70
 * 23 bytes, 3 blocks, 7 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_1417a7c70(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1417a7c70 sub_1417a7c70 (23 bytes)
void sub_1417a7c70(uint64_t a1)
{
    void *v1;

    if (a1 == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_1425578d0;
    VCALL(v1, 5)(v1, a1) /* likely */; return;
}
