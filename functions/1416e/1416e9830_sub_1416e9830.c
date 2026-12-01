/* sub_1416e9830 @ 0x1416e9830
 * 151 bytes, 8 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e9884 memcpy (import)
 *   0x1416e989f (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: i64@rax sub_1416e9830(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416e9830 sub_1416e9830 (151 bytes)
// likely: the result (heuristic)
uint64_t sub_1416e9830(void *a1, int32_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v4, v6, v7, v8;
    void *v3, *v5;

    v1 = (((int64_t)a2 + 21) << 5) + (uint64_t)a1;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)(v1 + 24);
    v4 = *(uint64_u *)v3;
    v5 = (void *)(v1 + 16);
    v6 = *(uint64_u *)v5;
    if (v6 <= v4) {
        v7 = 0;
    } else {
        v8 = v6 - v4;
        v7 = a4 < v8 ? a4 : v8;
        memcpy(a3, v4 + v2, v7) /* likely */;
        *(uint64_u *)v3 = *(uint64_u *)v3 + v7;
    }
    if (*(uint64_u *)v3 == *(uint64_u *)v5) {
        ((fn_t)*(uint64_u *)&g_1423a8758)(*(uint64_u *)v1) /* likely */;
        *(uint64_u *)v1 = 0;
        *(uint64_u *)(v1 + 8) = 0;
        *(uint64_u *)v5 = 0;
        *(uint64_u *)v3 = 0;
    }
    return v7;
}
