/* sub_1407c4c70 @ 0x1407c4c70
 * 144 bytes, 5 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407c4c96 sub_1402d7bd0
 *   0x1407c4cb2 sub_140324c10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c997a8 g_141c997a8 stored
 * interface:
 *   signature: void sub_1407c4c70(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407c4c70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c4c70_0) == 16, "");

// 0x1407c4c70 sub_1407c4c70 (144 bytes)
// likely: that there is no result (heuristic)
void sub_1407c4c70(struct s_1407c4c70_0 *a1)
{
    uint32_t v1;
    int32_t v2, v3, v4;
    uint64_t v5, v6;

    v1 = a1->f0x8_32;
    v2 = v1 + 136;
    a1->f0x8_32 = v2;
    v3 = a1->f0xc_32;
    if (v2 > v3) {
        v4 = (uint32_t)sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 1);
        a1->f0xc_32 = v4;
        v5 = a1->f0x0_64;
        if (v5 != 0 || v4 >= 1) {
            a1->f0x0_64 = sub_140324c10(v5, (uint32_t)v4, 8) /* likely */;
        }
    }
    v6 = v1 + a1->f0x0_64;
    *(uint128_u *)(v6 + 8) = 0;
    *(uint128_u *)(v6 + 24) = 0;
    *(uint128_u *)(v6 + 40) = 0;
    *(uint128_u *)(v6 + 56) = 0;
    *(uint128_u *)(v6 + 72) = 0;
    *(uint128_u *)(v6 + 88) = 0;
    *(uint128_u *)(v6 + 104) = 0;
    *(uint128_u *)(v6 + 120) = 0;
    *(ptr_u *)v6 = (void *)&g_141c997a8;
    return;
}
