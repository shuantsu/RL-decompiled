/* class_142070868::vf20 @ 0x14173f550
 * name: class_142070868::vf20 (vtable); C name class_142070868__vf20
 * 283 bytes, 20 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173f56f sub_1413cc480
 *   0x14173f61e (indirect)
 *   0x14173f65e __security_check_cookie
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_142070868 (slot 20, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 20 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: void class_142070868__vf20(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142070868; /* likely: a class, its layout is in types.h; fields used here: f0x6a_8 */

struct s_14173f550_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173f550_32) == 16, "");

struct s_14173f550_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[98];
            uint8_t f0x6a_8;
            uint8_t _pad_0x6b[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[106];
            uint16_t f0x6a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173f550_33) == 108, "");

// 0x14173f550 class_142070868__vf20 (283 bytes)
// likely: that there is no result (heuristic)
void class_142070868__vf20(struct class_142070868 *this)
{
    struct s_14173f550_32 *v1;
    uint8_t v2;
    bool v3;
    void *v4;
    uint64_t v5, v6, v7;
    struct s_14173f550_33 *v8, *v9;
    uint8_t local_48[16];

    v1 = (struct s_14173f550_32 *)sub_1413cc480(this, local_48);
    if (v1->f0x0_f32 >= v1->f0x8_f32) {
        v2 = 1;
    } else if (v1->f0x4_f32 >= v1->f0xc_f32) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    v3 = v2 == 0;
    if ((this->f0x6a_8 & 1) == 0 && v3) {
        return;
    }
    v4 = (void *)this + 240;
    v5 = 4;
    do {
        if (*(uint64_u *)v4 == 0) goto continue_b17;
        v6 = 0;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(v6 + *(uint64_u *)(v4 - 8));
            if (v8 == NULL) goto continue_b16;
            v9 = v8->f0x6a_8 >> 7 != 0 ? v8 : NULL;
            if (v9 == NULL) goto continue_b16;
            if ((this->f0x6a_8 & 1) != 0 || v3) {
                v9->f0x6a_16 = v9->f0x6a_16 | 1;
            } else {
                v9->f0x6a_16 = v9->f0x6a_16 & 0xfffe;
            }
            VCALL(v9, 20)(v9, v8) /* likely */;
        continue_b16:
            v7 = v7 + 1;
            v6 = v6 + 16;
        } while (v7 < *(uint64_u *)v4);
    continue_b17:
        v4 = v4 + 32;
        v5 = v5 - 1;
    } while (v5 != 0);
    return;
}
