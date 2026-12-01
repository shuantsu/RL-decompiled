/* class_1420159c0::vf45 @ 0x14146fbd0
 * name: class_1420159c0::vf45 (vtable); C name class_1420159c0__vf45
 * 174 bytes, 1 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146fbf7 sub_141492790
 *   0x14146fc47 sub_141494890
 *   0x14146fc59 sub_1413cc2a0
 *   0x14146fc61 sub_14147aae0
 *   0x14146fc6e __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * class: class_1420159c0 (slot 45, overrides class_1420107d0::vf45) [likely]
 * vtable slots:
 *   slot 45 of 0x1420159c0 vtable_1420159c0 [code]
 * interface:
 *   signature: void class_1420159c0__vf45(i64 a0@rcx, f64 a1@xmm1)  [parameters at least these (a call without a summary may also read rdx, r8, r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420159c0; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64, f0xfc_32 */

struct s_141492790_0; /* likely: accessed elsewhere (types.h) */

struct s_14146fbd0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146fbd0_32) == 16, "");

struct s_14147aae0_0; /* likely: accessed elsewhere (types.h) */

// 0x14146fbd0 class_1420159c0__vf45 (174 bytes)
// likely: that there is no result (heuristic)
void class_1420159c0__vf45(struct class_1420159c0 *this, double a2)
{
    struct s_14146fbd0_32 *v1;
    struct s_141492790_0 *v2;
    float v3;
    uint32_t v4;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct s_14146fbd0_32 *)sub_141492790(this->f0xe0_64);
    v2 = (struct s_141492790_0 *)this->f0xe0_64;
    v3 = v1->f0x0_f32;
    v4 = v1->f0xc_32;
    local_34 = v1->f0x4_32;
    local_38 = as_u32(v3);
    local_2c = v4;
    local_30 = as_u32((float)(a2 * 20.0) + v3);
    sub_141494890(v2, &local_38, 1);
    this->f0xfc_32 = this->f0xfc_32 | 0x2000;
    sub_14147aae0(sub_1413cc2a0(this));
    return;
}
