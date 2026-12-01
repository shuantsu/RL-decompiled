/* class_141bb8ae0::vf95 @ 0x1404d16b0
 * name: class_141bb8ae0::vf95 (vtable); C name class_141bb8ae0__vf95
 * 181 bytes, 11 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c3000
 * calls:
 *   0x1404d16fd (indirect)
 *   0x1404d172c sub_1404fbb90
 *   0x1404d1748 sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bb8660 u"%s> %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141bb8ae0 (slot 95, introduced; also inherited by 130 classes)
 * vtable slots:
 *   slot 95 of 0x141bb8ae0 vtable_141bb8ae0 [code]
 *   slot 95 of 0x141bb8e00 vtable_141bb8e00 [code]
 *   slot 95 of 0x141bb9120 vtable_141bb9120 [code]
 *   slot 95 of 0x141bb9440 vtable_141bb9440 [code]
 *   slot 95 of 0x141bb9760 vtable_141bb9760 [code]
 *   slot 95 of 0x141bb9a80 vtable_141bb9a80 [code]
 *   slot 95 of 0x141bb9da0 vtable_141bb9da0 [code]
 *   slot 95 of 0x141bba0c0 vtable_141bba0c0 [code]
 *   slot 95 of 0x141bba3e0 vtable_141bba3e0 [code]
 *   slot 95 of 0x141bba700 vtable_141bba700 [code]
 *   slot 95 of 0x141bbaa20 vtable_141bbaa20 [code]
 *   slot 95 of 0x141bbad40 vtable_141bbad40 [code]
 *   slot 95 of 0x141bbb060 vtable_141bbb060 [code]
 *   slot 95 of 0x141bbb380 vtable_141bbb380 [code]
 *   slot 95 of 0x141bbb6a0 vtable_141bbb6a0 [code]
 *   slot 95 of 0x141bbb9c0 vtable_141bbb9c0 [code]
 * interface:
 *   signature: void class_141bb8ae0__vf95(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141bcf2d8::vf79 at 0x1404c9dd4, through class_141bcf2d8::vf95
 * virtual caller (likely): class_141bc0e40::vf79 at 0x1404cb8a2, through class_141bc0e40::vf95
 * virtual caller (likely): class_141bc0e40::vf79 at 0x1404cb8c9, through class_141bc0e40::vf95
 * virtual caller (likely): class_141bcd350::vf79 at 0x1404cf82c, through class_141bcd350::vf95
 * virtual caller (likely): class_141bcec68::vf79 at 0x1404cf889, through class_141bcec68::vf95
 * virtual caller (likely): class_141bcd350::vf80 at 0x1404d0e10, through class_141bcd350::vf95
 * virtual caller (likely): class_141bcec68::vf80 at 0x1404d0ed9, through class_141bcec68::vf95
 */
struct class_141bb8ae0; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_32 */

struct s_1404d16b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d16b0_32) == 12, "");

// 0x1404d16b0 class_141bb8ae0__vf95 (181 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void class_141bb8ae0__vf95(struct class_141bb8ae0 *this, void *a2, uint64_t a3)
{
    uint32_t v1;
    bool v2;
    struct s_1404d16b0_32 *v3;
    uint8_t v4;
    uint64_t v5, v6;
    uint64_t local_18;
    uint64_t local_10;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    v1 = this->f0x90_32;
    v2 = v1 == 0;
    if ((int32_t)(v2 ? 0 : v1 - 1) < 1) {
        v3 = (struct s_1404d16b0_32 *)this->vt->vf90(this, &local_18) /* likely */;
        shadow_0 = 1;
        if (v3->f0x8_32 == 0) {
            v4 = 1;
            v5 = (uint64_t)&g_141a682c0;
        } else {
            v5 = v3->f0x0_64;
            v4 = 1;
        }
    } else if (v2) {
        v4 = 0;
        v5 = (uint64_t)&g_141a682c0;
    } else {
        v5 = this->f0x88_64;
        v4 = 0;
    }
    sub_1404fbb90(a2, u"%s> %s", v5, a3) /* likely */;
    if ((v4 & 1) != 0) {
        local_10 = 0;
        v6 = local_18;
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
        }
    }
    return;
}
