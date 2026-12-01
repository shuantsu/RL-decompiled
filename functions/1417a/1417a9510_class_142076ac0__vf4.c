/* class_142076ac0::vf4 @ 0x1417a9510
 * name: class_142076ac0::vf4 (vtable); C name class_142076ac0__vf4
 * 141 bytes, 9 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fc71c
 * calls:
 *   0x1417a953f (indirect)
 *   0x1417a9552 class_14207d4d0::class_14207d4d0
 *   0x1417a9561 sub_1417e9e00
 *   0x1417a9572 (indirect)
 *   0x1417a958a (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_142076ac0 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x142076ac0 vtable_142076ac0 [code]
 * interface:
 *   signature: i64@rax class_142076ac0__vf4(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8 (unused), i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, rbp, rsi, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417df7d0_1; /* likely: accessed elsewhere (types.h) */

struct class_14207d4d0; /* likely: a class, its layout is in types.h */

// 0x1417a9510 class_142076ac0__vf4 (141 bytes)
// likely: the result (heuristic)
uint64_t class_142076ac0__vf4(uint64_t a1, struct s_1417df7d0_1 *a2, uint64_t a3, uint64_t a4)
{
    void *v1;
    struct class_14207d4d0 *v2;
    struct class_14207d4d0 *v3;
    uint64_t local_10;

    v1 = *(ptr_u *)&g_1425578d0;
    v2 = (struct class_14207d4d0 *)VCALL(v1, 2)(v1, 1936, 43, a4, 0xfffffffffffffffe) /* likely */;
    local_10 = (uint64_t)v2;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_14207d4d0 *)class_14207d4d0__ctor(v2, a2);
    }
    if ((uint8_t)sub_1417e9e00(v3) == 0) {
        if (v3 != NULL) {
            v3->vt->vf151(v3, 1) /* likely */;
        }
        v3 = NULL;
    } else {
        v3->vt->vf6(v3, (uint32_t)a4) /* likely */;
    }
    return (uint64_t)v3;
}
