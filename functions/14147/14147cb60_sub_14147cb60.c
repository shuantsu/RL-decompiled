/* sub_14147cb60 @ 0x14147cb60
 * 113 bytes, 3 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14147cb98 (indirect)
 *   0x14147cbac class_142016300::class_142016300
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14147cb60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14147d050_2; /* likely: accessed elsewhere (types.h) */

struct class_142016300; /* likely: a class, its layout is in types.h */

// 0x14147cb60 sub_14147cb60 (113 bytes)
// likely: that there is no result (heuristic)
void sub_14147cb60(uint64_t a1, struct s_14147d050_2 *a2, uint64_t a3)
{
    void *v1;
    struct class_142016300 *v2;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 71;
    v1 = *(ptr_u *)&g_14251f348;
    v2 = (struct class_142016300 *)VCALL(v1, 14)(v1, a1, 152, &shadow_1) /* likely */;
    if (v2 == NULL) {
        return;
    }
    class_142016300__ctor(v2, a1, a2, a3);
    return;
}
