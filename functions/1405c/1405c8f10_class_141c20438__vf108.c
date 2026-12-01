/* class_141c20438::vf108 @ 0x1405c8f10
 * name: class_141c20438::vf108 (vtable); C name class_141c20438__vf108
 * 72 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405c8f4e class_141b7eaa0::vf108
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c20438 (slot 108, overrides class_141b7eaa0::vf108; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 108 of 0x141c20438 vtable_141c20438 [code]
 *   slot 108 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 108 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 108 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 * interface:
 *   signature: void class_141c20438__vf108(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf199 at 0x1405adcae, through class_141b7eaa0::vf108
 * virtual caller (likely): sub_1405c0cc0 at 0x1405c1223, through class_141b7eaa0::vf108
 * virtual caller (likely): sub_1405c0cc0 at 0x1405c12c9, through class_141b7eaa0::vf108
 * virtual caller (likely): class_141b7eaa0::vf100 at 0x1405c32ce, through class_141b7eaa0::vf108
 * virtual caller (likely): class_141b7eaa0::vf105 at 0x1405ca352, through class_141b7eaa0::vf108
 * virtual caller (likely): class_141b7eaa0::vf105 at 0x1405ca39c, through class_141b7eaa0::vf108
 * virtual caller (likely): class_141c20438::vf105 at 0x1405ca47b, through class_141c20438::vf108
 * virtual caller (likely): class_141c20438::vf105 at 0x1405ca4be, through class_141c20438::vf108
 * virtual callers: 9 more (xrefs --function)
 */
struct s_1405c8f10_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c8f10_2) == 12, "");

struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x398_64, f0x3a0_32 */

struct s_1405c7ee0_1; /* likely: accessed elsewhere (types.h) */

// 0x1405c8f10 class_141c20438__vf108 (72 bytes)
// likely: that there is no result (heuristic)
void class_141c20438__vf108(struct class_141c20438 *this, struct s_1405c7ee0_1 *a2, struct s_1405c8f10_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    uint64_t local_18;
    uint32_t local_10;

    v1 = a3->f0x8_32;
    v2 = a3->f0x0_64;
    local_10 = v1;
    this->f0x398_64 = v2;
    this->f0x3a0_32 = v1;
    v3 = a6;
    v4 = a5;
    local_18 = v2;
    class_141b7eaa0__vf108((struct class_141b7eaa0 *)this, a2, &local_18, a4, v4, v3);
    return;
}
