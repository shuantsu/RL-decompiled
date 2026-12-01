/* class_141d54200::vf95 @ 0x140b51bd0
 * name: class_141d54200::vf95 (vtable); C name class_141d54200__vf95
 * 184 bytes, 12 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b51bdf class_141b7eaa0::vf95
 *   0x140b51c3e sub_1403b2190
 *   0x140b51c7a (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423b8df0 g_1423b8df0 read 8
 * class: class_141d54200 (slot 95, overrides class_141b7eaa0::vf95; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 95 of 0x141d54200 vtable_141d54200 [code]
 *   slot 95 of 0x141d54dd8 vtable_141d54dd8 [code]
 * interface:
 *   signature: void class_141d54200__vf95(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d54200; /* likely: a class, its layout is in types.h; fields used here: f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, f0x268_64 */

struct s_140b51bd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140b51bd0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b51bd0_32) == 152, "");

struct s_140b51bd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b51bd0_33) == 184, "");

// 0x140b51bd0 class_141d54200__vf95 (184 bytes)
// likely: that there is no result (heuristic)
void class_141d54200__vf95(struct class_141d54200 *this, uint32_t a2)
{
    struct s_140b51bd0_32 *v1;
    struct s_140b51bd0_33 *v2;
    float v3, v4, v5, v6;
    void *v7;

    class_141b7eaa0__vf95((struct class_141b7eaa0 *)this, a2);
    if (a2 == 0) {
        return;
    }
    v1 = (struct s_140b51bd0_32 *)this->f0x268_64;
    v2 = (struct s_140b51bd0_33 *)v1->f0x90_64;
    v3 = v2->f0xa8_f32;
    if (!f32_unordered(v3, 1.0f) && !f32_lessgreater(v3, 1.0f)) {
        v4 = v2->f0xac_f32;
        if (!f32_unordered(v4, 1.0f) && !f32_lessgreater(v4, 1.0f)) {
            v5 = v2->f0xb0_f32;
            if (!f32_unordered(v5, 1.0f) && !f32_lessgreater(v5, 1.0f)) {
                v6 = v2->f0xb4_f32;
                if (!f32_unordered(v6, 1.0f) && !f32_lessgreater(v6, 1.0f)) goto L_b10;
            }
        }
    }
    sub_1403b2190(v1);
L_b10:
    this->f0xa8_32 = 0x3f800000;
    this->f0xac_32 = 0x3f800000;
    this->f0xb0_32 = 0x3f800000;
    this->f0xb4_32 = 0x3f800000;
    v7 = *(ptr_u *)&g_1423b8df0;
    VCALL(v7, 9)(v7, 28) /* likely */;
    return;
}
