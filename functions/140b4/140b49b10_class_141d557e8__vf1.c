/* class_141d557e8::vf1 @ 0x140b49b10
 * name: class_141d557e8::vf1 (vtable); C name class_141d557e8__vf1
 * 224 bytes, 5 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b49b2d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140b49bdb sub_140b54ef0
 *   0x140b49be0 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141d557e8 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d557e8 vtable_141d557e8 [code]
 * interface:
 *   signature: i32@rax class_141d557e8__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d557e8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

struct s_140b49b10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* struct s_140b49b10_33 * */
    uint8_t _pad_0x138[12];
    uint32_t f0x144_32;
    uint8_t _pad_0x148[32];
    union { uint32_t f0x168_32; float f0x168_f32; };
    union { uint32_t f0x16c_32; float f0x16c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b49b10_32) == 368, "");

struct s_140b49b10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[720];
    union { uint32_t f0x2d0_32; float f0x2d0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b49b10_33) == 724, "");

// 0x140b49b10 class_141d557e8__vf1 (224 bytes)
// likely: the result (heuristic)
int32_t class_141d557e8__vf1(struct class_141d557e8 *this)
{
    struct s_140b49b10_32 *v1;
    uint64_t v2, v11;
    float v3, v5, v6, v7, v8, v9, v10;
    struct s_140b49b10_33 *v4;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint8_t local_18[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (struct s_140b49b10_32 *)this->f0x8_64;
    v2 = this->f0x10_64;
    v3 = v1->f0x168_f32;
    v4 = (struct s_140b49b10_33 *)v1->f0x130_64;
    *(uint64_u *)local_18 = v2;
    v5 = v4->f0x2d0_f32;
    v6 = v3 - v5;
    v7 = as_f32(as_u32(v6) ^ 0x80000000) * 0.5f;
    if (!(v7 > as_f32((uint32_t)v2))) {
        v7 = f32_min_x86(as_f32((uint32_t)v2), v6 * 0.5f);
    }
    v8 = *(float_u *)&local_18[4];
    v9 = v1->f0x16c_f32 - v5;
    local_28 = as_u32(v7);
    v10 = as_f32(as_u32(v9) ^ 0x80000000) * 0.5f;
    if (!(v10 > v8)) {
        v10 = f32_min_x86(v8, v9 * 0.5f);
    }
    local_24 = as_u32(v10);
    v11 = v1->f0x144_32;
    local_20 = 0;
    sub_140b54ef0((void *)v1 + 4608, &local_28, v11) /* likely */;
    AK__TempAlloc__DumpTempAllocsToFile();
    return 32;
}
