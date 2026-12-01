/* class_14200d898::vf1 @ 0x14140e1a0
 * name: class_14200d898::vf1 (vtable); C name class_14200d898__vf1
 * 136 bytes, 6 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14140e1c8 (indirect)
 *   0x14140e20d (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_14200d898 (slot 1, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 1 of 0x14200d898 vtable_14200d898 [code]
 * interface:
 *   signature: void class_14200d898__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14140e1a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14140e1a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140e1a0_1) == 40, "");

struct class_14200d898; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xb_8 */

struct s_14140e1a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14140e1a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140e1a0_32) == 24, "");

struct s_14140e1a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[17208];
    uint32_t f0x4340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140e1a0_33) == 17220, "");

// 0x14140e1a0 class_14200d898__vf1 (136 bytes)
// likely: that there is no result (heuristic)
void class_14200d898__vf1(struct class_14200d898 *this, struct s_14140e1a0_1 *a2)
{
    struct s_14140e1a0_33 *v1;
    uint128_t v2;
    float v3;
    double v4, v5;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = *(ptr_u *)(a2->f0x20_64 + 16);
    if (((uint8_t)(v1->f0x4340_32 >> 17) & 1) != 0) {
        return;
    }
    v2 = VCALL(v1, 34)(v1) /* likely */;
    v3 = as_f32((uint32_t)v2) * 255.0f;
    v4 = (double)v3;
    if (!(v3 > 0.0f)) {
        v5 = v4 - 0.5;
    } else {
        v5 = v4 + 0.5;
    }
    this->f0xb_8 = f64_to_i32_trunc(v5);
    shadow_1 = this->f0x8_32;
    VCALL(v1, 32)(v1, &shadow_1) /* likely */;
    v1->f0x4340_32 = v1->f0x4340_32 | 0x20000;
    return;
}
