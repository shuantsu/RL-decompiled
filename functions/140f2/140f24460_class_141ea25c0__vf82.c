/* class_141ea25c0::vf82 @ 0x140f24460
 * name: class_141ea25c0::vf82 (vtable); C name class_141ea25c0__vf82
 * 248 bytes, 10 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f244a7 sub_1403747c0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141ea25c0 (slot 82, overrides sub_140414cd0) [likely]
 * vtable slots:
 *   slot 82 of 0x141ea25c0 vtable_141ea25c0 [code]
 * interface:
 *   signature: v128@xmm0 class_141ea25c0__vf82(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ea2090::vf81 at 0x140eee4a4, through class_141ea2090::vf82
 */
struct class_141ea25c0; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0xc0_8 */

struct s_140f24460_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1192];
    uint64_t f0x4a8_64; /* struct s_140f24460_33 * */
    uint8_t _pad_0x4b0[200];
    uint32_t f0x578_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f24460_32) == 1404, "");

struct s_140f24460_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1532];
    union { uint32_t f0x5fc_32; float f0x5fc_f32; };
    union { uint32_t f0x600_32; float f0x600_f32; };
    union { uint32_t f0x604_32; float f0x604_f32; };
    uint8_t _pad_0x608[504];
    uint64_t f0x800_64; /* struct s_140f24460_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f24460_33) == 2056, "");

struct s_140f24460_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    union { uint32_t f0x110_32; float f0x110_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f24460_34) == 276, "");

// 0x140f24460 class_141ea25c0__vf82 (248 bytes)
// likely: the result (heuristic)
uint128_t class_141ea25c0__vf82(struct class_141ea25c0 *this)
{
    struct s_140f24460_32 *v1;
    struct s_140f24460_33 *v2;
    float v3, v4, v6;
    bool v5;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;

    v1 = (struct s_140f24460_32 *)this->f0x78_64;
    local_38 = 0x3f800000;
    local_30 = 0;
    v2 = (struct s_140f24460_33 *)v1->f0x4a8_64;
    sub_1403747c0((void *)v2 + 1504, &local_28, &local_38);
    v3 = as_f32(local_28) * v2->f0x5fc_f32;
    v4 = as_f32(local_24) * v2->f0x600_f32 + v3 + as_f32(local_20) * v2->f0x604_f32;
    if ((this->f0xc0_8 & 1) == 0) {
        v5 = !(v4 > 0.0f);
    } else {
        v5 = !(0.0f > v4);
    }
    if (!v5) {
        return (uint128_t)as_u32(v3);
    }
    v6 = *(float_u *)(v2->f0x800_64 + 272);
    if (!(v6 > as_f32(as_u32(v4) & 0x7fffffff))) {
        if (!(v4 > 0.0f)) {
            v1->f0x578_32 = 0x3f800000;
            return 0x3f800000;
        }
        v1->f0x578_32 = 0xbf800000;
        return 0xbf800000;
    }
    return (uint128_t)as_u32(v6);
}
