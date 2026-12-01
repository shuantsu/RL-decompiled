/* class_141c20438::vf120 @ 0x140837fb0
 * name: class_141c20438::vf120 (vtable); C name class_141c20438__vf120
 * 62 bytes, 4 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140837fe4 class_141b7eaa0::vf120
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c20438 (slot 120, overrides class_141b7eaa0::vf120; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 120 of 0x141c20438 vtable_141c20438 [code]
 *   slot 120 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 120 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 120 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 * interface:
 *   signature: void class_141c20438__vf120(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf98 at 0x1405c2421, through class_141b7eaa0::vf120
 * virtual caller (likely): class_141b7eaa0::vf94 at 0x140759eac, through class_141b7eaa0::vf120
 * virtual caller (likely): class_141c20438::vf110 at 0x14075cc0c, through class_141c20438::vf120
 * virtual caller (likely): class_141c20438::vf128 at 0x140797055, through class_141c20438::vf120
 * virtual caller (likely): class_141c20438::vf247 at 0x14082cd29, through class_141c20438::vf120
 * virtual caller (likely): class_141c20438::vf245 at 0x14082dfdf, through class_141c20438::vf120
 * virtual caller (likely): class_141b7eaa0::vf121 at 0x1408308ec, through class_141b7eaa0::vf120
 * virtual caller (likely): class_141b7eaa0::vf127 at 0x1408346c2, through class_141b7eaa0::vf120
 * virtual callers: 2 more (xrefs --function)
 */
struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0xc9_8, f0x2c8_32 */

struct s_140837fb0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140837fb0_3) == 12, "");

// 0x140837fb0 class_141c20438__vf120 (62 bytes)
// likely: that there is no result (heuristic)
void class_141c20438__vf120(struct class_141c20438 *this, uint32_t a2, void *a3, struct s_140837fb0_3 *a4)
{
    uint32_t v1;
    uint64_t local_18;
    uint32_t local_10;

    if (this->f0xc9_8 != 1 && (uint8_t)a2 == 1) {
        this->f0x2c8_32 = this->f0x2c8_32 | 0x2000000;
    }
    v1 = a4->f0x8_32;
    local_18 = a4->f0x0_64;
    local_10 = v1;
    class_141b7eaa0__vf120((struct class_141b7eaa0 *)this, a2, a3, &local_18);
    return;
}
