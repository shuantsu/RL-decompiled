/* class_1420107d0::vf31 @ 0x1413d0c70
 * name: class_1420107d0::vf31 (vtable); C name class_1420107d0__vf31
 * 179 bytes, 10 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d0ce4 (indirect)
 *   0x1413d0cf1 sub_1413cb370
 *   0x1413d0d00 (indirect)
 *   0x1413d0d15 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420107d0 (slot 31, introduced; also inherited by 13 classes)
 * vtable slots:
 *   slot 31 of 0x1420107d0 vtable_1420107d0 [code]
 *   slot 31 of 0x142010a78 vtable_142010a78 [code]
 *   slot 31 of 0x142010d80 vtable_142010d80 [code]
 *   slot 31 of 0x142011168 vtable_142011168 [code]
 *   slot 31 of 0x142011a40 vtable_142011a40 [code]
 *   slot 31 of 0x1420133e0 vtable_1420133e0 [code]
 *   slot 31 of 0x1420159c0 vtable_1420159c0 [code]
 *   slot 31 of 0x14201ade0 vtable_14201ade0 [code]
 *   slot 31 of 0x142052058 vtable_142052058 [code]
 *   slot 31 of 0x1420523e0 vtable_1420523e0 [code]
 *   slot 31 of 0x142052d08 vtable_142052d08 [code]
 *   slot 31 of 0x142053880 vtable_142053880 [code]
 *   slot 31 of 0x142053f30 vtable_142053f30 [code]
 *   slot 31 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: i64@rax class_1420107d0__vf31(i64 a0@rcx, f64 a1@xmm1)  [parameters at least these (an indirect call may also read r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420107d0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x50_64 */

struct s_1413d0c70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d0c70_32) == 24, "");

struct s_1413d0c70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d0c70_33) == 80, "");

// 0x1413d0c70 class_1420107d0__vf31 (179 bytes)
// likely: the result (heuristic)
uint64_t class_1420107d0__vf31(struct class_1420107d0 *this, double a2)
{
    uint64_t v1, v4;
    struct s_1413d0c70_32 *v2;
    void *v3;

    v1 = as_u64(a2) & 0x7ff0000000000000;
    if (v1 == 0x7ff0000000000000 && (as_u64(a2) & 0xfffffffffffff) != 0) {
        return as_u64(a2);
    }
    if (as_u64(a2) == 0xfff0000000000000 || as_u64(a2) == 0x7ff0000000000000) {
        return 0xfff0000000000000;
    }
    v2 = (struct s_1413d0c70_32 *)this->f0x20_64;
    if (v2 == NULL) {
        this->vt->vf53_DumpTempAllocsToFile(this, 0) /* likely */;
    } else {
        v3 = (void *)v2->f0x10_64;
        if ((uint8_t)VCALL(v3, 71)(v3, v1, 0x7ff0000000000000) /* likely */ == 0) {
            this->vt->vf53_DumpTempAllocsToFile(this, 0) /* likely */;
        } else {
            sub_1413cb370(this);
        }
    }
    *(double_u *)(this->f0x50_64 + 72) = a2;
    v4 = this->vt->vf13(this) /* likely */;
    return v4;
}
