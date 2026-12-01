/* sub_14039dd70 @ 0x14039dd70
 * 139 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14039dd92 sub_140396550
 *   0x14039dda8 sub_1402ec010
 *   0x14039ddbc class_141a8c8f8::class_141a8c8f8 (2)
 *   0x14039ddc9 sub_1417096b8
 *   0x14039dde8 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b67e40 u"Exiting."
 * globals:
 *   0x1422b1420 g_1422b1420 read|write 8
 *   0x1423b0d78 g_1423b0d78 read|write 8
 *   0x1423b8df0 g_1423b8df0 write 8
 * interface:
 *   signature: void sub_14039dd70()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1402ec010_0; /* likely: accessed elsewhere (types.h) */

struct class_141a8c8f8; /* likely: a class, its layout is in types.h */

// 0x14039dd70 sub_14039dd70 (139 bytes)
// likely: that there is no result (heuristic)
void sub_14039dd70(void)
{
    struct s_140396550_0 *v1;
    struct s_1402ec010_0 *v2;
    struct class_141a8c8f8 *v3;
    void *v4;

    v1 = *(ptr_u *)&g_1422b1420;
    *(uint64_u *)&g_1423b8df0 = 0;
    sub_140396550(v1, 763, u"Exiting.") /* likely */;
    v2 = *(ptr_u *)&g_1423b0d78;
    if (v2 != NULL) {
        sub_1402ec010(v2);
        v3 = *(ptr_u *)&g_1423b0d78;
        if (v3 != NULL) {
            class_141a8c8f8__ctor_2(v3);
            sub_14038f780();
        }
        *(uint64_u *)&g_1423b0d78 = 0;
    }
    v4 = *(ptr_u *)&g_1422b1420;
    VCALL(v4, 3)(v4) /* likely */;
    *(uint64_u *)&g_1422b1420 = 0;
    return;
}
