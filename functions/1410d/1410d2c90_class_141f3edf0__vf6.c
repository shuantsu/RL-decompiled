/* class_141f3edf0::vf6 @ 0x1410d2c90
 * name: class_141f3edf0::vf6 (vtable); C name class_141f3edf0__vf6
 * 310 bytes, 7 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410d2cc0 (indirect)
 *   0x1410d2ccb (indirect)
 *   0x1410d2ce9 (indirect)
 *   0x1410d2cfe (indirect)
 *   0x1410d2d51 powf (import)
 *   0x1410d2da2 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x142519d80 g_142519d80 read|write 8
 *   0x142519d88 g_142519d88 read|write 8
 * class: class_141f3edf0 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x141f3edf0 vtable_141f3edf0 [code]
 * interface:
 *   signature: i32@rax class_141f3edf0__vf6(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410d2c90_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint8_t _pad_0x48[4];
    uint8_t f0x4c_8;
    uint8_t f0x4d_8;
    uint8_t f0x4e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d2c90_3) == 79, "");

struct class_141f3edf0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x1c_32, f0x20_16, f0x22_8 */

struct s_1410d2c90_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d2c90_32) == 8, "");

// 0x1410d2c90 class_141f3edf0__vf6 (310 bytes)
// likely: the result (heuristic)
int32_t class_141f3edf0__vf6(struct class_141f3edf0 *this, uint64_t a2, void *a3, struct s_1410d2c90_3 *a4, uint64_t a5)
{
    struct s_1410d2c90_32 *v1;
    void *v2, *v3, *v7;
    int64_t v4;
    uint32_t v5, v8;
    uint64_t v6;

    v1 = (struct s_1410d2c90_32 *)a5;
    if (*(uint64_u *)&g_142519d80 == 0) {
        v2 = (void *)VCALL(a3, 1)(a3) /* likely */;
        *(uint64_u *)&g_142519d80 = VCALL(v2, 25)(v2, 0) /* likely */;
    }
    if (*(uint64_u *)&g_142519d88 == 0) {
        v3 = (void *)VCALL(a3, 1)(a3) /* likely */;
        *(uint64_u *)&g_142519d88 = VCALL(v3, 25)(v3, 4) /* likely */;
    }
    this->f0x10_64 = a2;
    v4 = v1->f0x0_32;
    this->f0x8_64 = (uint64_t)a4;
    this->f0x18_f32 = (float)v4;
    a4->f0x4c_8 = 1;
    *(uint8_t *)(this->f0x8_64 + 77) = 1;
    *(uint8_t *)(this->f0x8_64 + 78) = 1;
    this->f0x1c_32 = (uint32_t)powf(10.0f, *(float_u *)(this->f0x8_64 + 68) * 0.05f) /* likely */;
    this->f0x20_16 = 0;
    this->f0x22_8 = 0;
    v5 = v1->f0x4_32;
    if ((v5 & 0xf00) == 768) {
        v6 = 8;
    } else {
        v6 = (uint8_t)v5;
    }
    v7 = *(ptr_u *)&g_142519d88;
    v8 = (uint32_t)VCALL(v7, 1)(v7, (void *)this + 40, this->f0x10_64, v6, 48, 4) /* likely */;
    return v8 != 1 ? v8 : 1;
}
