/* class_1420a59f0::class_1420a59f0 @ 0x1419690a0
 * name: class_1420a59f0::class_1420a59f0 (vtable); C name class_1420a59f0__ctor
 * 60 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a01fa0
 * calls:
 *   0x1419690b6 class_1420a59c0::class_1420a59c0 (3)
 *   0x1419690cd sub_14194c6d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420a59f0 g_1420a59f0 stored
 * constructor candidate of class_1420a59f0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420a59f0__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a59f0; /* likely: a class, its layout is in types.h */

// 0x1419690a0 class_1420a59f0__ctor (60 bytes)
// likely: the result (heuristic)
struct class_1420a59f0 *class_1420a59f0__ctor(struct class_1420a59f0 *this, void *a2)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    class_1420a59c0__ctor_3((struct class_1420a59c0 *)this, a2);
    this->vt = (void *)&g_1420a59f0;
    sub_14194c6d0((void *)this + 144);
    return this;
}
