/* sub_140c14560 @ 0x140c14560
 * 240 bytes, 11 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419de910, unwind sub_1419de930
 * calls:
 *   0x140c14586 (indirect)
 *   0x140c14591 sub_14038f5c0
 *   0x140c145bf class_141d8c7c8::class_141d8c7c8
 *   0x140c145d1 sub_14038f5c0
 *   0x140c145f4 class_141d8c990::class_141d8c990
 *   0x140c145fe (indirect)
 *   0x140c14609 sub_14038f5c0
 *   0x140c1462c class_141d8c990::class_141d8c990
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140c14560(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bdb400_2; /* likely: accessed elsewhere (types.h) */

struct class_141d8c7c8; /* likely: a class, its layout is in types.h */

struct class_141d8c990; /* likely: a class, its layout is in types.h */

// 0x140c14560 sub_140c14560 (240 bytes)
// likely: the result (heuristic)
uint64_t sub_140c14560(void *a1, struct s_140bdb400_2 *a2, void *a3)
{
    uint64_t v1, v2, v5;
    struct class_141d8c990 *v3;
    struct class_141d8c990 *v4, *v8;
    struct class_141d8c7c8 *v6;
    struct class_141d8c7c8 *v7;

    v1 = *(uint64_u *)(*(uint64_u *)a1 + 40);
    if (*(uint32_u *)a3 == 0) {
        v2 = ((fn_t)v1)(a1, a2) /* likely */;
        v3 = (struct class_141d8c990 *)sub_14038f5c0(240) /* likely */;
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v4 = (struct class_141d8c990 *)class_141d8c990__ctor(v3, v2, 2, a2, a3);
        }
    } else {
        v5 = ((fn_t)v1)(a1, a2) /* likely */;
        v6 = (struct class_141d8c7c8 *)sub_14038f5c0(136) /* likely */;
        if (v6 == NULL) {
            v7 = NULL;
        } else {
            v7 = (struct class_141d8c7c8 *)class_141d8c7c8__ctor(v6, v5, 2, a2, 0, a3 + 88);
        }
        v8 = (struct class_141d8c990 *)sub_14038f5c0(240) /* likely */;
        if (v8 == NULL) {
            v4 = NULL;
        } else {
            v4 = (struct class_141d8c990 *)class_141d8c990__ctor(v8, v7, 2, a2, a3);
        }
    }
    return (uint64_t)v4;
}
