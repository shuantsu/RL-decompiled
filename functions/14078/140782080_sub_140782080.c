/* sub_140782080 @ 0x140782080
 * 303 bytes, 16 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407820bc sub_14077a0c0
 *   0x1407820c9 sub_1417096b8
 *   0x140782108 sub_140324820
 *   0x14078211b sub_1402d3ad0
 *   0x140782133 sub_140324820
 *   0x140782151 sub_140324820
 *   0x140782161 sub_1402d3ad0
 *   0x140782172 sub_140324820
 *   0x14078217f sub_1402d3ad0
 *   0x14078218c sub_1417096b8
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140782080()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140782080_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[456];
    uint64_t f0x1c8_64; /* struct s_140782080_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140782080_32) == 464, "");

struct s_140782080_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14077a0c0_0 * */
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[68];
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[72];
    uint64_t f0x100_64;
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140782080_33) == 268, "");

struct s_14077a0c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140782080_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[456];
    uint64_t f0x1c8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140782080_34) == 464, "");

// 0x140782080 sub_140782080 (303 bytes)
// likely: that there is no result (heuristic)
void sub_140782080(void)
{
    struct s_140782080_32 *v1;
    struct s_140782080_33 *v2, *v4;
    struct s_14077a0c0_0 *v3;
    uint64_t v5, v6, v7, v8;

    v1 = *(ptr_u *)&g_1424ffc98;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140782080_33 *)v1->f0x1c8_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14077a0c0_0 *)v2->f0x0_64;
    if (v3 != NULL) {
        sub_14077a0c0(v3);
        sub_14038f780();
        *(uint64_u *)*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 456) = 0;
        v1 = *(ptr_u *)&g_1424ffc98;
    }
    v4 = (struct s_140782080_33 *)v1->f0x1c8_64;
    if (v4 == NULL) {
        v1->f0x1c8_64 = 0;
        return;
    }
    v4->f0x108_32 = 0;
    v5 = v4->f0x100_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        v4->f0x100_64 = 0;
    }
    sub_1402d3ad0((void *)v4 + 192);
    v4->f0xb0_64 = 0;
    v6 = v4->f0xa8_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        v4->f0xa8_64 = 0;
    }
    v4->f0xa0_32 = 0;
    v7 = v4->f0x98_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        v4->f0x98_64 = 0;
    }
    sub_1402d3ad0((void *)v4 + 88);
    v4->f0x50_32 = 0;
    v8 = v4->f0x48_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        v4->f0x48_64 = 0;
    }
    sub_1402d3ad0((void *)v4 + 8);
    sub_14038f780();
    v1 = *(ptr_u *)&g_1424ffc98;
    v1->f0x1c8_64 = 0;
    return;
}
