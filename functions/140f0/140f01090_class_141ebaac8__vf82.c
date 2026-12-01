/* class_141ebaac8::vf82 @ 0x140f01090
 * name: class_141ebaac8::vf82 (vtable); C name class_141ebaac8__vf82
 * 390 bytes, 19 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f010cf sub_1405b0530
 *   0x140f01108 sub_1405b0530
 *   0x140f01158 sub_1405b0530
 *   0x140f01170 sub_1405b0530
 *   0x140f0118c sub_1405b0530
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x14238f000 g_14238f000 read|write 4
 *   0x1423b8e30 g_1423b8e30 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141ebaac8 (slot 82, overrides class_141c79d88::vf82) [likely]
 * vtable slots:
 *   slot 82 of 0x141ebaac8 vtable_141ebaac8 [code]
 * interface:
 *   signature: void class_141ebaac8__vf82(i64 a0@rcx, f32 a1@xmm1, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ebaac8; /* likely: a class, its layout is in types.h; fields used here: f0x450_32, f0x794_32, f0x798_32, f0xb70_64 */

struct s_1405b0530_0; /* likely: accessed elsewhere (types.h) */

struct s_140f01090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f01090_32) == 144, "");

struct s_140f01090_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f01090_33) == 284, "");

struct s_140f01090_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f01090_34) == 216, "");

struct s_140f01090_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[284];
    uint32_t f0x11c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f01090_35) == 288, "");

// 0x140f01090 class_141ebaac8__vf82 (390 bytes)
// likely: that there is no result (heuristic)
void class_141ebaac8__vf82(struct class_141ebaac8 *this, float a2, uint32_t a3)
{
    struct s_1405b0530_0 *v1;
    uint64_t v2;
    float v3, v4;
    struct s_140f01090_32 *v5, *v6;

    v1 = *(ptr_u *)&g_1424ffc98;
    if (*(uint32_u *)&g_1423b8e30 == 0) {
        if (v1 != NULL) {
            if (sub_1405b0530(v1, 0) != 0) {
                if (*(uint64_u *)(sub_1405b0530(*(uint64_u *)&g_1424ffc98, 0) + 208) == 0) {
                    if (*(uint32_u *)(sub_1405b0530(*(uint64_u *)&g_1424ffc98, 0) + 284) != 0) {
                        v2 = 0;
                        sub_1405b0530(*(uint64_u *)&g_1424ffc98, v2);
                        return;
                    }
                }
            }
        }
        if ((this->f0x450_32 & 0x200) != 0 && a3 != 0) {
            if (a2 > 0.0f) {
                v3 = *(float_u *)&g_14238f000;
                v4 = v3 + (f32_min_x86(a2, 0.2f) - v3) * 0.0033333334f;
                *(float_u *)&g_14238f000 = v4;
            }
        }
    } else {
        if (v1 != NULL) {
            if (sub_1405b0530(v1, 0) != 0) {
                v5 = (struct s_140f01090_32 *)this->f0xb70_64;
                if (v5 == NULL) {
                    v2 = 0;
                    sub_1405b0530(*(uint64_u *)&g_1424ffc98, v2);
                    return;
                }
                if (v5->f0x88_f32 > 0.0f) {
                    return;
                }
                v2 = 0;
                sub_1405b0530(*(uint64_u *)&g_1424ffc98, v2);
                return;
            }
        }
        v6 = (struct s_140f01090_32 *)this->f0xb70_64;
        if (v6 != NULL) {
            if (v6->f0x8c_f32 > 0.0f) {
                return;
            }
        }
    }
    return;
}
