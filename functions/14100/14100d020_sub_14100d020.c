/* sub_14100d020 @ 0x14100d020
 * 230 bytes, 7 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100d081 sub_140faf500
 *   0x14100d09d sub_14100a840
 *   0x14100d0ac sub_14100a840
 *   0x14100d0cd sub_14100b6a0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c08 g_pGameSyncMgr read 8
 * interface:
 *   signature: void sub_14100d020(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14100b6a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14100d020_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[1];
    uint8_t f0xd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100d020_32) == 14, "");

struct s_14100d020_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100d020_33) == 12, "");

// 0x14100d020 sub_14100d020 (230 bytes)
// likely: that there is no result (heuristic)
void sub_14100d020(struct s_14100b6a0_0 *a1, void *a2, void *a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v2;
    uint128_t v3;
    struct s_14100d020_32 *v4;
    uint64_t v5;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = (void *)a5;
    v2 = *(ptr_u *)a2;
    if (v2 == a3) {
        return;
    }
    if (*(uint32_u *)(*(uint64_u *)v2 + 8) != a4) {
        return;
    }
    *(uint32_u *)v1 = 0;
    do {
        sub_140faf500(*(uint64_u *)&g_pGameSyncMgr, *(uint64_u *)*(uint64_u *)a2, (void *)a1 + 8, /*out xmm0*/ &v3);
        *(float_u *)v1 = as_f32((uint32_t)v3) + *(float_u *)v1;
        sub_14100a840((void *)a1 + 456, *(uint64_u *)*(uint64_u *)a2);
        sub_14100a840((void *)a1 + 88, *(uint64_u *)*(uint64_u *)a2);
        v4 = *(ptr_u *)*(uint64_u *)a2;
        *(uint32_u *)shadow_1 = v4->f0x0_32;
        *(uint8_t *)&shadow_1[4] = v4->f0xd_8;
        sub_14100b6a0(a1, *(uint64_u *)shadow_1);
        v5 = *(uint64_u *)a2 + 8;
        *(uint64_u *)a2 = v5;
        if (v5 == (uint64_t)a3) break;
    } while (*(uint32_u *)(*(uint64_u *)v5 + 8) == a4);
    return;
}
