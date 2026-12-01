/* class_141d6a538::vf115 @ 0x140bbdb80
 * name: class_141d6a538::vf115 (vtable); C name class_141d6a538__vf115
 * 74 bytes, 4 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bbdb89 sub_14073cea0
 *   0x140bbdb9c sub_14094d1d0
 *   0x140bbdbaf sub_14094d1d0
 * tail calls:
 *   sub_140955680
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141d6a538 (slot 115, overrides sub_14073cea0) [likely]
 * vtable slots:
 *   slot 115 of 0x141d6a538 vtable_141d6a538 [code]
 * interface:
 *   signature: void class_141d6a538__vf115(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf118 at 0x140739a3d, through class_141b7eaa0::vf115
 * virtual caller (likely): class_141b7eaa0::vf121 at 0x140830765, through class_141b7eaa0::vf115
 */
struct class_141d6a538; /* likely: a class, its layout is in types.h */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140955680_0; /* likely: accessed elsewhere (types.h) */

// 0x140bbdb80 class_141d6a538__vf115 (74 bytes)
// likely: that there is no result (heuristic)
void class_141d6a538__vf115(struct class_141d6a538 *this, uint32_t a2, uint64_t a3)
{
    struct s_14094d1d0_0 *v1;

    sub_14073cea0((struct class_141b7eaa0 *)this, a2, a3);
    v1 = *(ptr_u *)&g_1424ffc98;
    if (v1 != NULL) {
        if (sub_14094d1d0(v1, 0) != 0) {
            sub_140955680(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0), this); return;
        }
    }
    return;
}
