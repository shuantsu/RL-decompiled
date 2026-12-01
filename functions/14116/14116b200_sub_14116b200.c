/* sub_14116b200 @ 0x14116b200
 * 174 bytes, 9 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14116b22b memset (import)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14116b200(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9 (likely), i8 a4@stack+0x28)  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14116b200 sub_14116b200 (174 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_14116b200(void *a1, void *a2, void *a3, int32_t a4, uint8_t a5)
{
    uint64_t v1, v2;
    uint32_t v3;
    void *v4, *v5, *v6, *v7, *v8, *v9;

    if (a5 == 0) {
        memset(a3, 0, (int64_t)a4 << 2) /* likely */;
    }
    v1 = (uint64_t)a1 + (uint64_t)a2;
    v2 = ((uint64_t)a2 & 0xfffffffffffffffc) + (uint64_t)a1;
    while ((uint64_t)a1 < v2) {
        v3 = *(uint32_u *)a1;
        a1 = a1 + 4;
        v4 = a3 + ((uint64_t)(uint8_t)v3 << 2);
        *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
        v5 = a3 + ((uint64_t)(uint8_t)(v3 >> 8) << 2);
        *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
        v6 = a3 + ((uint64_t)(uint8_t)(v3 >> 16) << 2);
        *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
        v7 = a3 + ((uint64_t)(v3 >> 16) >> 8 << 2);
        *(uint32_u *)v7 = *(uint32_u *)v7 + 1;
    }
    while ((uint64_t)a1 < v1) {
        v8 = a1 + 1;
        v9 = a3 + ((uint64_t)*(uint8_t *)a1 << 2);
        *(uint32_u *)v9 = *(uint32_u *)v9 + 1;
        a1 = v8;
    }
    return;
}
