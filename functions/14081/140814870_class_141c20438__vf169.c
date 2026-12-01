/* class_141c20438::vf169 @ 0x140814870
 * name: class_141c20438::vf169 (vtable); C name class_141c20438__vf169
 * 237 bytes, 3 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140814896 sub_1403378d0
 *   0x140814942 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141c20438 (slot 169, overrides class_141b7eaa0::vf169; also inherited by 11 classes) [likely]
 * vtable slots:
 *   slot 169 of 0x141c20438 vtable_141c20438 [code]
 *   slot 169 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 169 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 169 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 169 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 169 of 0x141eda310 vtable_141eda310 [code]
 *   slot 169 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 169 of 0x141edb440 vtable_141edb440 [code]
 *   slot 169 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 169 of 0x141edc570 vtable_141edc570 [code]
 *   slot 169 of 0x141edce08 vtable_141edce08 [code]
 *   slot 169 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: i64@rax class_141c20438__vf169(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140814870_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1403378d0_0 * */
    uint8_t _pad_0x58[556];
    union { uint32_t f0x284_32; float f0x284_f32; };
    uint8_t _pad_0x288[148];
    union { uint32_t f0x31c_32; float f0x31c_f32; };
    uint8_t _pad_0x320[288];
    uint64_t f0x440_64; /* struct s_140814870_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140814870_1) == 1096, "");

struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0xc9_8, f0x440_64 */

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140814870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64; /* struct s_140814870_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140814870_32) == 1096, "");

struct s_140814870_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140814870_33) == 608, "");

struct s_140814870_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140814870_34) == 604, "");

struct s_140814870_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140814870_35) == 608, "");

// 0x140814870 class_141c20438__vf169 (237 bytes)
// likely: the result; parameter a3, a4 (heuristic)
uint64_t class_141c20438__vf169(struct class_141c20438 *this, struct s_140814870_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_140814870_32 *v1;
    struct s_140814870_33 *v2;
    struct s_140814870_35 *v3;
    float v4, v5, v6, v7, v8;

    v1 = (struct s_140814870_32 *)sub_1403378d0(a2->f0x50_64, 0);
    v2 = (struct s_140814870_33 *)this->f0x440_64;
    v3 = (struct s_140814870_35 *)a2->f0x440_64;
    v4 = v2->f0x258_f32;
    v5 = v3->f0x258_f32;
    v6 = f32_max_x86(0.0f, v4 - f32_max_x86(v5, *(float_u *)(v1->f0x440_64 + 600)));
    if (this->f0xc9_8 != 2) {
        v7 = v6;
    } else {
        v8 = a2->f0x284_f32;
        v7 = v8 + v8 + v6;
    }
    return VCALL(a2, 227)(a2, a3, a4, this, v7, f32_max_x86(0.0f, v4 - v5), f32_min_x86(v3->f0x25c_f32 * 1.5f, a2->f0x31c_f32) + v2->f0x25c_f32) /* likely */;
}
