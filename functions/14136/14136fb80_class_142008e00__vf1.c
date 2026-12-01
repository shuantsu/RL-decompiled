/* class_142008e00::vf1 @ 0x14136fb80
 * name: class_142008e00::vf1 (vtable); C name class_142008e00__vf1
 * 152 bytes, 10 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136fba8 sub_14135f680
 *   0x14136fbb6 sub_14135f700
 *   0x14136fbd0 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142008e00 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x142008e00 vtable_142008e00 [code]
 * interface:
 *   signature: i8@rax class_142008e00__vf1(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14136fb80_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136fb80_3) == 8, "");

struct class_141dff640; /* likely: a class, its layout is in types.h */

struct class_142008e00; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x38_32, f0x3c_8 */

// 0x14136fb80 class_142008e00__vf1 (152 bytes)
// likely: the result (heuristic)
int8_t class_142008e00__vf1(struct class_142008e00 *this, struct class_141dff640 *a2, uint32_t a3, struct s_14136fb80_3 *a4)
{
    struct class_141dff640 *v1;
    uint64_t v2;
    uint32_t v3;

    if (a2 != NULL) {
        sub_14135f680(a2);
    }
    v1 = (struct class_141dff640 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    this->f0x10_64 = (uint64_t)a2;
    this->f0x38_32 = a3;
    this->f0x3c_8 = (uint8_t)a2->vt->vf4(a2, a3, 1024) /* likely */ == 0;
    v2 = this->f0x18_64;
    if (v2 != -1) {
        this->f0x20_64 = v2;
        return 1;
    }
    v3 = a4->f0x0_32;
    if (v3 != 0 || a4->f0x4_32 != v3) {
        v2 = (a4->f0x4_32 * v3) << 4;
    } else {
        v2 = 0;
    }
    this->f0x20_64 = v2;
    return 1;
}
