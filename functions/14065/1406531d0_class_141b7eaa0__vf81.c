/* class_141b7eaa0::vf81 @ 0x1406531d0
 * name: class_141b7eaa0::vf81 (vtable); C name class_141b7eaa0__vf81
 * 145 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140653228 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b7eaa0 (slot 81, introduced; also inherited by 249 classes)
 * vtable slots:
 *   slot 81 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 81 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 81 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 81 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 81 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 81 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 81 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 81 of 0x141b99500 vtable_141b99500 [code]
 *   slot 81 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 81 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 81 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 81 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 81 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 81 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 81 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 81 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: i64@rax class_141b7eaa0__vf81(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_32 */

struct s_1406531d0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1406531d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406531d0_2) == 648, "");

struct s_1406531d0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406531d0_1) == 12, "");

struct s_1406531d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[708];
    uint32_t f0x2cc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406531d0_32) == 720, "");

struct s_1406531d0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406531d0_33) == 12, "");

// 0x1406531d0 class_141b7eaa0__vf81 (145 bytes)
// likely: the result (heuristic)
struct s_1406531d0_1 *class_141b7eaa0__vf81(struct class_141b7eaa0 *this, struct s_1406531d0_1 *a2, struct s_1406531d0_2 *a3)
{
    uint64_t v1;
    uint32_t v2;
    struct s_1406531d0_32 *v3;
    struct s_1406531d0_33 *v4;
    float v5, v6;
    uint8_t local_28[16];
    uint8_t local_18[16];

    v1 = this->f0x90_64;
    v2 = this->f0x98_32;
    a2->f0x0_64 = v1;
    a2->f0x8_32 = v2;
    if (a3 != NULL) {
        v3 = (struct s_1406531d0_32 *)a3->f0x280_64;
        if (v3 != NULL && (v3->f0x2cc_32 & 0x400) != 0) {
            v4 = (struct s_1406531d0_33 *)VCALL(v3, 211)(v3, local_18, this, local_28, v1, v2) /* likely */;
            v5 = v4->f0x4_f32 + a2->f0x4_f32;
            a2->f0x0_f32 = v4->f0x0_f32 + a2->f0x0_f32;
            v6 = v4->f0x8_f32 + a2->f0x8_f32;
            a2->f0x4_f32 = v5;
            a2->f0x8_f32 = v6;
        }
    }
    return a2;
}
