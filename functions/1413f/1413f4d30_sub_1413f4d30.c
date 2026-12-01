/* sub_1413f4d30 @ 0x1413f4d30
 * 141 bytes, 12 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f4d6c (indirect)
 *   0x1413f4d77 class_142015948::class_142015948
 *   0x1413f4d89 sub_1413f4c50
 *   0x1413f4d96 sub_14135f700
 * tail calls:
 *   sub_1413f4bb0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413f4d30(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413f4bb0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1413f4bb0_0; /* likely: accessed elsewhere (types.h) */

struct class_142015948; /* likely: a class, its layout is in types.h */

// 0x1413f4d30 sub_1413f4d30 (141 bytes)
// likely: that there is no result (heuristic)
void sub_1413f4d30(struct s_1413f4bb0_0 *a1, uint64_t a2, uint8_t a3)
{
    void *v1;
    struct class_142015948 *v2;
    struct class_142015948 *v3;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    if (a2 == 0) {
        if (a3 == 0) {
            return;
        }
        sub_1413f4bb0(a1); return;
    }
    v1 = *(ptr_u *)&g_14251f348;
    shadow_2 = 578;
    v2 = (struct class_142015948 *)VCALL(v1, 14)(v1, a1, 400, &shadow_2) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_142015948 *)class_142015948__ctor(v2);
    }
    sub_1413f4c50(a1, v3);
    if (v3 != NULL) {
        sub_14135f700(v3);
    }
    if (a3 == 0) {
        return;
    }
    sub_1413f4bb0(a1); return;
}
