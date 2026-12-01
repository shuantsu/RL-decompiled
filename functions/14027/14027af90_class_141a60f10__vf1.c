/* class_141a60f10::vf1 @ 0x14027af90
 * name: class_141a60f10::vf1 (vtable); C name class_141a60f10__vf1
 * 149 bytes, 6 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14027afc9 (indirect)
 *   0x14027b013 sub_14027c050
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a60f10 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141a60f10 vtable_141a60f10 [code]
 * interface:
 *   signature: i8@rax class_141a60f10__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a60f10; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64 */

struct s_14027af90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027af90_32) == 12, "");

struct s_14027af90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027af90_33) == 216, "");

// 0x14027af90 class_141a60f10__vf1 (149 bytes)
// likely: the result (heuristic)
int8_t class_141a60f10__vf1(struct class_141a60f10 *this, void *a2)
{
    struct s_14027af90_32 *v1, *v4;
    float v2;
    struct s_14027af90_33 *v3;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    v1 = (struct s_14027af90_32 *)this->f0xe8_64;
    v2 = v1->f0x8_f32;
    if (!f32_unordered(v2, 0.0f) && !f32_lessgreater(v2, 0.0f)) {
        return 0;
    }
    v3 = *(ptr_u *)a2;
    if ((uint8_t)VCALL(v1, 1)(v1, v3->f0xc8_64) /* likely */ != 0) {
        v4 = (struct s_14027af90_32 *)this->f0xe8_64;
        local_30 = v3->f0xd0_64;
        local_38 = 0;
        local_20 = (uint64_t)v3 + 16;
        local_28 = (uint64_t)v3;
        local_18 = 0xffffffffffffffff;
        sub_14027c050((void *)this + 80, (void *)this + 144, &local_38, v4);
    }
    return 1;
}
