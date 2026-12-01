/* class_142053610::vf25_off72 @ 0x14165aa30
 * name: class_142053610::vf25_off72 (vtable); C name class_142053610__vf25_off72
 * 76 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14165aa61 sub_14173e640
 * tail calls:
 *   sub_14165aa80
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142053610 (slot 25 of its table at +0x48, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 25 of 0x142053790 vtable_142053790 [code]
 * interface:
 *   signature: i64@rax class_142053610__vf25_off72(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14165aa30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[58];
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165aa30_32) == 108, "");

// 0x14165aa30 class_142053610__vf25_off72 (76 bytes)
// likely: the result (heuristic)
uint64_t class_142053610__vf25_off72(void *a1, uint32_t a2)
{
    struct s_14165aa30_32 *v1;
    uint16_t v2;
    uint8_t v3;
    uint64_t v4;

    v1 = *(ptr_u *)(a1 - 48);
    v2 = v1->f0x6a_16;
    v3 = (uint8_t)v2 >> 4;
    if ((v3 & 1) != 0) {
        v4 = v3;
    } else {
        if ((v2 & 0x1000) == 0 && (int32_t)v1->f0x2c_32 >= -1) {
            return sub_14165aa80(a1 - 72, (uint32_t)sub_14173e640(a2));
        }
        v4 = 4096;
    }
    return v4;
}
