/* class_14207d4d0::vf22 @ 0x1417e4680
 * name: class_14207d4d0::vf22 (vtable); C name class_14207d4d0__vf22
 * 124 bytes, 6 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fdc85
 * calls:
 *   0x1417e46b7 (indirect)
 *   0x1417e46cd class_142099160::class_142099160
 *   0x1417e46e4 sub_1417e4830
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_14207d4d0 (slot 22, introduced)
 * vtable slots:
 *   slot 22 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: i64@rax class_14207d4d0__vf22(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14189ff00_2; /* likely: accessed elsewhere (types.h) */

struct s_141870f70_1; /* likely: accessed elsewhere (types.h) */

struct class_14207d4d0; /* likely: a class, its layout is in types.h */

struct class_142099160; /* likely: a class, its layout is in types.h */

// 0x1417e4680 class_14207d4d0__vf22 (124 bytes)
// likely: the result; parameter a4 (heuristic)
struct class_142099160 *class_14207d4d0__vf22(struct class_14207d4d0 *this, struct s_141870f70_1 *a2, struct s_14189ff00_2 *a3, uint64_t a4)
{
    void *v1;
    struct class_142099160 *v2;
    struct class_142099160 *v3;

    v1 = *(ptr_u *)&g_1425578d0;
    v2 = (struct class_142099160 *)VCALL(v1, 2)(v1, 400, 91, a4, 0xfffffffffffffffe) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_142099160 *)class_142099160__ctor(v2, a2, a3);
    }
    if (v3 != NULL) {
        sub_1417e4830(this, v3);
    }
    return v3;
}
