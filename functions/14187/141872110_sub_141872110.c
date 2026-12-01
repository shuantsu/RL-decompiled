/* sub_141872110 @ 0x141872110
 * 150 bytes, 8 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ffc30
 * calls:
 *   0x141872140 (indirect)
 *   0x14187216c (indirect)
 *   0x14187217f class_1420a1288::class_1420a1288
 *   0x141872194 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_141872110(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h */

struct class_142093a48; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x40_64, f0x158_64 */

struct class_1420a1288; /* likely: a class, its layout is in types.h */

// 0x141872110 sub_141872110 (150 bytes)
// likely: that there is no result; parameter a3, a4 (heuristic)
void sub_141872110(struct class_142093a48 *a1, struct class_14207d4d0 *a2, void *a3, uint64_t a4)
{
    struct class_1420a1288 *v1, *v4;
    void *v2;
    struct class_1420a1288 *v3;

    v1 = (struct class_1420a1288 *)a1->f0x158_64;
    if (v1 != NULL) {
        v1->vt->vf1(v1, a2, a3, a4, 0xfffffffffffffffe) /* likely */;
        a1->f0x158_64 = 0;
    }
    a1->f0x40_64 = (uint64_t)a2;
    if (a2 != NULL) {
        v2 = *(ptr_u *)&g_1425578d0;
        v3 = (struct class_1420a1288 *)VCALL(v2, 2)(v2, 64, 140) /* likely */;
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v4 = (struct class_1420a1288 *)class_1420a1288__ctor(v3, a1);
        }
        a1->f0x158_64 = (uint64_t)v4;
        v4->vt->vf0(v4) /* likely */;
    } else {
        a1->f0x38_32 = a1->f0x38_32 & 0xfffffffe;
    }
    return;
}
