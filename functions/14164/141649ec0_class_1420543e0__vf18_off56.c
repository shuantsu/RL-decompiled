/* class_1420543e0::vf18_off56 @ 0x141649ec0
 * name: class_1420543e0::vf18_off56 (vtable); C name class_1420543e0__vf18_off56
 * 58 bytes, 8 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141649eee sub_1415b0e40
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420543e0 (slot 18 of its table at +0x38, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 18 of 0x1420544b0 vtable_1420544b0 [code]
 * interface:
 *   signature: i8@rax class_1420543e0__vf18_off56(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415b0e40_1; /* likely: accessed elsewhere (types.h) */

struct s_1415b0e40_2; /* likely: accessed elsewhere (types.h) */

struct s_1415b0e40_0; /* likely: accessed elsewhere (types.h) */

// 0x141649ec0 class_1420543e0__vf18_off56 (58 bytes)
// likely: the result (heuristic)
int8_t class_1420543e0__vf18_off56(void *a1, struct s_1415b0e40_1 *a2)
{
    void *v1;
    struct s_1415b0e40_2 *v2;
    struct s_1415b0e40_0 *v3;

    v1 = a1 - 40;
    if (*(uint64_u *)v1 == 0 && *(uint64_u *)(a1 - 48) == 0) {
        return 0;
    }
    v2 = *(ptr_u *)(a1 - 32);
    v3 = *(ptr_u *)v1;
    if (v3 == NULL) {
        v3 = *(ptr_u *)(a1 - 48);
    }
    if (((uint8_t)(uint64_t)v3 & 1) != 0) {
        v3 = (void *)v3 - 1;
    }
    sub_1415b0e40(v3, a2, v2);
    return 0;
}
