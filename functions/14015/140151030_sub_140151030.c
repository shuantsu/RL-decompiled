/* sub_140151030 @ 0x140151030
 * 129 bytes, 5 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1401510c0, unwind sub_1401511a0, unwind sub_1401511d0
 * calls:
 *   0x14015108e class_141fff7e0::class_141fff7e0
 *   0x14015109b class_141fff7e0::class_141fff7e0
 *   0x1401510ac class_141fff7e0::class_141fff7e0
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142002818 g_142002818 stored
 * interface:
 *   signature: i64@rax sub_140151030(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (code the analysis does not follow may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142002818; /* likely: a class, its layout is in types.h; fields used here: f0x68_8 */

// 0x140151030 sub_140151030 (129 bytes)
// likely: the result; parameter a3 (heuristic)
uint64_t sub_140151030(struct class_142002818 *a1, void *a2, uint64_t a3)
{
    uint64_t local_48;

    local_48 = (uint64_t)a1;
    if (a2 != NULL) {
        for (;;) {
            a1->vt = (void *)&g_142002818;
            class_141fff7e0__ctor((struct class_141fff7e0 *)((uint64_t)a1 + 8));
            class_141fff7e0__ctor((struct class_141fff7e0 *)((uint64_t)a1 + 56));
            a1->f0x68_8 = 1;
            class_141fff7e0__ctor((struct class_141fff7e0 *)((uint64_t)a1 + 112));
            a1 = (void *)a1 + 160;
            if ((uint64_t)a2 == 1) {
                return (uint64_t)a1;
            }
            a2 = a2 - 1;
        }
    }
    return (uint64_t)a1;
}
