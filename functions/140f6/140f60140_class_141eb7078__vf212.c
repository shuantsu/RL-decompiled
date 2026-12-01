/* class_141eb7078::vf212 @ 0x140f60140
 * name: class_141eb7078::vf212 (vtable); C name class_141eb7078__vf212
 * 239 bytes, 4 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f60171 (indirect)
 *   0x140f601db sqrt (import)
 *   0x140f601fe (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425164f8 g_1425164f8 read 8
 *   0x142516cf8 g_142516cf8 read 8
 * class: class_141eb7078 (slot 212, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 212 of 0x141eb7078 vtable_141eb7078 [code]
 * interface:
 *   signature: void class_141eb7078__vf212(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e5f708::vf111 at 0x140e69e1a, through class_141e5f708::vf212 (vf212_DumpTempAllocsToFile)
 */
struct class_141eb7078; /* likely: a class, its layout is in types.h; fields used here: f0xd8_64, f0x2d0_64, f0x338_32, f0x348_32, f0x348_64, f0x34c_32, f0x350_32 */

struct s_140f60140_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f60140_32) == 120, "");

struct s_140f60140_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f60140_33) == 156, "");

// 0x140f60140 class_141eb7078__vf212 (239 bytes)
// likely: that there is no result (heuristic)
void class_141eb7078__vf212(struct class_141eb7078 *this)
{
    void *v1;
    struct s_140f60140_33 *v2, *v10;
    struct s_140f60140_32 *v3;
    float v4, v5, v6, v7;
    uint128_t v8, v9;

    v1 = (void *)(this->f0x2d0_64 + 112);
    VCALL(v1, 3)(v1, *(uint64_u *)&g_142516cf8, *(uint32_u *)(this->f0xd8_64 + 152)) /* likely */;
    v2 = (struct s_140f60140_33 *)this->f0xd8_64;
    v3 = (struct s_140f60140_32 *)this->f0x2d0_64;
    v4 = v2->f0x94_f32 - this->f0x34c_f32;
    v5 = v2->f0x90_f32 - this->f0x348_f32;
    v6 = v2->f0x98_f32 - this->f0x350_f32;
    v7 = v4 * v4 + v5 * v5 + v6 * v6;
    v8 = v_fconvert32to64x2((uint64_t)as_u32(v7));
    if (0.0 > as_f64((uint64_t)v8)) {
        sqrt(v8, v8, v7, /*out xmm0*/ &v9) /* likely */;
    } else {
        v9 = v_fsqrt64x2(v8);
    }
    VCALL(&v3->f0x70_64, 3)((void *)v3 + 112, *(uint64_u *)&g_1425164f8, (float)as_f64((uint64_t)v9) * this->f0x338_f32) /* likely */;
    v10 = (struct s_140f60140_33 *)this->f0xd8_64;
    this->f0x348_64 = v10->f0x90_64;
    this->f0x350_32 = v10->f0x98_32;
    return;
}
