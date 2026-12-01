/* class_141e46070::vf9 @ 0x140dd1e10
 * name: class_141e46070::vf9 (vtable); C name class_141e46070__vf9
 * 98 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd1e34 sub_140396550
 *   0x140dd1e3c sub_1403a7810
 *   0x140dd1e4d sub_140dd13f0
 *   0x140dd1e5a sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e44680 u"UHttpResponseWindows::BeginDestroy called: %p"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141e46070 (slot 9, overrides sub_1403a7810) [likely]
 * vtable slots:
 *   slot 9 of 0x141e46070 vtable_141e46070 [code]
 * interface:
 *   signature: i64@rax class_141e46070__vf9(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e46070; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140dd13f0_0; /* likely: accessed elsewhere (types.h) */

// 0x140dd1e10 class_141e46070__vf9 (98 bytes)
// likely: the result (heuristic)
uint64_t class_141e46070__vf9(struct class_141e46070 *this)
{
    uint64_t v1;
    struct s_140dd13f0_0 *v2;

    sub_140396550(*(uint64_u *)&g_1422b1420, 216, u"UHttpResponseWindows::BeginDestroy called: %p", this->f0x60_64) /* likely */;
    v1 = sub_1403a7810(this);
    v2 = (struct s_140dd13f0_0 *)this->f0x60_64;
    if (v2 != NULL) {
        sub_140dd13f0(v2);
        v1 = sub_14038f780();
    }
    this->f0x60_64 = 0;
    return v1;
}
