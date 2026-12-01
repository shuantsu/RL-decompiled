/* sub_14030f840 @ 0x14030f840
 * 348 bytes, 18 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14030f877 (indirect)
 *   0x14030f89b (indirect)
 *   0x14030f8b0 _time64 (import)
 *   0x14030f8cd _wutime64 (import)
 *   0x14030f8f0 sub_140324820
 *   0x14030f909 sub_140324820
 *   0x14030f921 (indirect)
 *   0x14030f935 _time64 (import)
 *   0x14030f952 _wutime64 (import)
 *   0x14030f96f sub_140324820
 *   0x14030f983 __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i8@rax sub_14030f840(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14030f840_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030f840_32) == 12, "");

struct s_14030f840_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030f840_33) == 12, "");

struct s_14030f840_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030f840_34) == 12, "");

// 0x14030f840 sub_14030f840 (348 bytes)
// likely: the result; parameter a2 (heuristic)
int8_t sub_14030f840(void *a1, uint64_t a2)
{
    void *v1;
    uint64_t v2, v4, v6, v7, v9, v10, v13, v14, v16;
    struct s_14030f840_32 *v3;
    struct s_14030f840_33 *v5;
    bool v8, v15;
    uint8_t v11;
    struct s_14030f840_34 *v12;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)(v1 + 176);
    v3 = (struct s_14030f840_32 *)VTCALL(v1, 21)(a1, &local_60, a2) /* likely */;
    if (v3->f0x8_32 == 0) {
        v4 = (uint64_t)&g_141a682c0;
    } else {
        v4 = v3->f0x0_64;
    }
    v5 = (struct s_14030f840_33 *)((fn_t)v2)(a1, &local_50, v4) /* likely */;
    if (v5->f0x8_32 == 0) {
        v6 = (uint64_t)&g_141a682c0;
    } else {
        v6 = v5->f0x0_64;
    }
    _time64(&local_68) /* likely */;
    v7 = local_68;
    local_38 = v7;
    local_40 = v7;
    v8 = (uint32_t)_wutime64(v6, &local_40) /* likely */ == 0;
    local_48 = 0;
    v9 = local_50;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        local_50 = 0;
    }
    local_58 = 0;
    v10 = local_60;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    if (v8) {
        v11 = v8;
    } else {
        v12 = (struct s_14030f840_34 *)VCALL(a1, 21)(a1, &local_60, a2) /* likely */;
        if (v12->f0x8_32 == 0) {
            v13 = (uint64_t)&g_141a682c0;
        } else {
            v13 = v12->f0x0_64;
        }
        _time64(&local_68) /* likely */;
        v14 = local_68;
        local_38 = v14;
        local_40 = v14;
        v15 = (uint32_t)_wutime64(v13, &local_40) /* likely */ == 0;
        local_58 = 0;
        v16 = local_60;
        if (v16 != 0) {
            sub_140324820(v16) /* likely */;
        }
        v11 = v15;
    }
    return v11;
}
