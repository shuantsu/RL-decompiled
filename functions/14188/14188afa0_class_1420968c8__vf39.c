/* class_1420968c8::vf39 @ 0x14188afa0
 * name: class_1420968c8::vf39 (vtable); C name class_1420968c8__vf39
 * 299 bytes, 1 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14188afc1 sub_1417bd820
 *   0x14188afcd sub_1417bd8c0
 *   0x14188afde sub_1417ab840
 *   0x14188b0ac sub_1418c16b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420968c8 (slot 39, overrides _purecall) [likely]
 * vtable slots:
 *   slot 39 of 0x1420968c8 vtable_1420968c8 [code]
 * interface:
 *   signature: i8@rax class_1420968c8__vf39(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14188afa0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188afa0_1) == 24, "");

struct class_1420968c8; /* likely: a class, its layout is in types.h */

struct s_1417bd8c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14188afa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188afa0_32) == 36, "");

// 0x14188afa0 class_1420968c8__vf39 (299 bytes)
// likely: the result (heuristic)
int8_t class_1420968c8__vf39(struct class_1420968c8 *this, struct s_14188afa0_1 *a2)
{
    struct s_14188afa0_32 *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint32_t v11, v12;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;
    uint32_t local_48;
    uint8_t local_40[40];

    sub_1417bd8c0(sub_1417bd820(this), &local_b8);
    v1 = (struct s_14188afa0_32 *)sub_1417ab840(&local_b8, local_40, (void *)a2 + 24);
    v2 = a2->f0x4_f32;
    v3 = a2->f0x0_f32;
    v4 = a2->f0x8_f32;
    v5 = v3 * as_f32(local_b8);
    v6 = v3 * as_f32(local_ac);
    v7 = v3 * as_f32(local_a0);
    local_68 = *(uint128_u *)v1;
    v8 = v2 * as_f32(local_b4);
    local_58 = *(uint128_u *)((void *)v1 + 16);
    local_48 = v1->f0x20_32;
    v9 = as_f32(local_8c) + (v7 + v2 * as_f32(local_9c) + v4 * as_f32(local_98));
    v10 = as_f32(local_90) + (v6 + v2 * as_f32(local_a8) + v4 * as_f32(local_a4));
    local_80 = as_u32(as_f32(local_94) + (v5 + v8 + v4 * as_f32(local_b0)));
    local_78 = as_u32(v9);
    local_74 = a2->f0xc_32;
    v11 = a2->f0x14_32;
    local_7c = as_u32(v10);
    v12 = a2->f0x10_32;
    local_6c = v11;
    local_70 = v12;
    return sub_1418c16b0(this, &local_80);
}
