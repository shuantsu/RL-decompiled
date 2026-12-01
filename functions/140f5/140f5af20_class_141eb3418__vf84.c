/* class_141eb3418::vf84 @ 0x140f5af20
 * name: class_141eb3418::vf84 (vtable); C name class_141eb3418__vf84
 * 252 bytes, 13 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f5aff4 sub_140da70d0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423e7920 g_1423e7920 read 8
 *   0x1423e7928 g_1423e7928 read 4
 *   0x1423e7980 g_1423e7980 read 8
 *   0x1423e7988 g_1423e7988 read 4
 * class: class_141eb3418 (slot 84, overrides sub_140e65ea0) [likely]
 * vtable slots:
 *   slot 84 of 0x141eb3418 vtable_141eb3418 [code]
 * interface:
 *   signature: v128@xmm0 class_141eb3418__vf84(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm1, xmm3, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eb3418; /* likely: a class, its layout is in types.h; fields used here: f0xa0_8, f0xa8_64, f0xb0_32, f0xb8_64, f0xc0_32 */

struct s_140f5af20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2048];
    uint64_t f0x800_64;
    uint8_t _pad_0x808[20];
    union { uint32_t f0x81c_32; float f0x81c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5af20_32) == 2080, "");

struct s_140da70d0_1; /* likely: accessed elsewhere (types.h) */

// 0x140f5af20 class_141eb3418__vf84 (252 bytes)
// likely: the result (heuristic)
uint128_t class_141eb3418__vf84(struct class_141eb3418 *this, uint128_t a2)
{
    uint128_t xmm0; // = xmm0 at entry
    struct s_140f5af20_32 *v1;
    struct s_140da70d0_1 *v2;
    float v3, v4, v5;
    uint32_t v6, v8;
    uint64_t v7;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint32_t local_30;

    if ((this->f0xa0_8 & 1) == 0) {
        return xmm0;
    }
    v1 = (struct s_140f5af20_32 *)this->f0xb8_64;
    if (v1 == NULL || v1->f0x800_64 == 0) {
        return xmm0;
    }
    v2 = (struct s_140da70d0_1 *)this->f0xa8_64;
    if (v2 == NULL) {
        return xmm0;
    }
    v3 = v1->f0x81c_f32;
    v4 = this->f0xc0_f32;
    if (v3 >= 1.0f) {
        v5 = v4 + as_f32((uint32_t)a2);
        this->f0xc0_f32 = v5;
        return (uint128_t)as_u32(v5);
    }
    if (!(v4 > 0.0f)) {
        xmm0 = (uint128_t)as_u32(v4);
        return xmm0;
    }
    if (!(0.0f >= v3) || !(v4 > this->f0xb0_f32)) {
        xmm0 = (uint128_t)as_u32(v4);
    } else {
        v6 = *(uint32_u *)&g_1423e7928;
        local_48 = *(uint64_u *)&g_1423e7920;
        v7 = *(uint64_u *)&g_1423e7980;
        local_40 = v6;
        v8 = *(uint32_u *)&g_1423e7988;
        local_38 = v7;
        local_30 = v8;
        sub_140da70d0(v1, v2, &local_38, &local_48, /*out xmm0*/ &xmm0);
        v4 = 0.0f;
    }
    this->f0xc0_f32 = f32_max_x86(v4 - as_f32((uint32_t)a2), 0.0f);
    return xmm0;
}
