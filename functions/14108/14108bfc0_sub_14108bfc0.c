/* sub_14108bfc0 @ 0x14108bfc0
 * 346 bytes, 20 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108bffb sub_14108db60
 *   0x14108c005 sub_141092520
 *   0x14108c01f sub_141020fa0
 *   0x14108c08f void AK::MemoryMgr::Free(int, void*)
 *   0x14108c0cd void AK::MemoryMgr::Free(int, void*)
 *   0x14108c0eb void AK::MemoryMgr::Free(int, void*)
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142519b60 g_142519b60 write 8
 *   0x142519b68 g_142519b68 read|write 8
 *   0x142519b70 g_142519b70 arg
 *   0x142519ba8 g_142519ba8 read|write 8,16
 *   0x142519bb0 g_142519bb0 read|write 8
 *   0x142519bb8 g_142519bb8 read|write 8
 *   0x142519bc0 g_142519bc0 read|write 8
 *   0x142519bc8 g_142519bc8 read|write 4
 *   0x142519bcc g_142519bcc read|write 4
 * interface:
 *   signature: f32@xmm0 sub_14108bfc0()  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14108bfc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_14108bfc0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108bfc0_32) == 128, "");

// 0x14108bfc0 sub_14108bfc0 (346 bytes)
// likely: the result (heuristic)
float sub_14108bfc0(void)
{
    struct s_14108bfc0_32 *v1, *v2;
    uint64_t v3, v4, v6, v7;
    void *v5, *v8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12

    v1 = *(ptr_u *)&g_142519b68;
    while (v1 != NULL) {
        v2 = (struct s_14108bfc0_32 *)v1->f0x78_64;
        shadow_0 = 0;
        shadow_0_4 = 4;
        sub_14108db60(v1, &shadow_0, 0) /* likely */;
        v1 = v2;
    }
    sub_141092520();
    *(uint64_u *)&g_142519b68 = 0;
    *(uint64_u *)&g_142519b60 = 0;
    sub_141020fa0(&g_142519b70);
    v3 = *(uint64_u *)&g_142519bb8;
    for (;;) {
        v4 = *(uint64_u *)&g_142519ba8;
        if (v4 == 0) break;
        v5 = *(ptr_u *)&g_142519bb0;
        *(uint64_u *)&g_142519ba8 = *(uint64_u *)v4;
        if (v4 == (uint64_t)v5) {
            *(uint64_u *)&g_142519bb0 = 0;
        }
        v6 = *(uint64_u *)&g_142519bc0;
        if (v4 >= v6) {
            if (v4 < v6 + (uint64_t)*(uint32_u *)&g_142519bc8 * 24) {
                *(uint64_u *)v4 = v3;
                *(uint32_u *)&g_142519bcc = *(uint32_u *)&g_142519bcc - 1;
                *(uint64_u *)&g_142519bb8 = v4;
                v3 = v4;
                continue;
            }
        }
        AK__MemoryMgr__Free(0) /* likely */;
        v3 = *(uint64_u *)&g_142519bb8;
        *(uint32_u *)&g_142519bcc = *(uint32_u *)&g_142519bcc - 1;
    }
    v7 = *(uint64_u *)&g_142519bc0;
    while (v3 != 0) {
        v8 = *(ptr_u *)v3;
        if (v3 >= v7) {
            if (v3 < v7 + (uint64_t)*(uint32_u *)&g_142519bc8 * 24) goto continue_b16;
        }
        AK__MemoryMgr__Free(0) /* likely */;
        v7 = *(uint64_u *)&g_142519bc0;
    continue_b16:
        v3 = (uint64_t)v8;
    }
    if (v7 != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
        *(uint64_u *)&g_142519bc0 = 0;
    }
    *(uint128_u *)&g_142519ba8 = 0;
    *(uint32_u *)&g_142519bc8 = 0;
    *(uint64_u *)&g_142519bb8 = 0;
    return 0.0f;
}
