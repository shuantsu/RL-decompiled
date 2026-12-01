/* class_141e3f268::vf6 @ 0x140db2c70
 * name: class_141e3f268::vf6 (vtable); C name class_141e3f268__vf6
 * 305 bytes, 12 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140db2c8c sub_14038f5c0
 *   0x140db2cfc sub_140dc01a0
 *   0x140db2d08 sub_140dc0210
 *   0x140db2d14 sub_140dc0210
 *   0x140db2d20 sub_140dc0210
 *   0x140db2d32 sub_140dc01a0
 *   0x140db2d3e sub_140dc0210
 *   0x140db2d4a sub_140dc0210
 *   0x140db2d56 sub_140dc0210
 *   0x140db2d88 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b5d378 g_141b5d378 stored
 *   0x141e3f020 g_141e3f020 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141e3f268 (slot 6, overrides _purecall) [likely]
 * vtable slots:
 *   slot 6 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: i64@rax class_141e3f268__vf6(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140db2c70_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t f0x28_8;
    uint8_t _pad_0x29[3];
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db2c70_2) == 52, "");

struct class_141e3f020; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x24_32, f0x28_8, f0x29_8, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x40_32, f0x44_32, f0x48_32, f0x4c_32 */

// 0x140db2c70 class_141e3f268__vf6 (305 bytes)
// likely: the result (heuristic)
void *class_141e3f268__vf6(uint64_t a1, void *a2, struct s_140db2c70_2 *a3)
{
    struct class_141e3f020 *v1;
    uint32_t v2;
    void *v3;

    v1 = (struct class_141e3f020 *)sub_14038f5c0(80) /* likely */;
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_141e3f020;
        v1->f0x10_64 = (uint64_t)&g_141b5d378;
    }
    *(uint128_u *)((void *)v1 + 24) = 0;
    *(uint128_u *)&v1->f0x28_8 = 0;
    *(uint128_u *)&v1->f0x38_32 = 0;
    v1->f0x48_32 = 0;
    if (a3->f0x0_32 != 0 || a3->f0x14_32 != 0) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    v1->f0x24_32 = v2;
    v1->f0x28_8 = a3->f0x28_8;
    v1->f0x29_8 = a3->f0x2c_8;
    v1->f0x38_32 = (uint32_t)sub_140dc01a0(a3->f0x4_32);
    v1->f0x2c_32 = (uint32_t)sub_140dc0210(a3->f0x8_32);
    v1->f0x30_32 = (uint32_t)sub_140dc0210(a3->f0xc_32);
    v1->f0x34_32 = (uint32_t)sub_140dc0210(a3->f0x10_32);
    if (a3->f0x14_32 == 0) {
        *(uint128_u *)&v1->f0x3c_32 = *(uint128_u *)&v1->f0x2c_32;
    } else {
        v1->f0x48_32 = (uint32_t)sub_140dc01a0(a3->f0x18_32);
        v1->f0x3c_32 = (uint32_t)sub_140dc0210(a3->f0x1c_32);
        v1->f0x40_32 = (uint32_t)sub_140dc0210(a3->f0x20_32);
        v1->f0x44_32 = (uint32_t)sub_140dc0210(a3->f0x24_32);
    }
    v1->f0x4c_32 = a3->f0x30_32;
    *(ptr_u *)a2 = (void *)v1 + 16;
    if ((uint64_t)v1 != 0xfffffffffffffff0) {
        v3 = *(ptr_u *)&g_1424f43b0;
        VCALL(v3, 213)(v3, (void *)v1 + 16, (void *)a3 + 20, v1) /* likely */;
    }
    return a2;
}
