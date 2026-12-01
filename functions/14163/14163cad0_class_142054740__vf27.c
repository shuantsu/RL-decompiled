/* class_142054740::vf27 @ 0x14163cad0
 * name: class_142054740::vf27 (vtable); C name class_142054740__vf27
 * 200 bytes, 5 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163cb14 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_142054740 (slot 27, introduced)
 * vtable slots:
 *   slot 27 of 0x142054740 vtable_142054740 [code]
 * interface:
 *   signature: i8@rax class_142054740__vf27(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14163cad0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14163cad0_32 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163cad0_1) == 104, "");

struct s_14163cad0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163cad0_2) == 32, "");

struct s_14163cad0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163cad0_32) == 124, "");

struct s_14163cad0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163cad0_33) == 32, "");

// 0x14163cad0 class_142054740__vf27 (200 bytes)
// likely: the result (heuristic)
int8_t class_142054740__vf27(uint64_t a1, struct s_14163cad0_1 *a2, struct s_14163cad0_2 *a3)
{
    struct s_14163cad0_32 *v1;
    void *v2;
    struct s_14163cad0_33 *v3;
    uint32_t v4, v5, v6, v7, v8;
    float v9, v10;

    v1 = (struct s_14163cad0_32 *)a2->f0x28_64;
    if (v1->f0x78_32 - 17 <= 11) {
        if ((~(v1->f0x70_8 >> 5) & 1) != 0) {
            v2 = (void *)a2->f0x60_64;
            v3 = (struct s_14163cad0_33 *)VCALL(v2, 2)(v2) /* likely */;
            v4 = v3->f0x14_32;
            v5 = v3->f0x18_32;
            v6 = v3->f0x4_32;
            v7 = v3->f0x8_32;
            v8 = v3->f0x10_32;
            v9 = v3->f0x1c_f32 * 0.05f;
            v10 = v3->f0xc_f32 * 0.05f;
            a3->f0x0_32 = v3->f0x0_32;
            a3->f0x4_32 = v6;
            a3->f0x8_32 = v7;
            a3->f0xc_f32 = v10;
            a3->f0x10_32 = v8;
            a3->f0x14_32 = v4;
            a3->f0x18_32 = v5;
            a3->f0x1c_f32 = v9;
            return 1;
        }
    }
    return 0;
}
