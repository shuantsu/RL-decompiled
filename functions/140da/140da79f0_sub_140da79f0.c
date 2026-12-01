/* sub_140da79f0 @ 0x140da79f0
 * 166 bytes, 14 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da7a34 void AK::SoundEngine::StopAll(uint64_t)
 *   0x140da7a6c void AK::SoundEngine::StopAll(uint64_t)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142510000 g_142510000 read 1
 * interface:
 *   signature: void sub_140da79f0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140da79f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[180];
    uint64_t f0x138_64; /* pointer */
    uint32_t f0x140_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da79f0_0) == 324, "");

// 0x140da79f0 sub_140da79f0 (166 bytes)
// likely: that there is no result (heuristic)
void sub_140da79f0(struct s_140da79f0_0 *a1)
{
    uint8_t v1, v2;
    uint64_t v3, v6;
    int32_t v4, v5, v7, v8;

    v1 = *(uint8_t *)&g_142510000;
    if (v1 == 0) {
        return;
    }
    if ((int32_t)a1->f0x140_32 < 1) {
        v2 = v1;
    } else {
        v2 = v1;
        v3 = 0;
        v4 = 0;
        do {
            if (v2 != 0) {
                AK__SoundEngine__StopAll(*(uint64_u *)(a1->f0x138_64 + v3));
                v2 = *(uint8_t *)&g_142510000;
            }
            v5 = v4 + 1;
            v3 = v3 + 8;
            v4 = v5;
        } while (v4 < (int32_t)a1->f0x140_32);
    }
    if ((int32_t)a1->f0x80_32 < 1) {
        return;
    }
    v6 = 0;
    v7 = 0;
    do {
        if (v2 != 0) {
            AK__SoundEngine__StopAll(*(uint64_u *)(a1->f0x78_64 + v6));
            v2 = *(uint8_t *)&g_142510000;
        }
        v8 = v7 + 1;
        v6 = v6 + 8;
        v7 = v8;
    } while (v7 < (int32_t)a1->f0x80_32);
    return;
}
