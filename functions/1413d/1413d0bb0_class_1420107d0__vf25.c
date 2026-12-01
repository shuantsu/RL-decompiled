/* class_1420107d0::vf25 @ 0x1413d0bb0
 * name: class_1420107d0::vf25 (vtable); C name class_1420107d0__vf25
 * 182 bytes, 11 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d0c27 (indirect)
 *   0x1413d0c34 sub_1413cb370
 *   0x1413d0c43 (indirect)
 *   0x1413d0c58 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420107d0 (slot 25, introduced; also inherited by 13 classes)
 * vtable slots:
 *   slot 25 of 0x1420107d0 vtable_1420107d0 [code]
 *   slot 25 of 0x142010a78 vtable_142010a78 [code]
 *   slot 25 of 0x142010d80 vtable_142010d80 [code]
 *   slot 25 of 0x142011168 vtable_142011168 [code]
 *   slot 25 of 0x142011a40 vtable_142011a40 [code]
 *   slot 25 of 0x1420133e0 vtable_1420133e0 [code]
 *   slot 25 of 0x1420159c0 vtable_1420159c0 [code]
 *   slot 25 of 0x14201ade0 vtable_14201ade0 [code]
 *   slot 25 of 0x142052058 vtable_142052058 [code]
 *   slot 25 of 0x1420523e0 vtable_1420523e0 [code]
 *   slot 25 of 0x142052d08 vtable_142052d08 [code]
 *   slot 25 of 0x142053880 vtable_142053880 [code]
 *   slot 25 of 0x142053f30 vtable_142053f30 [code]
 *   slot 25 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: void class_1420107d0__vf25(i64 a0@rcx, f64 a1@xmm1)  [parameters at least these (an indirect call may also read r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420107d0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x50_64 */

struct s_1413d0bb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d0bb0_32) == 24, "");

struct s_1413d0bb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d0bb0_33) == 72, "");

// 0x1413d0bb0 class_1420107d0__vf25 (182 bytes)
// likely: that there is no result (heuristic)
void class_1420107d0__vf25(struct class_1420107d0 *this, double a2)
{
    uint64_t v1, v2;
    struct s_1413d0bb0_32 *v3;
    void *v4;

    v1 = as_u64(a2) & 0x7ff0000000000000;
    if (v1 == 0x7ff0000000000000 && (as_u64(a2) & 0xfffffffffffff) != 0) {
        return;
    }
    if (as_u64(a2) == 0xfff0000000000000 || as_u64(a2) == 0x7ff0000000000000) {
        v2 = 0;
    } else {
        v2 = as_u64(a2);
    }
    v3 = (struct s_1413d0bb0_32 *)this->f0x20_64;
    if (v3 == NULL) {
        this->vt->vf53_DumpTempAllocsToFile(this, 0) /* likely */;
    } else {
        v4 = (void *)v3->f0x10_64;
        if ((uint8_t)VCALL(v4, 71)(v4, v1, 0x7ff0000000000000) /* likely */ == 0) {
            this->vt->vf53_DumpTempAllocsToFile(this, 0) /* likely */;
        } else {
            sub_1413cb370(this);
        }
    }
    *(uint64_u *)(this->f0x50_64 + 64) = v2;
    this->vt->vf13(this) /* likely */;
    return;
}
