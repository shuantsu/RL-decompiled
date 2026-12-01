/* sub_140575d80 @ 0x140575d80
 * 253 bytes, 14 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140575dbe sub_140324c10
 *   0x140575dde memcpy (import)
 *   0x140575e11 sub_140398300
 *   0x140575e30 sub_140324820
 *   0x140575e64 sub_140324820
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bfb660 u"SystemSettings"
 *   0x141bfb680 u"%s%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140575d80(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140575d80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140575d80_0) == 16, "");

// 0x140575d80 sub_140575d80 (253 bytes)
// likely: the result (heuristic)
struct s_140575d80_0 *sub_140575d80(struct s_140575d80_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v3, v4, v5;
    int32_t v2;
    uint32_t local_28;
    uint64_t local_20;
    uint8_t local_18[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    local_28 = 0;
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 15;
    a1->f0xc_32 = 15;
    v1 = sub_140324c10(0, 30, 8) /* likely */;
    a1->f0x0_64 = v1;
    v2 = a1->f0x8_32;
    if (v2 != 0) {
        memcpy(v1, u"SystemSettings", (int64_t)v2 << 1) /* likely */;
    }
    if (a3 == 0) {
        return a1;
    }
    if (a1->f0x8_32 == 0) {
        v3 = (uint64_t)&g_141a682c0;
    } else {
        v3 = a1->f0x0_64;
    }
    sub_140398300(&local_20, u"%s%s", v3, a3, 1) /* likely */;
    local_28 = 3;
    if ((void *)a1 == &local_20) {
        v4 = local_20;
    } else {
        v5 = a1->f0x0_64;
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
        }
        a1->f0x0_64 = local_20;
        local_20 = 0;
        a1->f0x8_32 = *(uint32_u *)local_18;
        a1->f0xc_32 = *(uint32_u *)&local_18[4];
        v4 = 0;
    }
    *(uint64_u *)local_18 = 0;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    return a1;
}
