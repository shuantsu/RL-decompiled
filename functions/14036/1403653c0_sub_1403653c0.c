/* sub_1403653c0 @ 0x1403653c0
 * 254 bytes, 9 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14036542d (indirect)
 *   0x14036543a sub_140b67400
 *   0x140365451 sub_140324820
 *   0x14036547e sub_140324820
 *   0x140365493 sub_140324820
 *   0x1403654a4 __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 * interface:
 *   signature: void sub_1403653c0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403653c0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403653c0_2) == 16, "");

struct s_1403653c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403653c0_1) == 48, "");

struct s_1403653c0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403653c0_32) == 16, "");

// 0x1403653c0 sub_1403653c0 (254 bytes)
// likely: that there is no result (heuristic)
void sub_1403653c0(uint64_t a1, struct s_1403653c0_1 *a2, struct s_1403653c0_2 *a3)
{
    void *v1;
    uint64_t v2, v4, v5, v6;
    struct s_1403653c0_32 *v3;
    uint64_t local_78;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];
    uint64_t local_28;

    local_68 = 0;
    local_58 = 0;
    local_48 = 0;
    *(uint128_u *)local_38 = 0;
    local_28 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_68) /* likely */;
    v3 = (struct s_1403653c0_32 *)sub_140b67400(&local_68, &local_78);
    if ((void *)a3 != v3) {
        v4 = a3->f0x0_64;
        if (v4 != 0) {
            sub_140324820(v4) /* likely */;
        }
        a3->f0x0_64 = v3->f0x0_64;
        v3->f0x0_64 = 0;
        a3->f0x8_32 = v3->f0x8_32;
        a3->f0xc_32 = v3->f0xc_32;
        v3->f0x8_64 = 0;
    }
    local_70 = 0;
    v5 = local_78;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    *(uint64_u *)&local_38[8] = 0;
    v6 = *(uint64_u *)local_38;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    return;
}
