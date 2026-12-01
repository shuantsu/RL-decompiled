/* sub_141471050 @ 0x141471050
 * 78 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141471073 (indirect)
 *   0x141471087 strcpy_s (import)
 *   0x141471098 longjmp (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: ? sub_141471050(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141471050 sub_141471050 (78 bytes)
void sub_141471050(void *a1)
{
    void *v1;
    uint8_t local_108[32];
    uint8_t local_e8[208];
    uint64_t local_18;

    local_18 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_108;
    v1 = *(ptr_u *)a1;
    VTCALL(v1, 3)(a1, local_e8) /* likely */;
    strcpy_s(v1 + 168, 200, local_e8) /* likely */;
    longjmp(*(uint64_u *)(v1 + 368), 1) /* likely */;
    __trap("bp");
}
