/* class_142014020::vf6 @ 0x141411720
 * name: class_142014020::vf6 (vtable); C name class_142014020__vf6
 * 162 bytes, 9 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141411758 (indirect)
 *   0x141411798 sub_1413d7220
 *   0x1414117ad __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1422b5a40 g_1422b5a40 arg
 * class: class_142014020 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x142014020 vtable_142014020 [code]
 * interface:
 *   signature: i8@rax class_142014020__vf6(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142014020; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64 */

struct s_141411720_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141411720_1) == 8, "");

struct class_142011708; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

// 0x141411720 class_142014020__vf6 (162 bytes)
// likely: the result (heuristic)
int8_t class_142014020__vf6(struct class_142014020 *this, struct s_141411720_1 *a2, uint8_t a3)
{
    void *v1;
    uint64_t v2, v5;
    float v3, v4;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (void *)(this->f0x20_64 + 16);
    VCALL(v1, 5)(v1, &local_28, /*out rax*/ &v2) /* likely */;
    v3 = a2->f0x0_f32;
    if (!(as_f32(local_20) >= v3) || !(v3 >= as_f32(local_28))) {
        return (v2 & 0xffffffffffffff00) | 0;
    }
    v4 = a2->f0x4_f32;
    if (as_f32(local_1c) >= v4 && v4 >= as_f32(local_24)) {
        if (a3 == 0) {
            return (v2 & 0xffffffffffffff00) | 1;
        }
        v5 = sub_1413d7220(this->f0x28_64, &g_1422b5a40, v3, v4);
        return v5;
    }
    return (v2 & 0xffffffffffffff00) | 0;
}
