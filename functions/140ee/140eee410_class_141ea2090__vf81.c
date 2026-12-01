/* class_141ea2090::vf81 @ 0x140eee410
 * name: class_141ea2090::vf81 (vtable); C name class_141ea2090__vf81
 * 252 bytes, 11 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eee455 sub_1403a9c70
 *   0x140eee468 (indirect)
 *   0x140eee48b sub_1403a9c70
 *   0x140eee49c (indirect)
 *   0x140eee4a4 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142516938 g_142516938 read 8
 *   0x142516d70 g_142516d70 read 8
 * class: class_141ea2090 (slot 81, overrides sub_140eee240; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 81 of 0x141ea2090 vtable_141ea2090 [code]
 *   slot 81 of 0x141ea2328 vtable_141ea2328 [code]
 *   slot 81 of 0x141ea25c0 vtable_141ea25c0 [code]
 *   slot 81 of 0x141ea2858 vtable_141ea2858 [code]
 *   slot 81 of 0x141ea2af0 vtable_141ea2af0 [code]
 *   slot 81 of 0x141ea2db0 vtable_141ea2db0 [code]
 *   slot 81 of 0x141ea3070 vtable_141ea3070 [code]
 *   slot 81 of 0x141ea3330 vtable_141ea3330 [code]
 * interface:
 *   signature: i32@rax class_141ea2090__vf81(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ea1e00::vf79 at 0x140eedf15, through class_141ea1e00::vf81
 */
struct class_141ea2090; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0xb0_32, f0xb4_32, f0xb8_32 */

struct s_140eee410_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* struct s_140eee410_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eee410_32) == 312, "");

struct s_140eee410_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    union { uint32_t f0x550_32; float f0x550_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eee410_33) == 1364, "");

// 0x140eee410 class_141ea2090__vf81 (252 bytes)
// likely: the result (heuristic)
int32_t class_141ea2090__vf81(struct class_141ea2090 *this, uint32_t a2)
{
    struct s_140eee410_33 *v1;
    float v2, v3, v4;
    void *v5;
    uint64_t v6, v7, v9;
    uint8_t v8;
    uint32_t v10;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = *(ptr_u *)(this->f0x78_64 + 304);
    if (a2 != 0) {
        v2 = this->f0xb0_f32;
        v3 = v1->f0x550_f32 - this->f0xb8_f32;
        if (v2 > 0.0f && v3 >= v2) {
            return 1;
        }
        v4 = this->f0xb4_f32;
        if (v4 > 0.0f && v3 >= v4) {
            return 0;
        }
    } else {
        v5 = (void *)(uint64_t)this->vt;
        this->f0xb8_32 = v1->f0x550_32;
        v6 = *(uint64_u *)&g_142516d70;
        shadow_1 = 0;
        v7 = *(uint64_u *)(v5 + 536);
        ((fn_t)v7)(this, sub_1403a9c70(this, v6, 0), &shadow_1, 0) /* likely */;
        v8 = shadow_1;
        if (v8 != 2) {
            return (uint32_t)v8;
        }
        v9 = (uint64_t)this->vt->vf67;
        ((fn_t)v9)(this, sub_1403a9c70(this, *(uint64_u *)&g_142516938, 0), 0, 0) /* likely */;
    }
    v10 = (uint8_t)this->vt->vf82(this) /* likely */;
    return v10;
}
