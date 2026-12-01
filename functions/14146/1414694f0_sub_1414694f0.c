/* sub_1414694f0 @ 0x1414694f0
 * 126 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141469510 sub_1414926d0
 *   0x141469528 (indirect)
 *   0x141469531 (indirect)
 *   0x14146954a (indirect)
 *   0x141469553 (indirect)
 *   0x14146955c sub_1413cc2a0
 * tail calls:
 *   sub_14147aae0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414694f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414926d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14147aae0_0; /* likely: accessed elsewhere (types.h) */

// 0x1414694f0 sub_1414694f0 (126 bytes)
// likely: that there is no result (heuristic)
void sub_1414694f0(void *a1, void *a2)
{
    void *v1, *v3, *v5, *v6, *v8, *v9;
    struct s_1414926d0_0 *v2;
    uint8_t v4, v7;
    uint128_t local_18;

    v1 = a1 - 304;
    v2 = *(ptr_u *)(a1 - 80);
    local_18 = *(uint128_u *)a2;
    sub_1414926d0(v2, a1 - 48);
    v3 = a1 - 195;
    v4 = *(uint8_t *)v3;
    if (v4 != 0) {
        v5 = v1 + ((uint64_t)v4 << 2);
        v6 = (void *)VCALL(v5, 4)(v5) /* likely */;
        VCALL(v6, 32)(v6) /* likely */;
    }
    v7 = *(uint8_t *)v3;
    if (v7 != 0) {
        v8 = v1 + ((uint64_t)v7 << 2);
        v9 = (void *)VCALL(v8, 4)(v8) /* likely */;
        VCALL(v9, 24)(v9) /* likely */;
    }
    sub_14147aae0(sub_1413cc2a0(v1)); return;
}
