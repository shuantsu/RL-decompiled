/* class_141bd7580::vf3 @ 0x140500f30
 * name: class_141bd7580::vf3 (vtable); C name class_141bd7580__vf3
 * 213 bytes, 1 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140500f9d (indirect)
 *   0x140500faf (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b1540 g_1422b1540 read 4
 *   0x1422b1544 g_1422b1544 read 4
 *   0x1422b1548 g_1422b1548 read 4
 *   0x1422b154c g_1422b154c read 4
 * class: class_141bd7580 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x141bd7580 vtable_141bd7580 [code]
 * interface:
 *   signature: f32@xmm0 class_141bd7580__vf3(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd7580; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64 */

struct s_140500f30_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140500f30_2) == 16, "");

// 0x140500f30 class_141bd7580__vf3 (213 bytes)
// likely: the result (heuristic)
float class_141bd7580__vf3(struct class_141bd7580 *this, uint64_t a2, struct s_140500f30_2 *a3)
{
    uint32_t v1, v2, v3, v4;
    void *v5, *v6;
    float v7, v8, v9;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;
    uint32_t local_c;

    v1 = *(uint32_u *)&g_1422b1540;
    v2 = *(uint32_u *)&g_1422b1544;
    v3 = *(uint32_u *)&g_1422b1548;
    v4 = *(uint32_u *)&g_1422b154c;
    v5 = (void *)this->f0x10_64;
    local_28 = v1;
    local_24 = v2;
    local_20 = v3;
    local_1c = v4;
    local_18 = v1;
    local_14 = v2;
    local_10 = v3;
    local_c = v4;
    VCALL(v5, 3)(v5, v3, &local_28, v1) /* likely */;
    v6 = (void *)this->f0x18_64;
    VCALL(v6, 3)(v6, a2, &local_18) /* likely */;
    v7 = f32_max_x86(as_f32(local_24), as_f32(local_14));
    a3->f0x0_f32 = f32_max_x86(as_f32(local_28), as_f32(local_18));
    v8 = f32_max_x86(as_f32(local_20), as_f32(local_10));
    a3->f0x4_f32 = v7;
    v9 = f32_max_x86(as_f32(local_1c), as_f32(local_c));
    a3->f0x8_f32 = v8;
    a3->f0xc_f32 = v9;
    return v8;
}
