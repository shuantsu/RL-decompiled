/* class_141d53cc0::vf18 @ 0x140b50ce0
 * name: class_141d53cc0::vf18 (vtable); C name class_141d53cc0__vf18
 * 274 bytes, 17 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b50d62 class_141b842f8::vf18
 *   0x140b50d95 sub_140434480
 *   0x140b50da1 sub_140b51e00
 *   0x140b50dd2 sub_140b4e090
 *   0x140b50ddd sub_140438e40
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141d53cc0 (slot 18, overrides class_141b842f8::vf18) [likely]
 * vtable slots:
 *   slot 18 of 0x141d53cc0 vtable_141d53cc0 [code]
 * interface:
 *   signature: void class_141d53cc0__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d53cc0; /* likely: a class, its layout is in types.h; fields used here: f0x260_32, f0x2a0_32, f0x2a8_32, f0x2d8_32, f0x350_64 */

struct s_140b51e00_1; /* likely: accessed elsewhere (types.h) */

struct s_140b50ce0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint32_t f0x140_32;
    uint32_t f0x144_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b50ce0_32) == 328, "");

// 0x140b50ce0 class_141d53cc0__vf18 (274 bytes)
// likely: that there is no result (heuristic)
void class_141d53cc0__vf18(struct class_141d53cc0 *this, void *a2)
{
    float v1, v2, v3, v4, v5, v6;
    int32_t v7, v9;
    uint32_t v8, v11;
    struct s_140b50ce0_32 *v10;
    uint8_t local_28[32];

    v1 = this->f0x2a0_f32;
    if (0.01f > v1) {
        v2 = 0.01f;
    } else {
        v2 = f32_min_x86(v1, 100.0f);
    }
    this->f0x2a0_f32 = v2;
    v3 = this->f0x2a8_f32;
    if (!(0.0f > v3)) {
        v4 = f32_min_x86(v3, 1.0f);
    } else {
        v4 = 0.0f;
    }
    this->f0x2a8_f32 = v4;
    v5 = this->f0x2d8_f32;
    if (0.0f > v5) {
        v6 = 0.0f;
    } else {
        v6 = f32_min_x86(v5, 1.0f);
    }
    this->f0x2d8_f32 = v6;
    class_141b842f8__vf18((struct class_141b842f8 *)this, a2);
    v7 = this->f0x260_32;
    if (v7 < 1) {
        v8 = 0;
    } else {
        v9 = (uint32_t)(v7 + 3) & 0xfffffffc;
        v8 = v9 > 3 ? v9 : 4;
    }
    this->f0x260_32 = v8;
    sub_140434480(local_28, this);
    if ((uint32_t)sub_140b51e00(this, *(uint64_u *)a2) == 0) {
        sub_140438e40(local_28);
        return;
    }
    v10 = (struct s_140b50ce0_32 *)this->f0x350_64;
    if (v10 == NULL || (v10->f0x140_32 == 0 && v10->f0x144_32 == 0)) {
        v11 = 0;
    } else {
        v11 = 1;
    }
    sub_140b4e090(this, v11);
    sub_140438e40(local_28);
    return;
}
