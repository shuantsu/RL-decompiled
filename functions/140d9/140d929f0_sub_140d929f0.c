/* sub_140d929f0 @ 0x140d929f0
 * 369 bytes, 8 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d92a2d (indirect)
 *   0x140d92a58 (indirect)
 *   0x140d92a8d (indirect)
 *   0x140d92b46 enum AKRESULT AK::SoundEngine::SetPosition(uint64_t, class AkWorldTransform const&, enum AkSetPositionFlags)
 *   0x140d92b53 __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_140d929f0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d929f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d929f0_1) == 48, "");

struct s_140d929f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d929f0_32) == 1888, "");

struct s_140d929f0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[436];
            uint32_t f0x1b4_32;
            uint64_t f0x1b8_64;
            uint32_t f0x1c0_32;
            uint64_t f0x1c4_64;
            uint32_t f0x1cc_32;
            uint32_t f0x1d0_32;
            uint32_t f0x1d4_32;
            uint32_t f0x1d8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[464];
            uint64_t f0x1d0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d929f0_33) == 476, "");

// 0x140d929f0 sub_140d929f0 (369 bytes)
// likely: that there is no result (heuristic)
void sub_140d929f0(uint64_t a1, struct s_140d929f0_1 *a2)
{
    void *v1, *v3, *v4, *v8;
    uint64_t v2, v5, v13, v15;
    struct s_140d929f0_32 *v6;
    uint32_t v7, v10, v14, v16;
    struct s_140d929f0_33 *v9;
    uint128_t v11, v12;
    uint64_t local_68;
    uint32_t local_60;
    uint8_t local_58[8];
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_3c;
    uint32_t local_34;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_68) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        v5 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v5, a2, 0) /* likely */;
    }
    v6 = *(ptr_u *)&g_1424fb810;
    v7 = local_60;
    *(uint64_u *)local_58 = local_68;
    if (v6 == NULL) {
        return;
    }
    v8 = (void *)v6->f0x758_64;
    if (v8 != NULL) {
        v9 = (struct s_140d929f0_33 *)VCALL(v8, 86)(v8) /* likely */;
        if (v9 != NULL && v9->f0x1b4_32 != 0) {
            v10 = *(uint32_u *)&local_58[4];
            v9->f0x1d0_64 = v_shuffle32x4((uint128_t)*(uint32_u *)local_58 ^ u128(0x8000000080000000, 0x8000000080000000), (uint128_t)v7, 0, 4, 1, 5);
            v9->f0x1d8_32 = v10;
            v11 = v_fconvert32to64x2((uint64_t)v9->f0x1d4_32);
            local_30 = v_fconvert32to64x2((uint64_t)v9->f0x1d0_32);
            v12 = v_fconvert32to64x2((uint64_t)v9->f0x1d8_32);
            local_28 = v11;
            v13 = v9->f0x1b8_64;
            v14 = v9->f0x1c0_32;
            local_20 = v12;
            v15 = v9->f0x1c4_64;
            local_40 = v14;
            v16 = v9->f0x1cc_32;
            local_3c = v15;
            local_48 = v13;
            local_34 = v16;
            AK__SoundEngine__SetPosition(3, &local_48, 3);
        }
    }
    return;
}
