/* class_1420107d0::vf39 @ 0x1413cdd90
 * name: class_1420107d0::vf39 (vtable); C name class_1420107d0__vf39
 * 201 bytes, 13 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413cde1e (indirect)
 *   0x1413cde29 sub_1413ca370
 *   0x1413cde49 class_1420107d0::vf12
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420107d0 (slot 39, introduced; also inherited by 13 classes)
 * vtable slots:
 *   slot 39 of 0x1420107d0 vtable_1420107d0 [code]
 *   slot 39 of 0x142010a78 vtable_142010a78 [code]
 *   slot 39 of 0x142010d80 vtable_142010d80 [code]
 *   slot 39 of 0x142011168 vtable_142011168 [code]
 *   slot 39 of 0x142011a40 vtable_142011a40 [code]
 *   slot 39 of 0x1420133e0 vtable_1420133e0 [code]
 *   slot 39 of 0x1420159c0 vtable_1420159c0 [code]
 *   slot 39 of 0x14201ade0 vtable_14201ade0 [code]
 *   slot 39 of 0x142052058 vtable_142052058 [code]
 *   slot 39 of 0x1420523e0 vtable_1420523e0 [code]
 *   slot 39 of 0x142052d08 vtable_142052d08 [code]
 *   slot 39 of 0x142053880 vtable_142053880 [code]
 *   slot 39 of 0x142053f30 vtable_142053f30 [code]
 *   slot 39 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: void class_1420107d0__vf39(i64 a0@rcx, f64 a1@xmm1)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142052d08::vf113 at 0x1416329c6, through class_142052d08::vf39
 */
struct class_1420107d0; /* likely: a class, its layout is in types.h; fields used here: f0x58_64 */

struct s_1413cdd90_32 { /* likely: the fields this function accesses */
    union { uint64_t f0x0_64; double f0x0_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cdd90_32) == 8, "");

// 0x1413cdd90 class_1420107d0__vf39 (201 bytes)
// likely: that there is no result (heuristic)
void class_1420107d0__vf39(struct class_1420107d0 *this, double a2)
{
    uint64_t v1;
    double v2, v6;
    void *v3;
    struct s_1413cdd90_32 *v4, *v5;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    *(double_u *)shadow_1 = a2;
    v1 = *(uint64_u *)shadow_1;
    if ((v1 & 0x7ff0000000000000) == 0x7ff0000000000000 && (v1 & 0xfffffffffffff) != 0) {
        return;
    }
    *(double_u *)shadow_1 = a2;
    if (*(uint64_u *)shadow_1 == 0xfff0000000000000) {
        v2 = 0.0;
    } else {
        *(double_u *)shadow_1 = a2;
        if (*(uint64_u *)shadow_1 != 0x7ff0000000000000) {
            v2 = a2;
        } else {
            v2 = 0.0;
        }
    }
    if (this->f0x58_64 == 0) {
        v3 = *(ptr_u *)&g_14251f348;
        *(uint32_u *)shadow_1 = 322;
        v4 = (struct s_1413cdd90_32 *)VCALL(v3, 14)(v3, this, 80, shadow_1) /* likely */;
        if (v4 != NULL) {
            v4 = (struct s_1413cdd90_32 *)sub_1413ca370(v4);
        }
        this->f0x58_64 = (uint64_t)v4;
    }
    v5 = (struct s_1413cdd90_32 *)this->f0x58_64;
    v6 = v5->f0x0_f64;
    if (f64_unordered(v6, v2) || f64_lessgreater(v6, v2)) {
        v5->f0x0_f64 = v2;
        class_1420107d0__vf12(this);
    }
    return;
}
