/* class_141be84b0::vf108 @ 0x140542930
 * name: class_141be84b0::vf108 (vtable); C name class_141be84b0__vf108
 * 132 bytes, 1 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140542957 sub_1404a4c10
 *   0x14054298f class_141b7eaa0::vf108
 * tail calls:
 *   sub_1404a4c10
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141be84b0 (slot 108, overrides class_141b7eaa0::vf108) [likely]
 * vtable slots:
 *   slot 108 of 0x141be84b0 vtable_141be84b0 [code]
 * interface:
 *   signature: void class_141be84b0__vf108(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf199 at 0x1405adcae, through class_141b7eaa0::vf108
 * virtual caller (likely): sub_1405c0cc0 at 0x1405c1223, through class_141b7eaa0::vf108
 * virtual caller (likely): sub_1405c0cc0 at 0x1405c12c9, through class_141b7eaa0::vf108
 * virtual caller (likely): class_141b7eaa0::vf100 at 0x1405c32ce, through class_141b7eaa0::vf108
 * virtual caller (likely): class_141b7eaa0::vf105 at 0x1405ca352, through class_141b7eaa0::vf108
 * virtual caller (likely): class_141b7eaa0::vf105 at 0x1405ca39c, through class_141b7eaa0::vf108
 * virtual caller (likely): class_141b7eaa0::vf127 at 0x140834583, through class_141b7eaa0::vf108
 * virtual caller (likely): class_141b7eaa0::vf127 at 0x140834632, through class_141b7eaa0::vf108
 * virtual callers: 1 more (xrefs --function)
 */
struct class_141be84b0; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64 */

struct s_140542930_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140542930_2) == 12, "");

struct s_1405c7ee0_1; /* likely: accessed elsewhere (types.h) */

struct s_1404a4c10_0; /* likely: accessed elsewhere (types.h) */

// 0x140542930 class_141be84b0__vf108 (132 bytes)
// likely: that there is no result (heuristic)
void class_141be84b0__vf108(struct class_141be84b0 *this, struct s_1405c7ee0_1 *a2, struct s_140542930_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3;
    uint64_t local_18;
    uint32_t local_10;

    sub_1404a4c10(this->f0xe0_64);
    v1 = a3->f0x0_64;
    local_10 = a3->f0x8_32;
    v2 = a6;
    v3 = a5;
    local_18 = v1;
    class_141b7eaa0__vf108((struct class_141b7eaa0 *)this, a2, &local_18, a4, v3, v2);
    sub_1404a4c10(this->f0xe0_64); return;
}
