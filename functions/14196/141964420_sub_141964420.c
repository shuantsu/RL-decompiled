/* sub_141964420 @ 0x141964420
 * 113 bytes, 6 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141964478 sub_1418560e0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x142090f38 "Internal error: %s: \n"
 *   0x1420a5698 "PxcHeightField::setColumnScale: Column scale must be non-zer..."
 * interface:
 *   signature: v128@xmm0 sub_141964420(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8 (unused), i64 a3@r9)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm1}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141964420_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[60];
    uint8_t f0x5c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141964420_0) == 93, "");

// 0x141964420 sub_141964420 (113 bytes)
// likely: the result (heuristic)
uint128_t sub_141964420(struct s_141964420_0 *a1, uint128_t a2, uint64_t a3, uint64_t a4)
{
    float v1;
    uint128_t v2, v3;

    v1 = as_f32((uint32_t)(a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    a1->f0x10_32 = a2;
    if (!(v1 > 1.1920929e-7f)) {
        v2 = 0x7f7fffff;
    } else {
        v2 = insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)a2)), 0, 32);
    }
    a1->f0x1c_32 = v2;
    if (v1 > 1.1920929e-7f) {
        a1->f0x5c_8 = 0;
        return v2;
    }
    sub_1418560e0(3, "Internal error: %s: \n", "PxcHeightField::setColumnScale: Column scale must be non-zero!", a4, /*out xmm0*/ &v3);
    a1->f0x5c_8 = 0;
    return v3;
}
