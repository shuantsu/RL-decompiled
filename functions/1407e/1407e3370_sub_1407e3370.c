/* sub_1407e3370 @ 0x1407e3370
 * 252 bytes, 12 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407e33c3 (indirect)
 *   0x1407e33cf sub_1407f03e0
 *   0x1407e33e9 sub_1407c0fe0
 *   0x1407e341d sub_1407dba00
 *   0x1407e342e sub_1407f80d0
 *   0x1407e3457 sub_1403963c0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ca05d0 u"Simplifying mesh"
 *   0x141ca0600 u"Simplified mesh down to %i polys from %i"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422dbfd4 g_1422dbfd4 read 4
 *   0x1422dbfd8 g_1422dbfd8 read 4
 *   0x1422dbfe8 g_1422dbfe8 read 4
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424fe0d0 g_1424fe0d0 read 4
 *   0x1424fe0d4 g_1424fe0d4 read 4
 *   0x1424fe0f4 g_1424fe0f4 read 4
 *   0x1424fe0f8 g_1424fe0f8 read 4
 * interface:
 *   signature: i32@rax sub_1407e3370(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407e3370_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_1407e3370_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e3370_0) == 928, "");

struct s_1407e3370_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e3370_32) == 220, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1407e3370 sub_1407e3370 (252 bytes)
// likely: the result (heuristic)
int32_t sub_1407e3370(struct s_1407e3370_0 *a1)
{
    void *v1;
    uint32_t v2;
    struct s_1407e3370_32 *v3;
    uint32_t local_18;
    uint64_t local_14;

    if (*(uint32_u *)&g_1422dbfd4 == 0 || *(uint32_u *)&g_1424fe0d4 != 0) {
        return 1;
    }
    v1 = *(ptr_u *)&g_1423b8e70;
    v2 = *(uint32_u *)(a1->f0x398_64 + 216);
    VCALL(v1, 8)(v1, *(uint32_u *)&g_1424fe0f8, *(uint32_u *)&g_1424fe0f4, u"Simplifying mesh") /* likely */;
    sub_1407f03e0(a1->f0x398_64, 0);
    if (*(uint32_u *)&g_1422dbfe8 == 0) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Simplified mesh down to %i polys from %i", *(uint32_u *)(a1->f0x398_64 + 216), v2) /* likely */;
        return 1;
    }
    sub_1407c0fe0(a1->f0x398_64);
    v3 = (struct s_1407e3370_32 *)a1->f0x398_64;
    if (*(uint32_u *)&g_1422dbfd8 != 0) {
        local_18 = 0x3f800000;
        local_14 = 0x3f800000;
        sub_1407dba00(v3, &local_18, 1);
    }
    if (*(uint32_u *)&g_1424fe0d0 != 0) {
        sub_1407f80d0(v3);
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Simplified mesh down to %i polys from %i", *(uint32_u *)(a1->f0x398_64 + 216), v2) /* likely */;
    return 1;
}
