/* class_142010d80::vf95 @ 0x1413d1be0
 * name: class_142010d80::vf95 (vtable); C name class_142010d80__vf95
 * 76 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d1bf9 sub_1413cdf70
 *   0x1413d1c11 (indirect)
 *   0x1413d1c1d (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142010d80 (slot 95, introduced; also inherited by 6 classes)
 * vtable slots:
 *   slot 95 of 0x142010d80 vtable_142010d80 [code]
 *   slot 95 of 0x142011168 vtable_142011168 [code]
 *   slot 95 of 0x1420159c0 vtable_1420159c0 [code]
 *   slot 95 of 0x142052d08 vtable_142052d08 [code]
 *   slot 95 of 0x142053880 vtable_142053880 [code]
 *   slot 95 of 0x142053f30 vtable_142053f30 [code]
 *   slot 95 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: void class_142010d80__vf95(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413d1be0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1413cdf70_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d1be0_1) == 88, "");

struct class_142010d80; /* likely: a class, its layout is in types.h; fields used here: f0x6d_8 */

struct s_1413cdf70_1; /* likely: accessed elsewhere (types.h) */

// 0x1413d1be0 class_142010d80__vf95 (76 bytes)
// likely: that there is no result (heuristic)
void class_142010d80__vf95(struct class_142010d80 *this, struct s_1413d1be0_1 *a2)
{
    struct s_1413cdf70_1 *v1;
    uint8_t v2;
    void *v3, *v4;

    v1 = (struct s_1413cdf70_1 *)a2->f0x50_64;
    if (v1 != NULL) {
        sub_1413cdf70(this, v1);
    }
    v2 = this->f0x6d_8;
    if (v2 != 0) {
        v3 = (void *)this + ((uint64_t)v2 << 2);
        v4 = (void *)VCALL(v3, 1)(v3) /* likely */;
        VCALL(v4, 14)(v4, a2) /* likely */;
    }
    return;
}
