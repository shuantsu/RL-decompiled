/* class_1420730a8::class_1420730a8 (2) @ 0x141771ff0
 * name: class_1420730a8::class_1420730a8 (2) (vtable); C name class_1420730a8__ctor_2
 * 97 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14177201d sub_14179e740
 *   0x141772023 sub_141747170
 *   0x141772032 (indirect)
 * tail calls:
 *   class_142074a38::class_142074a38 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420730a8 g_1420730a8 stored
 * constructor candidate of class_1420730a8 [likely: installs]
 * interface:
 *   signature: void class_1420730a8__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420730a8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_1417a2a60_0; /* likely: accessed elsewhere (types.h) */

// 0x141771ff0 class_1420730a8__ctor_2 (97 bytes)
// likely: that there is no result (heuristic)
void class_1420730a8__ctor_2(struct class_1420730a8 *this)
{
    struct s_1417a2a60_0 *v1;
    void *v2;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_1420730a8;
    v1 = (struct s_1417a2a60_0 *)this->f0x20_64;
    if (v1 != NULL) {
        sub_1417a2a60(v1);
        v2 = (void *)sub_141747170();
        VCALL(v2, 3)(v2, v1) /* likely */;
        this->f0x20_64 = 0;
    }
    class_142074a38__ctor_2((struct class_142074a38 *)this); return;
}
