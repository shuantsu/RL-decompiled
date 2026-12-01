/* sub_1402d3060 @ 0x1402d3060
 * 311 bytes, 12 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402d30ba sub_140324c10
 *   0x1402d30f9 sub_14038f5c0
 *   0x1402d3114 MultiByteToWideChar (import)
 *   0x1402d313e sub_140324e20
 *   0x1402d3167 sub_14038f780
 *   0x1402d317b __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_1402d3060(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402d3060_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d3060_0) == 16, "");

// 0x1402d3060 sub_1402d3060 (311 bytes)
// likely: the result (heuristic)
struct s_1402d3060_0 *sub_1402d3060(struct s_1402d3060_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    int32_t v3;
    void *v5;
    uint64_t local_158;
    uint8_t local_148[256];
    uint64_t local_48;

    v1 = a2;
    local_158 = (uint64_t)a1;
    v2 = a2 + 1;
    v3 = a2 == 0 ? 0 : v2;
    a1->f0x0_64 = 0;
    a1->f0x8_32 = v3;
    a1->f0xc_32 = v3;
    if (v3 >= 1) {
        a1->f0x0_64 = sub_140324c10(0, (uint32_t)(v3 << 1), 8) /* likely */;
    }
    if (a1->f0x8_32 == 0) {
        return a1;
    }
    if (a3 == 0) {
        local_48 = 0;
        v4 = 0;
    } else {
        if (v2 < 129) {
            v4 = (uint64_t)local_148;
        } else {
            v4 = sub_14038f5c0(mulhi_u64((uint64_t)v2 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v2 << 2) /* likely */;
        }
        MultiByteToWideChar(0, 0, a3, v1, v4, v2) /* likely */;
        *(uint16_u *)(v4 + (v1 << 1)) = 0;
        local_48 = v4;
    }
    sub_140324e20(a1->f0x0_64, v4, a1->f0x8_32) /* likely */;
    v5 = (void *)local_48;
    if (v5 != NULL) {
        *(uint16_u *)v5 = 0;
        if (local_48 != (uint64_t)local_148) {
            sub_14038f780();
        }
    }
    return a1;
}
