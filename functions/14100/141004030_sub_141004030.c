/* sub_141004030 @ 0x141004030
 * 218 bytes, 11 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410040eb sub_140faf500
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c08 g_pGameSyncMgr read 8
 * interface:
 *   signature: i32@rax sub_141004030(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r12, r13, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141004030_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[114];
    uint16_t f0xca_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141004030_0) == 204, "");

struct s_141004030_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141004030_32) == 12, "");

// 0x141004030 sub_141004030 (218 bytes)
// likely: the result (heuristic)
int32_t sub_141004030(struct s_141004030_0 *a1, uint64_t a2)
{
    uint16_t v1;
    void *v2, *v3, *v4, *v6;
    struct s_141004030_32 *v5;
    uint128_t v7;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_38;
    uint8_t local_30;
    uint8_t local_28;
    uint64_t local_20;

    v1 = a1->f0xca_16 & 0x3ff;
    v2 = (void *)a1->f0x50_64;
    if (v2 == NULL || !((*(uint64_u *)v2 >> 53) & 1)) {
        return v1;
    }
    if (v1 == 0) {
        return (uint32_t)v1;
    }
    v3 = (void *)a1->f0x40_64;
    v4 = v3 + ((uint64_t)a1->f0x48_32 << 3);
    if (v3 == v4) {
        return (uint32_t)v1;
    }
    for (;;) {
        v5 = *(ptr_u *)v3;
        if (v5->f0x8_32 == 53) break;
        v3 = v3 + 8;
        if (v3 == v4) {
            return (uint32_t)v1;
        }
    }
    v6 = *(ptr_u *)&g_pGameSyncMgr;
    local_40 = 0;
    local_38 = 0;
    local_30 = 255;
    local_28 = 255;
    local_20 = 0;
    local_48 = a2;
    sub_140faf500(v6, v5, &local_48, /*out xmm0*/ &v7);
    return f32_to_i32_trunc(as_f32((uint32_t)v7));
}
