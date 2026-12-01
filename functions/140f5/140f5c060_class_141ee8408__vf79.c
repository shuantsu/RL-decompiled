/* class_141ee8408::vf79 @ 0x140f5c060
 * name: class_141ee8408::vf79 (vtable); C name class_141ee8408__vf79
 * 236 bytes, 11 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f5c069 sub_140f06bc0
 *   0x140f5c13a sub_140ebe0a0
 * tail calls:
 *   class_141ee8180::vf79
 *   class_141ee8180::vf79
 *   class_141ee8180::vf79
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142515720 g_142515720 read 8
 * class: class_141ee8408 (slot 79, overrides class_141ee8180::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141ee8408 vtable_141ee8408 [code]
 * interface:
 *   signature: void class_141ee8408__vf79(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ee8408; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xa8_64 */

struct s_140f5c060_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    union { uint32_t f0x1d8_32; float f0x1d8_f32; };
    uint8_t _pad_0x1dc[124];
    union { uint32_t f0x258_32; float f0x258_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5c060_32) == 604, "");

struct s_140f5c060_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    union { uint32_t f0xcc_32; float f0xcc_f32; };
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5c060_33) == 212, "");

struct s_140f5c060_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[200];
            uint32_t f0xc8_32;
            union { uint32_t f0xcc_32; float f0xcc_f32; };
            uint32_t f0xd0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[200];
            uint64_t f0xc8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5c060_34) == 212, "");

// 0x140f5c060 class_141ee8408__vf79 (236 bytes)
// likely: that there is no result (heuristic)
void class_141ee8408__vf79(struct class_141ee8408 *this)
{
    struct s_140f5c060_32 *v1;
    float v2, v5, v8;
    struct s_140f5c060_33 *v3;
    uint32_t v4, v7;
    struct s_140f5c060_34 *v6;

    if (sub_140f06bc0() == 0) {
        sub_140ebe0a0(this, 0.0);
    } else {
        v1 = *(ptr_u *)&g_142515720;
        v2 = v1->f0x258_f32 * v1->f0x1d8_f32;
        v3 = (struct s_140f5c060_33 *)this->f0xa8_64;
        v4 = v3->f0xd0_32;
        if (((uint8_t)v4 & 1) != 0) {
            v5 = f32_min_x86(v3->f0xc8_f32, v2);
            v2 = f32_max_x86(v3->f0xcc_f32, v2);
        } else {
            v3->f0xd0_32 = v4 | 1;
            v5 = v2;
        }
        v3->f0xcc_f32 = v2;
        v3->f0xc8_f32 = v5;
        v6 = (struct s_140f5c060_34 *)this->f0xa0_64;
        v7 = v6->f0xd0_32;
        if (((uint8_t)v7 & 1) == 0) {
            v6->f0xd0_32 = v7 | 1;
            v6->f0xc8_64 = 0;
            class_141ee8180__vf79((struct class_141ee8180 *)this); return;
        }
        v8 = v6->f0xcc_f32;
        if (!f32_unordered(v8, 0.0f) && !f32_lessgreater(v8, 0.0f)) {
            v6->f0xcc_32 = v6->f0xc8_32;
            class_141ee8180__vf79((struct class_141ee8180 *)this); return;
        }
    }
    class_141ee8180__vf79((struct class_141ee8180 *)this); return;
}
