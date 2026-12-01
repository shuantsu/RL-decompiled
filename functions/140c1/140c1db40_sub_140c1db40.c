/* sub_140c1db40 @ 0x140c1db40
 * 192 bytes, 9 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c1db6c ordinal_57 (import)
 *   0x140c1db88 sub_140312940
 *   0x140c1dba0 sub_140324820
 *   0x140c1dbd7 sub_140324820
 *   0x140c1dbea __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i8@rax sub_140c1db40(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c1db40_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1db40_1) == 16, "");

// 0x140c1db40 sub_140c1db40 (192 bytes)
// likely: the result (heuristic)
int8_t sub_140c1db40(uint64_t a1, struct s_140c1db40_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint64_t local_128;
    uint8_t local_120[8];
    uint8_t local_118[256];

    v1 = (uint32_t)((fn_t)*(uint64_u *)&g_141a4beb0)(local_118, 256) /* likely */;
    if (v1 != 0) {
        return v1 == 0;
    }
    sub_140312940(&local_128, local_118);
    if ((void *)a2 == &local_128) {
        v2 = local_128;
    } else {
        v3 = a2->f0x0_64;
        if (v3 != 0) {
            sub_140324820(v3) /* likely */;
        }
        a2->f0x0_64 = local_128;
        local_128 = 0;
        a2->f0x8_32 = *(uint32_u *)local_120;
        a2->f0xc_32 = *(uint32_u *)&local_120[4];
        v2 = 0;
    }
    *(uint64_u *)local_120 = 0;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
    }
    return v1 == 0;
}
