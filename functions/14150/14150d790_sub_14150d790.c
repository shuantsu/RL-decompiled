/* sub_14150d790 @ 0x14150d790
 * 118 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14150d7cc (indirect)
 *   0x14150d7dc sub_141376750
 *   0x14150d7fc (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14150d790(i64 a0@rcx, ...)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14150d790 sub_14150d790 (118 bytes)
// likely: that there is no result (heuristic)
void sub_14150d790(void *a1, ...)
{
    uint64_t rdx; // = rdx at entry
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    uint64_t v1;
    void *v2, *v3;
    uint8_t local_28[24];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = rdx;
    shadow_2 = r8;
    shadow_3 = r9;
    v1 = a1 == NULL ? 0 : (uint64_t)a1 - 24;
    v2 = (void *)((v1 == -24 ? 0 : v1) + 24);
    if ((uint8_t)VCALL(v2, 1)(v2, 0) /* likely */ != 0) {
        v3 = *(ptr_u *)(v1 + 32);
        if (v3 == NULL) {
            v3 = (void *)sub_141376750();
        }
        VCALL(v3, 1)(v3, local_28, shadow_1, &shadow_2, 0x24000) /* likely */;
    }
    return;
}
