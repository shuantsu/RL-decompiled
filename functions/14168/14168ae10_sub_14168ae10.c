/* sub_14168ae10 @ 0x14168ae10
 * 66 bytes, 8 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168ae2c (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14168ae10(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14168ae10 sub_14168ae10 (66 bytes)
void sub_14168ae10(void *a1, uint64_t a2)
{
    void *v1, *v2;

    v1 = *(ptr_u *)a1;
    if ((int32_t)a2 > -1) {
        if (*(int32_u *)(v1 + 124) < (int32_t)a2) {
            return;
        }
        VTCALL(v1, 2)(a1, a2) /* likely */; return;
    }
    v2 = v1 + 128;
    if (*(uint32_u *)v2 == 0 || *(int32_u *)(v1 + 124) >= 3) {
        VTCALL(v1, 2)(a1) /* likely */;
    }
    *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
    return;
}
