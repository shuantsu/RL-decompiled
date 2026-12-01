/* class_1420953d8::vf38 @ 0x141881eb0
 * name: class_1420953d8::vf38 (vtable); C name class_1420953d8__vf38
 * 66 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141881ec3 sub_141885160
 *   0x141881ed8 sub_1417f3e40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420953d8 (slot 38, overrides _purecall) [likely]
 * vtable slots:
 *   slot 38 of 0x1420953d8 vtable_1420953d8 [code]
 * interface:
 *   signature: i8@rax class_1420953d8__vf38(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141881eb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141881eb0_1) == 16, "");

struct class_1420953d8; /* likely: a class, its layout is in types.h */

// 0x141881eb0 class_1420953d8__vf38 (66 bytes)
// likely: the result (heuristic)
int8_t class_1420953d8__vf38(struct class_1420953d8 *this, struct s_141881eb0_1 *a2)
{
    float v1;
    bool v2;
    uint8_t local_38[32];

    sub_141885160(this, local_38);
    v1 = a2->f0xc_f32;
    v2 = v1 * v1 > as_f32((uint32_t)sub_1417f3e40(local_38, a2, 0));
    return v2;
}
