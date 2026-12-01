/* sub_141893d40 @ 0x141893d40
 * 323 bytes, 1 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141893e1e sub_1409c5b10
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141893d40(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141893d40_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141893d40_1) == 16, "");

struct class_142093a48; /* likely: a class, its layout is in types.h */

// 0x141893d40 sub_141893d40 (323 bytes)
// likely: the result (heuristic)
struct s_141893d40_1 *sub_141893d40(struct class_142093a48 *a1, struct s_141893d40_1 *a2, uint32_t a3)
{
    void *v1;
    float v2, v3, v4, v5, v6, v7;
    uint32_t v8, v9;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;

    v1 = (void *)a1 + (uint64_t)a3 * 12;
    v2 = *(float_u *)(v1 + 240);
    v3 = *(float_u *)(v1 + 244);
    v4 = *(float_u *)(v1 + 248);
    v5 = *(float_u *)(v1 + 196);
    v6 = *(float_u *)(v1 + 200);
    v7 = *(float_u *)(v1 + 192);
    local_78 = as_u32(v2);
    local_74 = as_u32(v3);
    local_70 = as_u32(v4);
    local_6c = as_u32(v7);
    local_68 = as_u32(v5);
    local_64 = as_u32(v6);
    local_60 = as_u32(v6 * v3 - v5 * v4);
    local_5c = as_u32(v7 * v4 - v6 * v2);
    local_58 = as_u32(v5 * v2 - v7 * v3);
    sub_1409c5b10(&local_78, &local_88);
    v8 = local_80;
    a2->f0x0_32 = local_88 ^ 0x80000000;
    v9 = local_84;
    a2->f0x8_32 = v8 ^ 0x80000000;
    a2->f0x4_32 = v9 ^ 0x80000000;
    a2->f0xc_32 = local_7c;
    return a2;
}
