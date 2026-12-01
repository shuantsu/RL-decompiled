/* sub_1403e30d0 @ 0x1403e30d0
 * 179 bytes, 3 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e3126 _localtime64_s (import)
 *   0x1403e316f __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1403e30d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403e30d0 sub_1403e30d0 (179 bytes)
// likely: that there is no result (heuristic)
void sub_1403e30d0(uint64_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v4;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = (void *)a8;
    local_78 = a1;
    _localtime64_s(&local_70, &local_78) /* likely */;
    *(uint32_u *)a2 = local_5c + 1900;
    *(uint32_u *)a3 = local_60 + 1;
    *(uint32_u *)a4 = local_64;
    *(uint32_u *)v1 = local_68;
    *(uint32_u *)v2 = local_6c;
    *(uint32_u *)v3 = local_70;
    if (v4 != NULL) {
        *(uint32_u *)v4 = local_58;
    }
    return;
}
