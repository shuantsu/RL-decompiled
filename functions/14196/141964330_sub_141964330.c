/* sub_141964330 @ 0x141964330
 * 103 bytes, 6 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14196437e sub_1418560e0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x142090f38 "Internal error: %s: \n"
 *   0x1420a5618 "PxcHeightField::setHeightScale: Height scale must be positiv..."
 * interface:
 *   signature: v128@xmm0 sub_141964330(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141964330_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[20];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[56];
    uint8_t f0x5c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141964330_0) == 93, "");

// 0x141964330 sub_141964330 (103 bytes)
// likely: the result (heuristic)
uint128_t sub_141964330(struct s_141964330_0 *a1, float a2, uint64_t a3, uint64_t a4)
{
    uint128_t v1, v2;

    a1->f0x8_f32 = a2;
    if (!(a2 > 1.1920929e-7f)) {
        v1 = 0x7f7fffff;
    } else {
        v1 = insert128(0x3f800000, as_u32(1.0f / a2), 0, 32);
    }
    a1->f0x20_32 = v1;
    if (a2 > 1.1920929e-7f) {
        a1->f0x5c_8 = 0;
        return v1;
    }
    sub_1418560e0(3, "Internal error: %s: \n", "PxcHeightField::setHeightScale: Height scale must be positive!", a4, /*out xmm0*/ &v2);
    a1->f0x5c_8 = 0;
    return v2;
}
