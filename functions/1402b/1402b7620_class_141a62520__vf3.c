/* class_141a62520::vf3 @ 0x1402b7620
 * name: class_141a62520::vf3 (vtable); C name class_141a62520__vf3
 * 250 bytes, 19 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402b7659 sub_1402b3080
 *   0x1402b76d5 sub_1402c2700
 *   0x1402b76eb sub_1402c2700
 *   0x1402b7701 sub_1402c2700
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a62520 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x141a62520 vtable_141a62520 [code]
 * interface:
 *   signature: i32@rax class_141a62520__vf3(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a62520; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64, f0x380_8, f0x381_8, f0x382_8, f0x3d0_32, f0x3d4_32, f0x3d8_32, f0x5a8_8 */

struct s_1402b7620_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b7620_1) == 8, "");

// 0x1402b7620 class_141a62520__vf3 (250 bytes)
// likely: the result (heuristic)
int32_t class_141a62520__vf3(struct class_141a62520 *this, struct s_1402b7620_1 *a2)
{
    uint64_t v1, v5;
    uint32_t v2, v3, v4;

    if (this->f0x5a8_8 != 0) {
        a2->f0x0_64 = 0;
        return 0;
    }
    sub_1402b3080(this, this->f0x28_64 + 16, this->f0x30_64 + 16);
    a2->f0x0_32 = 0;
    a2->f0x4_32 = 6;
    if (this->f0x3d0_32 != 0 || this->f0x380_8 != 0) {
        a2->f0x0_32 = 1;
        a2->f0x4_32 = 5;
        v1 = 5;
        v2 = 2;
        v3 = 1;
    } else {
        v1 = 6;
        v2 = 1;
        v3 = 0;
    }
    if (this->f0x3d4_32 != 0 || this->f0x381_8 != 0) {
        v4 = (uint32_t)v1 - 1;
        a2->f0x0_32 = v2;
        a2->f0x4_32 = v4;
        v3 = v2;
        v1 = v4;
    }
    if (this->f0x3d8_32 != 0 || this->f0x382_8 != 0) {
        a2->f0x0_32 = v3 + 1;
        a2->f0x4_32 = v1 - 1;
    }
    if ((uint8_t)sub_1402c2700(this, 0) != 0) {
        a2->f0x0_32 = a2->f0x0_32 + 1;
        a2->f0x4_32 = a2->f0x4_32 - 1;
    }
    if ((uint8_t)sub_1402c2700(this, 1) != 0) {
        a2->f0x0_32 = a2->f0x0_32 + 1;
        a2->f0x4_32 = a2->f0x4_32 - 1;
    }
    v5 = sub_1402c2700(this, 2);
    if ((uint8_t)v5 != 0) {
        a2->f0x0_32 = a2->f0x0_32 + 1;
        a2->f0x4_32 = a2->f0x4_32 - 1;
    }
    return v5;
}
