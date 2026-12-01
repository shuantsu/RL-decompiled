/* class_142092a10::vf10 @ 0x141869580
 * name: class_142092a10::vf10 (vtable); C name class_142092a10__vf10
 * 158 bytes, 1 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186960c (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142092a10 (slot 10, introduced)
 * vtable slots:
 *   slot 10 of 0x142092a10 vtable_142092a10 [code]
 * interface:
 *   signature: void class_142092a10__vf10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141869580_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141869580_2) == 12, "");

struct class_142092a10; /* likely: a class, its layout is in types.h; fields used here: f0x11c_32, f0x120_32, f0x124_32 */

struct s_141869580_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141869580_1) == 12, "");

// 0x141869580 class_142092a10__vf10 (158 bytes)
// likely: that there is no result (heuristic)
void class_142092a10__vf10(struct class_142092a10 *this, struct s_141869580_1 *a2, struct s_141869580_2 *a3)
{
    float v1, v2, v3, v4, v6, v7, v8, v9;
    void *v5;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;

    v1 = a3->f0x8_f32 - this->f0x124_f32;
    v2 = a2->f0x8_f32;
    v3 = a2->f0x4_f32;
    v4 = a2->f0x0_f32;
    v5 = (void *)(uint64_t)this->vt;
    v6 = a3->f0x4_f32 - this->f0x120_f32;
    v7 = a3->f0x0_f32 - this->f0x11c_f32;
    v8 = v2 * v6 - v3 * v1;
    local_38 = as_u32(v8);
    v9 = v4 * v1 - v2 * v7;
    local_30 = as_u32(v3 * v7 - v4 * v6);
    local_34 = as_u32(v9);
    ((struct class_142092a10_vtbl *)v5)->vf11(this, v9, v8, &local_38, v1) /* likely */;
    return;
}
