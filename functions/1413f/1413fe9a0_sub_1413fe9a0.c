/* sub_1413fe9a0 @ 0x1413fe9a0
 * 107 bytes, 6 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413fe9c5 sub_14135f680
 *   0x1413fe9e5 sub_1413fc970
 *   0x1413fe9fb sub_14137b5a0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413fe9a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfda10; /* likely: a class, its layout is in types.h */

// 0x1413fe9a0 sub_1413fe9a0 (107 bytes)
// likely: that there is no result (heuristic)
void sub_1413fe9a0(void *a1, uint64_t a2, struct class_141dfda10 *a3)
{
    void *v1;
    struct class_141dfda10 *v2;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    local_28 = 0;
    local_20 = (uint64_t)a3;
    if (a3 != NULL) {
        sub_14135f680(a3);
    }
    v1 = a1 + 56;
    local_18 = a2;
    local_10 = (uint64_t)&local_28;
    sub_1413fc970(v1, v1, &local_18);
    if (local_28 == 0) {
        v2 = (struct class_141dfda10 *)local_20;
        if (v2 != NULL) {
            sub_14137b5a0(v2);
        }
    }
    return;
}
