/* sub_140da4e50 @ 0x140da4e50
 * 319 bytes, 3 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da4e99 sub_14036c520
 *   0x140da4ef8 sub_140d9c8e0
 *   0x140da4f05 sub_140d9c8e0
 *   0x140da4f5a enum AKRESULT AK::SoundEngine::SetPosition(uint64_t, class AkWorldTransform const&, enum AkSetPositionFlags)
 *   0x140da4f66 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 arg
 *   0x142510000 g_142510000 read 1
 * interface:
 *   signature: void sub_140da4e50(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14036c520_1; /* likely: accessed elsewhere (types.h) */

struct s_140da4e50_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da4e50_1) == 12, "");

// 0x140da4e50 sub_140da4e50 (319 bytes)
// likely: that there is no result (heuristic)
void sub_140da4e50(uint64_t a1, struct s_140da4e50_1 *a2, struct s_14036c520_1 *a3, void *a4)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8;
    float v2;
    uint64_t v9;
    uint8_t local_b8[8];
    uint32_t local_b0;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint64_t local_98;
    uint32_t local_90;
    uint8_t local_88[8];
    uint32_t local_80;
    uint64_t local_7c;
    uint32_t local_74;
    uint64_t local_70;
    uint8_t local_68[8];
    uint8_t local_60[8];

    sub_14036c520(local_88, a3, &g_1423e7980);
    v1 = *(uint32_u *)&local_88[4];
    v2 = as_f32((uint32_t)((uint128_t)a2->f0x0_32 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v3 = a2->f0x8_32;
    v4 = a2->f0x4_32;
    *(uint32_u *)local_b8 = *(uint32_u *)local_88;
    v5 = local_80;
    *(uint32_u *)&local_b8[4] = v1;
    v6 = *(uint32_u *)local_68;
    local_b0 = v5;
    v7 = *(uint32_u *)&local_68[4];
    local_a8 = v6;
    v8 = *(uint32_u *)local_60;
    local_a4 = v7;
    local_a0 = v8;
    sub_140d9c8e0(local_b8, &local_98);
    sub_140d9c8e0(&local_a8, local_b8);
    if (*(uint8_t *)&g_142510000 != 0) {
        local_80 = local_90;
        local_74 = local_b0;
        local_70 = as_u64((double)v2);
        *(uint64_u *)local_68 = v_fconvert32to64x2((uint64_t)v3);
        v9 = local_98;
        *(uint64_u *)local_60 = v_fconvert32to64x2((uint64_t)v4);
        local_7c = *(uint64_u *)local_b8;
        *(uint64_u *)local_88 = v9;
        AK__SoundEngine__SetPosition(a4, local_88, 3);
    }
    return;
}
