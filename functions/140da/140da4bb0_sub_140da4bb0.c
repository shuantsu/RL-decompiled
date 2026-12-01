/* sub_140da4bb0 @ 0x140da4bb0
 * 261 bytes, 5 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da4c11 sub_140d9c8e0
 *   0x140da4c1e sub_140d9c8e0
 *   0x140da4c81 enum AKRESULT AK::SoundEngine::SetPosition(uint64_t, class AkWorldTransform const&, enum AkSetPositionFlags)
 *   0x140da4ca7 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x142510000 g_142510000 read 1
 * interface:
 *   signature: void sub_140da4bb0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140da4bb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[436];
    uint32_t f0x1b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da4bb0_0) == 440, "");

struct s_140d9c8e0_0; /* likely: accessed elsewhere (types.h) */

struct s_140da4bb0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da4bb0_2) == 12, "");

// 0x140da4bb0 sub_140da4bb0 (261 bytes)
// likely: that there is no result (heuristic)
void sub_140da4bb0(struct s_140da4bb0_0 *a1, uint64_t a2, struct s_140da4bb0_2 *a3, struct s_140d9c8e0_0 *a4, uint64_t a5, uint64_t a6)
{
    struct s_140d9c8e0_0 *v1;
    float v2;
    uint32_t v3, v4;
    uint64_t v5;
    uint64_t local_98;
    uint32_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint64_t local_78;
    uint32_t local_70;
    uint64_t local_6c;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;

    v1 = (struct s_140d9c8e0_0 *)a6;
    if (a1->f0x1b4_32 == 0) {
        v2 = as_f32((uint32_t)((uint128_t)a3->f0x0_32 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v3 = a3->f0x8_32;
        v4 = a3->f0x4_32;
        sub_140d9c8e0(v1, &local_98);
        sub_140d9c8e0(a4, &local_88);
        if (*(uint8_t *)&g_142510000 != 0) {
            local_70 = local_90;
            local_64 = local_80;
            local_60 = as_u64((double)v2);
            local_58 = v_fconvert32to64x2((uint64_t)v3);
            v5 = local_98;
            local_50 = v_fconvert32to64x2((uint64_t)v4);
            local_6c = local_88;
            local_78 = v5;
            AK__SoundEngine__SetPosition(3, &local_78, 3);
        }
    }
    return;
}
