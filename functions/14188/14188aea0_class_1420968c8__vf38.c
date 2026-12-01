/* class_1420968c8::vf38 @ 0x14188aea0
 * name: class_1420968c8::vf38 (vtable); C name class_1420968c8__vf38
 * 246 bytes, 1 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14188aeb8 sub_1417bd820
 *   0x14188aec5 sub_1417bd8c0
 *   0x14188af7b sub_1418bfa50
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420968c8 (slot 38, overrides _purecall) [likely]
 * vtable slots:
 *   slot 38 of 0x1420968c8 vtable_1420968c8 [code]
 * interface:
 *   signature: i8@rax class_1420968c8__vf38(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14188aea0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188aea0_1) == 16, "");

struct class_1420968c8; /* likely: a class, its layout is in types.h */

struct s_1417bd8c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14188aea0 class_1420968c8__vf38 (246 bytes)
// likely: the result (heuristic)
int8_t class_1420968c8__vf38(struct class_1420968c8 *this, struct s_14188aea0_1 *a2)
{
    float v1, v2, v3, v4, v5;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    sub_1417bd8c0(sub_1417bd820(this), &local_58);
    v1 = a2->f0x4_f32;
    v2 = a2->f0x0_f32;
    v3 = a2->f0x8_f32;
    v4 = as_f32(local_30) + (v2 * as_f32(local_4c) + v1 * as_f32(local_48) + v3 * as_f32(local_44));
    v5 = as_f32(local_2c) + (v2 * as_f32(local_40) + v1 * as_f32(local_3c) + v3 * as_f32(local_38));
    local_68 = as_u32(as_f32(local_34) + (v2 * as_f32(local_58) + v1 * as_f32(local_54) + v3 * as_f32(local_50)));
    local_64 = as_u32(v4);
    local_60 = as_u32(v5);
    local_5c = a2->f0xc_32;
    return sub_1418bfa50(this, &local_68);
}
