/* class_141d6a538::vf8 @ 0x140bbd270
 * name: class_141d6a538::vf8 (vtable); C name class_141d6a538__vf8
 * 99 bytes, 6 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bbd279 sub_1405c1700
 *   0x140bbd28c sub_14094d1d0
 *   0x140bbd29f sub_14094d1d0
 * tail calls:
 *   sub_140955680
 *   sub_140955680
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141d6a538 (slot 8, overrides sub_1405c1700) [likely]
 * vtable slots:
 *   slot 8 of 0x141d6a538 vtable_141d6a538 [code]
 * interface:
 *   signature: i64@rax class_141d6a538__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d6a538; /* likely: a class, its layout is in types.h; fields used here: f0x130_64 */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140955680_0; /* likely: accessed elsewhere (types.h) */

// 0x140bbd270 class_141d6a538__vf8 (99 bytes)
// likely: the result (heuristic)
uint64_t class_141d6a538__vf8(struct class_141d6a538 *this)
{
    uint64_t v1;
    struct s_14094d1d0_0 *v2;
    struct s_140955680_0 *v3;

    v1 = sub_1405c1700((struct class_141b7eaa0 *)this);
    v2 = *(ptr_u *)&g_1424ffc98;
    if (v2 != NULL) {
        v1 = sub_14094d1d0(v2, 0);
        if (v1 != 0) {
            return sub_140955680(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0), this);
        }
    }
    v3 = (struct s_140955680_0 *)this->f0x130_64;
    if (v3 == NULL) {
        return v1;
    }
    return sub_140955680(v3, this);
}
