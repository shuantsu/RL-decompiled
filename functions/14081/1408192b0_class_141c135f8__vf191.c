/* class_141c135f8::vf191 @ 0x1408192b0
 * name: class_141c135f8::vf191 (vtable); C name class_141c135f8__vf191
 * 214 bytes, 6 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408192e7 class_141b7eaa0::vf191
 *   0x140819371 sub_140816600
 * tail calls:
 *   class_141b7eaa0::vf191
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c135f8 (slot 191, overrides class_141b7eaa0::vf191; also inherited by 9 classes) [likely]
 * vtable slots:
 *   slot 191 of 0x141c135f8 vtable_141c135f8 [code]
 *   slot 191 of 0x141c16648 vtable_141c16648 [code]
 *   slot 191 of 0x141c16d48 vtable_141c16d48 [code]
 *   slot 191 of 0x141c17450 vtable_141c17450 [code]
 *   slot 191 of 0x141c17b50 vtable_141c17b50 [code]
 *   slot 191 of 0x141c18250 vtable_141c18250 [code]
 *   slot 191 of 0x141c18950 vtable_141c18950 [code]
 *   slot 191 of 0x141c1a050 vtable_141c1a050 [code]
 *   slot 191 of 0x141c50da8 vtable_141c50da8 [code]
 *   slot 191 of 0x141caa450 vtable_141caa450 [code]
 * interface:
 *   signature: void class_141c135f8__vf191(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c135f8; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x94_32, f0x98_32, f0x208_64, f0x340_64 */

struct s_1408192b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint8_t f0x98_8;
    uint8_t _pad_0x99[447];
    union { uint32_t f0x258_32; float f0x258_f32; };
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408192b0_32) == 608, "");

// 0x1408192b0 class_141c135f8__vf191 (214 bytes)
// likely: that there is no result (heuristic)
void class_141c135f8__vf191(struct class_141c135f8 *this, uint32_t a2)
{
    struct s_1408192b0_32 *v1, *v2;
    float v3, v4, v5, v6, v7, v8;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;
    uint8_t local_10;

    v1 = (struct s_1408192b0_32 *)this->f0x340_64;
    if (v1 == NULL) {
        class_141b7eaa0__vf191((struct class_141b7eaa0 *)this, a2); return;
    }
    if ((v1->f0x98_8 & 0xc) != 0 && (a2 == 0 || (uint64_t)v1 == this->f0x208_64)) {
        class_141b7eaa0__vf191((struct class_141b7eaa0 *)this, a2);
        v2 = (struct s_1408192b0_32 *)this->f0x340_64;
        v3 = this->f0x90_f32;
        v4 = this->f0x94_f32;
        v5 = this->f0x98_f32;
        v6 = v2->f0x25c_f32;
        local_10 = 1;
        local_28 = as_u32(v3 - v6);
        v7 = v5 - v2->f0x258_f32;
        v8 = v5 + v2->f0x258_f32;
        local_24 = as_u32(v4 - v6);
        local_1c = as_u32(v3 + v6);
        local_18 = as_u32(v4 + v6);
        local_20 = as_u32(v7);
        local_14 = as_u32(v8);
        sub_140816600((void *)this + 624, &local_28);
        return;
    }
    class_141b7eaa0__vf191((struct class_141b7eaa0 *)this, a2); return;
}
