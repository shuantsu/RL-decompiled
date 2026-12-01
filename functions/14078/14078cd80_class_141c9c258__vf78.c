/* class_141c9c258::vf78 @ 0x14078cd80
 * name: class_141c9c258::vf78 (vtable); C name class_141c9c258__vf78
 * 332 bytes, 4 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14078cdef sub_1407d3150
 *   0x14078cdf6 sub_1407d3190
 *   0x14078ce08 sub_1407d3350
 *   0x14078cea4 sub_14073d160
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c9c258 (slot 78, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 78 of 0x141c9c258 vtable_141c9c258 [code]
 * interface:
 *   signature: i8@rax class_141c9c258__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c9c258; /* likely: a class, its layout is in types.h; fields used here: f0x78_32, f0x7c_32, f0x80_32 */

struct s_14078cd80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078cd80_1) == 129, "");

struct s_1407d3350_0; /* likely: accessed elsewhere (types.h) */

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

// 0x14078cd80 class_141c9c258__vf78 (332 bytes)
// likely: the result (heuristic)
int8_t class_141c9c258__vf78(struct class_141c9c258 *this, struct s_14078cd80_1 *a2)
{
    struct s_1407d3350_0 *v1;
    struct s_140737860_0 *v2;
    float v3, v4, v5, v6, v7;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint8_t local_88[16];
    uint128_t local_78;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;

    *(uint128_u *)local_88 = 0;
    local_78 = 0;
    local_68 = 0;
    local_60 = 0x3f800000;
    local_5c = 0xffffffff;
    local_58 = 0;
    local_48 = 0;
    local_38 = 0;
    local_30 = 0;
    local_28 = 0xffffffff;
    local_24 = 0;
    if (a2->f0x80_8 != 0) {
        v1 = (struct s_1407d3350_0 *)sub_1407d3190(a2);
    } else {
        v1 = (struct s_1407d3350_0 *)sub_1407d3150(a2);
    }
    sub_1407d3350(v1, &local_c8, 1);
    v2 = *(ptr_u *)&g_1424ffc98;
    v3 = this->f0x7c_f32 + 0.0f;
    local_a8 = as_u32(this->f0x78_f32 + 0.0f);
    v4 = this->f0x80_f32 + 100.0f;
    local_a4 = as_u32(v3);
    v5 = as_f32(local_c8) + 0.0f;
    local_b8 = 0;
    local_b0 = 0;
    local_a0 = as_u32(v4);
    v6 = as_f32(local_c4) + 0.0f;
    local_98 = as_u32(v5);
    v7 = as_f32(local_c0) + 176.0f;
    local_94 = as_u32(v6);
    local_90 = as_u32(v7);
    sub_14073d160(v2, local_88, 0, &local_98, &local_a8, 8838, &local_b8, 0);
    return *(uint64_u *)&local_88[8] != 0;
}
