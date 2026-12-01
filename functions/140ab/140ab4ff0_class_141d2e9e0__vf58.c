/* class_141d2e9e0::vf58 @ 0x140ab4ff0
 * name: class_141d2e9e0::vf58 (vtable); C name class_141d2e9e0__vf58
 * 135 bytes, 6 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ab5024 sub_1402d7bd0
 *   0x140ab504b sub_140324c10
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d2e9e0 (slot 58, introduced)
 * vtable slots:
 *   slot 58 of 0x141d2e9e0 vtable_141d2e9e0 [code]
 * interface:
 *   signature: void class_141d2e9e0__vf58(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d2e9e0; /* likely: a class, its layout is in types.h; fields used here: f0x320_64, f0x328_32, f0x32c_32 */

struct s_140ab4ff0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab4ff0_1) == 12, "");

struct s_140ab4ff0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab4ff0_32) == 12, "");

// 0x140ab4ff0 class_141d2e9e0__vf58 (135 bytes)
// likely: that there is no result (heuristic)
void class_141d2e9e0__vf58(struct class_141d2e9e0 *this, struct s_140ab4ff0_1 *a2)
{
    int32_t v1, v2, v3;
    uint64_t v4, v5;
    struct s_140ab4ff0_32 *v6;
    uint32_t v7;

    v1 = this->f0x328_32;
    if (v1 <= 0) {
        v2 = this->f0x32c_32;
        v3 = v1 + 1;
        this->f0x328_32 = v3;
        if (v3 > v2) {
            v4 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v2, 12);
            this->f0x32c_32 = v4;
            v5 = this->f0x320_64;
            if (v5 != 0 || (int32_t)v4 >= 1) {
                this->f0x320_64 = sub_140324c10(v5, (uint32_t)(v4 * 3) << 2, 8) /* likely */;
            }
        }
    }
    v6 = (struct s_140ab4ff0_32 *)this->f0x320_64;
    v7 = a2->f0x8_32;
    v6->f0x0_64 = a2->f0x0_64;
    v6->f0x8_32 = v7;
    return;
}
