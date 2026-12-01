/* class_1420159c0::vf47 @ 0x14146de20
 * name: class_1420159c0::vf47 (vtable); C name class_1420159c0__vf47
 * 174 bytes, 1 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146de47 sub_141492790
 *   0x14146de97 sub_141494890
 *   0x14146dea9 sub_1413cc2a0
 *   0x14146deb1 sub_14147aae0
 *   0x14146debe __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * class: class_1420159c0 (slot 47, overrides class_1420107d0::vf47) [likely]
 * vtable slots:
 *   slot 47 of 0x1420159c0 vtable_1420159c0 [code]
 * interface:
 *   signature: void class_1420159c0__vf47(i64 a0@rcx, f64 a1@xmm1)  [parameters at least these (a call without a summary may also read rdx, r8, r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420159c0; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64, f0xfc_32 */

struct s_141492790_0; /* likely: accessed elsewhere (types.h) */

struct s_14146de20_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146de20_32) == 12, "");

struct s_14147aae0_0; /* likely: accessed elsewhere (types.h) */

// 0x14146de20 class_1420159c0__vf47 (174 bytes)
// likely: that there is no result (heuristic)
void class_1420159c0__vf47(struct class_1420159c0 *this, double a2)
{
    struct s_14146de20_32 *v1;
    struct s_141492790_0 *v2;
    float v3;
    uint32_t v4;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct s_14146de20_32 *)sub_141492790(this->f0xe0_64);
    v2 = (struct s_141492790_0 *)this->f0xe0_64;
    v3 = v1->f0x4_f32;
    v4 = v1->f0x8_32;
    local_38 = v1->f0x0_32;
    local_34 = as_u32(v3);
    local_30 = v4;
    local_2c = as_u32((float)(a2 * 20.0) + v3);
    sub_141494890(v2, &local_38, 1);
    this->f0xfc_32 = this->f0xfc_32 | 0x2000;
    sub_14147aae0(sub_1413cc2a0(this));
    return;
}
