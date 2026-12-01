/* sub_141457390 @ 0x141457390
 * 173 bytes, 9 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414573d0 (indirect)
 *   0x141457404 class_1420153b0::class_1420153b0
 *   0x141457416 sub_141457440
 *   0x141457423 sub_14135f720
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141457390(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i8 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 17 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_141457440_1; /* likely: accessed elsewhere (types.h) */

struct class_1420153b0; /* likely: a class, its layout is in types.h */

// 0x141457390 sub_141457390 (173 bytes)
// likely: that there is no result (heuristic)
void sub_141457390(uint64_t a1, struct s_141457440_1 *a2, struct s_14135f680_0 *a3, struct s_14135f680_0 *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    uint64_t v1, v2;
    uint8_t v3;
    void *v4;
    struct class_1420153b0 *v5;
    struct class_1420153b0 *v6;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    if (a1 == 0) {
        return;
    }
    if (a3 == NULL) {
        return;
    }
    v4 = *(ptr_u *)&g_14251f348;
    v5 = (struct class_1420153b0 *)VCALL(v4, 10)(v4, 1032, 0) /* likely */;
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct class_1420153b0 *)class_1420153b0__ctor(v5, a1, a3, a4, v1, v2, v3);
    }
    sub_141457440(v6, a2);
    if (v6 != NULL) {
        sub_14135f720(v6);
    }
    return;
}
