/* class_142022220::vf27 @ 0x1414f53d0
 * name: class_142022220::vf27 (vtable); C name class_142022220__vf27
 * 181 bytes, 3 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f53e3 sub_1413cda30
 *   0x1414f5409 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_142022220 (slot 27, introduced)
 * vtable slots:
 *   slot 27 of 0x142022220 vtable_142022220 [code]
 * interface:
 *   signature: i64@rax class_142022220__vf27(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413cda30_0; /* likely: accessed elsewhere (types.h) */

struct s_1414f53d0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f53d0_2) == 32, "");

struct class_142022220; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1413cda30_1; /* likely: accessed elsewhere (types.h) */

struct s_1414f53d0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f53d0_32) == 32, "");

// 0x1414f53d0 class_142022220__vf27 (181 bytes)
// likely: the result (heuristic)
uint64_t class_142022220__vf27(struct class_142022220 *this, struct s_1413cda30_0 *a2, struct s_1414f53d0_2 *a3)
{
    void *v1;
    struct s_1414f53d0_32 *v2;
    uint32_t v3, v4, v5, v6, v7;
    float v8, v9;

    v1 = (void *)sub_1413cda30(a2, this->f0x8_64);
    if (v1 != NULL) {
        v2 = (struct s_1414f53d0_32 *)VCALL(v1, 2)(v1) /* likely */;
        v3 = v2->f0x14_32;
        v4 = v2->f0x18_32;
        v5 = v2->f0x4_32;
        v6 = v2->f0x8_32;
        v7 = v2->f0x10_32;
        v8 = v2->f0x1c_f32 * 0.05f;
        v9 = v2->f0xc_f32 * 0.05f;
        a3->f0x0_32 = v2->f0x0_32;
        a3->f0x4_32 = v5;
        a3->f0x8_32 = v6;
        a3->f0xc_f32 = v9;
        a3->f0x10_32 = v7;
        a3->f0x14_32 = v3;
        a3->f0x18_32 = v4;
        a3->f0x1c_f32 = v8;
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    return (uint64_t)v1;
}
