/* class_1420137d8::vf8 @ 0x14140b650
 * name: class_1420137d8::vf8 (vtable); C name class_1420137d8__vf8
 * 163 bytes, 3 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14140b693 (indirect)
 *   0x14140b6a4 (indirect)
 *   0x14140b6cf sub_14140ba80
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420137d8 (slot 8, overrides class_1420086e0::vf8) [likely]
 * vtable slots:
 *   slot 8 of 0x1420137d8 vtable_1420137d8 [code]
 * interface:
 *   signature: i64@rax class_1420137d8__vf8(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420137d8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64, f0x38_64, f0x40_32, f0x44_32 */

struct s_14140b650_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140b650_32) == 72, "");

// 0x14140b650 class_1420137d8__vf8 (163 bytes)
// likely: the result (heuristic)
uint64_t class_1420137d8__vf8(struct class_1420137d8 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_14140b650_32 *v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;

    v1 = (struct s_14140b650_32 *)this->f0x28_64;
    v2 = (void *)this->f0x38_64;
    v3 = v1->f0x38_64;
    v4 = v1->f0x40_64;
    v5 = (void *)VCALL(v2, 11)(v2, v3, v4) /* likely */;
    if (v5 != NULL) {
        VCALL(v5, 2)(v5) /* likely */;
        v6 = this->f0x40_32;
        v5 = (void *)sub_14140ba80(this->f0x44_32, v5, this->f0x30_64, v6 + v3, v4 - v6, a2, a3, a4);
    }
    return (uint64_t)v5;
}
