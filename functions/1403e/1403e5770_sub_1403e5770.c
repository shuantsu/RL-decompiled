/* sub_1403e5770 @ 0x1403e5770
 * 180 bytes, 1 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e57c1 GetSystemTime (import)
 *   0x1403e580e __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1403e5770(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403e5770 sub_1403e5770 (180 bytes)
// likely: that there is no result (heuristic)
void sub_1403e5770(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v4;
    uint16_t local_68;
    uint16_t local_66;
    uint16_t local_64;
    uint16_t local_62;
    uint16_t local_60;
    uint16_t local_5e;
    uint16_t local_5c;
    uint16_t local_5a;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = (void *)a8;
    GetSystemTime(&local_68) /* likely */;
    *(uint32_u *)a1 = local_68;
    *(uint32_u *)a2 = local_66;
    *(uint32_u *)a3 = local_64;
    *(uint32_u *)a4 = local_62;
    *(uint32_u *)v1 = local_60;
    *(uint32_u *)v2 = local_5e;
    *(uint32_u *)v3 = local_5c;
    *(uint32_u *)v4 = local_5a;
    return;
}
