/* class_142099af0::class_142099af0 @ 0x1418a2d80
 * name: class_142099af0::class_142099af0 (vtable); C name class_142099af0__ctor
 * 88 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ffe90, unwind sub_1419ffe9c
 * calls:
 *   0x1418a2db1 sub_1417bfff0
 *   0x1418a2dbf ResetEvent (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142099af0 g_142099af0 stored
 * constructor candidate of class_142099af0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142099af0__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142099af0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct class_142099b00; /* likely: a class, its layout is in types.h */

struct s_1417bfe10_0; /* likely: accessed elsewhere (types.h) */

// 0x1418a2d80 class_142099af0__ctor (88 bytes)
// likely: the result (heuristic)
struct class_142099af0 *class_142099af0__ctor(struct class_142099af0 *this, struct s_1417bfe10_0 *a2, struct class_142099b00 *a3)
{
    void *v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_142099af0;
    v1 = (void *)this + 8;
    sub_1417bfff0(v1, a2);
    this->f0x18_64 = (uint64_t)a3;
    ResetEvent(v1) /* likely */;
    return this;
}
