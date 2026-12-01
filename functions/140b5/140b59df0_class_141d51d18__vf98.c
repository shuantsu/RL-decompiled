/* class_141d51d18::vf98 @ 0x140b59df0
 * name: class_141d51d18::vf98 (vtable); C name class_141d51d18__vf98
 * 331 bytes, 11 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b59e41 sub_14038bc00
 *   0x140b59eef sqrt (import)
 *   0x140b59eff class_141b842f8::vf98
 *   0x140b59f12 sub_140a647f0
 * tail calls:
 *   sub_140544f20
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141d51d18 (slot 98, overrides class_141b842f8::vf98; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 98 of 0x141d51d18 vtable_141d51d18 [code]
 *   slot 98 of 0x141e69c10 vtable_141e69c10 [code]
 * interface:
 *   signature: void class_141d51d18__vf98(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b842f8::vf80 at 0x140535037, through class_141b842f8::vf98
 * virtual caller (likely): class_141b842f8::vf81 at 0x140545af9, through class_141b842f8::vf98
 */
struct class_141d51d18; /* likely: a class, its layout is in types.h; fields used here: f0xa4_32, f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, f0xb8_32, f0xbc_32, f0xc0_64, f0x258_64 */

struct s_140b59df0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b59df0_32) == 24, "");

struct s_140544f20_1; /* likely: accessed elsewhere (types.h) */

struct s_140a647f0_0; /* likely: accessed elsewhere (types.h) */

// 0x140b59df0 class_141d51d18__vf98 (331 bytes)
// likely: that there is no result (heuristic)
void class_141d51d18__vf98(struct class_141d51d18 *this)
{
    void *v1, *v3, *v4;
    struct s_140544f20_1 *v2;
    struct s_140b59df0_32 *v5;
    float v6, v7, v8, v9, v10;
    uint128_t v11;
    uint64_t v12;
    uint8_t local_38[32];

    v1 = (void *)this->f0x258_64;
    if (v1 == NULL || (*(uint8_t *)(v1 + 600) & 2) == 0) {
        class_141b842f8__vf98((struct class_141b842f8 *)this);
        v2 = (void *)this + 164;
    } else {
        v3 = (void *)this + 208;
        *(uint8_t *)(v1 + 672) = 1;
        v4 = (void *)(this->f0x258_64 + 648);
        v5 = (struct s_140b59df0_32 *)sub_14038bc00(v4, local_38, v3);
        v6 = v5->f0x4_f32;
        v7 = v5->f0x8_f32;
        v8 = (v5->f0xc_f32 - v5->f0x0_f32) * 0.5f;
        v9 = (v5->f0x10_f32 - v6) * 0.5f;
        v10 = (v5->f0x14_f32 - v7) * 0.5f;
        this->f0xa4_f32 = v8 + v5->f0x0_f32;
        this->f0xa8_f32 = v9 + v6;
        this->f0xac_f32 = v10 + v7;
        this->f0xb0_f32 = v8;
        this->f0xb4_f32 = v9;
        this->f0xb8_f32 = v10;
        v11 = v_fconvert32to64x2((uint64_t)as_u32(v9 * v9 + v8 * v8 + v10 * v10));
        if (0.0 > as_f64((uint64_t)v11)) {
            this->f0xbc_f32 = (float)as_f64((uint64_t)sqrt(v4, local_38, v3, v7) /* likely */);
            v2 = (void *)this + 164;
        } else {
            this->f0xbc_f32 = (float)as_f64((uint64_t)v_fsqrt64x2(v11));
            v2 = (void *)this + 164;
        }
    }
    v12 = sub_140a647f0(this->f0xc0_64);
    if (v12 == 0) {
        return;
    }
    sub_140544f20(v12 + 232, v2); return;
}
