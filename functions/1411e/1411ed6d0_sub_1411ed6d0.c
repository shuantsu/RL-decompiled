/* sub_1411ed6d0 @ 0x1411ed6d0
 * 124 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ed6d7 __chkstk
 *   0x1411ed6df sub_14120d4a0
 *   0x1411ed71a sub_1411ec580
 *   0x1411ed72f sub_1411ecb70
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1411ed6d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14120ced0_0 (likely: the first parameter of 6 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x1411ed6d0 sub_1411ed6d0 (124 bytes)
// likely: that there is no result (heuristic)
void sub_1411ed6d0(void *a1)
{
    uint64_t v1, v3;
    void *v2;

    __chkstk();
    v1 = sub_14120d4a0(a1);
    if (v1 != 0) {
        v2 = (void *)(v1 + 8);
        v3 = 18;
        do {
            sub_1411ec580(*(uint64_u *)v2, sub_1411ed530);
            *(uint64_u *)v2 = 0;
            v2 = v2 + 8;
            v3 = v3 - 1;
        } while (v3 != 0);
        sub_1411ecb70(*(uint64_u *)v1);
        *(uint64_u *)v1 = 0;
    }
    return;
}
