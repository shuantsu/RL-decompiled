/* class_141eb7dc8::vf213 @ 0x140f69460
 * name: class_141eb7dc8::vf213 (vtable); C name class_141eb7dc8__vf213
 * 285 bytes, 13 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f694db sub_140536080
 *   0x140f694fc (indirect)
 *   0x140f69537 (indirect)
 *   0x140f69545 (indirect)
 *   0x140f69563 sub_140f25510
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x142516cc0 g_142516cc0 read 8
 * class: class_141eb7dc8 (slot 213, introduced)
 * vtable slots:
 *   slot 213 of 0x141eb7dc8 vtable_141eb7dc8 [code]
 * interface:
 *   signature: void class_141eb7dc8__vf213(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141eb7dc8::vf212 at 0x140f5f4e2, through class_141eb7dc8::vf213
 */
struct class_141eb7dc8; /* likely: a class, its layout is in types.h; fields used here: f0x3a0_32, f0x3a4_32, f0x3c8_64 */

struct s_140f69460_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2040];
    uint64_t f0x7f8_64; /* struct s_140f69460_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f69460_32) == 2048, "");

struct s_140f69460_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[608];
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f69460_33) == 620, "");

// 0x140f69460 class_141eb7dc8__vf213 (285 bytes)
// likely: that there is no result (heuristic)
void class_141eb7dc8__vf213(struct class_141eb7dc8 *this, uint128_t a2)
{
    struct s_140f69460_32 *v1;
    float v2, v3, v8;
    uint32_t v4;
    void *v5, *v10;
    uint64_t v6, v11;
    int32_t v7;
    struct s_140f69460_33 *v9;

    v1 = (struct s_140f69460_32 *)this->f0x3c8_64;
    if (v1->f0x7f8_64 == 0) {
        return;
    }
    v2 = f32_min_x86(as_f32((uint32_t)a2), 0.033333335f) * this->f0x3a0_f32 + this->f0x3a4_f32;
    if (!(0.0f > v2)) {
        v3 = f32_min_x86(v2, 1.0f);
    } else {
        v3 = 0.0f;
    }
    this->f0x3a4_f32 = v3;
    if (*(int32_u *)(v1->f0x7f8_64 + 616) >= 1) {
        v4 = 0;
        do {
            v5 = (void *)sub_140536080(v1->f0x7f8_64, v4) /* likely */;
            v6 = *(uint64_u *)(*(uint64_u *)v5 + 1032);
            ((fn_t)v6)(v5, *(uint64_u *)&g_142516cc0, v6) /* likely */;
            v1 = (struct s_140f69460_32 *)this->f0x3c8_64;
            v7 = v4 + 1;
            v4 = v7;
        } while ((int32_t)v4 < *(int32_u *)(v1->f0x7f8_64 + 616));
    }
    v8 = this->f0x3a4_f32;
    if (!(v8 >= 1.0f)) {
        if (!(0.0f >= v8)) {
            sub_140f25510(this->f0x3c8_64);
            return;
        }
    } else {
        v9 = (struct s_140f69460_33 *)v1->f0x7f8_64;
        v10 = (void *)v9->f0x0_64;
        v11 = VTCALL(v10, 169)(v9, 0) /* likely */;
        VTCALL(v10, 170)(v9, 0, v11) /* likely */;
    }
    this->f0x3a0_32 = 0;
    sub_140f25510(this->f0x3c8_64);
    return;
}
