/* class_142011168::vf20 @ 0x1413d4320
 * name: class_142011168::vf20 (vtable); C name class_142011168__vf20
 * 196 bytes, 15 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d433f sub_1413cc480
 *   0x1413d43b5 (indirect)
 *   0x1413d43d7 __security_check_cookie
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_142011168 (slot 20, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 20 of 0x142011168 vtable_142011168 [code]
 *   slot 20 of 0x142011a40 vtable_142011a40 [code]
 *   slot 20 of 0x142052d08 vtable_142052d08 [code]
 *   slot 20 of 0x142053880 vtable_142053880 [code]
 * interface:
 *   signature: void class_142011168__vf20(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011168; /* likely: a class, its layout is in types.h; fields used here: f0x6a_8, f0xd8_64, f0xe0_64 */

struct s_1413d4320_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d4320_32) == 16, "");

struct s_1413d4320_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[98];
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d4320_33) == 108, "");

// 0x1413d4320 class_142011168__vf20 (196 bytes)
// likely: that there is no result (heuristic)
void class_142011168__vf20(struct class_142011168 *this)
{
    struct s_1413d4320_32 *v1;
    uint8_t v2;
    bool v3;
    uint64_t v4, v5;
    struct s_1413d4320_33 *v6;
    uint8_t local_38[16];

    v1 = (struct s_1413d4320_32 *)sub_1413cc480(this, local_38);
    if (v1->f0x0_f32 >= v1->f0x8_f32) {
        v2 = 1;
    } else if (!(v1->f0x4_f32 >= v1->f0xc_f32)) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    v3 = v2 == 0;
    if ((this->f0x6a_8 & 1) == 0 && v3) {
        return;
    }
    v4 = this->f0xe0_64;
    if (v4 == 0) {
        return;
    }
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v5 + this->f0xd8_64);
        if ((this->f0x6a_8 & 1) != 0 || v3) {
            v6->f0x6a_16 = v6->f0x6a_16 | 1;
        } else {
            v6->f0x6a_16 = v6->f0x6a_16 & 0xfffe;
        }
        VCALL(v6, 20)(v6) /* likely */;
        v5 = v5 + 16;
        v4 = v4 - 1;
    } while (v4 != 0);
    return;
}
