/* sub_141508790 @ 0x141508790
 * 212 bytes, 6 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415087a7 (indirect)
 *   0x141508804 sub_141533300
 *   0x141508841 (indirect)
 *   0x141508854 sub_14135f720
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420088c8 g_1420088c8 stored
 *   0x142021450 g_142021450 stored
 * interface:
 *   signature: void sub_141508790(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141508790_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141508790_32 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_141508790_34 * */
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141508790_0) == 64, "");

struct s_141508790_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_141508790_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141508790_32) == 32, "");

struct s_141508790_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141508790_33) == 12, "");

struct s_141508790_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141508790_34) == 52, "");

struct s_141533300_0; /* likely: accessed elsewhere (types.h) */

// 0x141508790 sub_141508790 (212 bytes)
// likely: that there is no result (heuristic)
void sub_141508790(struct s_141508790_0 *a1)
{
    struct s_141508790_32 *v1;
    struct s_141508790_33 *v2;
    struct s_141508790_34 *v3;
    uint32_t v4;
    struct s_141533300_0 *v5;
    void *v6;
    uint64_t v7;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    v1 = (struct s_141508790_32 *)a1->f0x10_64;
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 2) {
        return;
    }
    v2 = (struct s_141508790_33 *)v1->f0x18_64;
    if (v2 != NULL) {
        v2->f0x8_32 = v2->f0x8_32 + 1;
        v3 = (struct s_141508790_34 *)a1->f0x30_64;
        v4 = a1->f0x3c_32;
        if (v4 > (v3->f0x30_32 << 5) - 32 + (uint32_t)((v3->f0x8_64 - v3->f0x10_64) >> 5)) {
            v5 = NULL;
        } else {
            v5 = (struct s_141533300_0 *)(((uint64_t)(v4 & 0x1f) << 5) + *(uint64_u *)(v3->f0x28_64 + ((uint64_t)v4 >> 5 << 3)));
        }
        v6 = (void *)sub_141533300(v5, v3);
        v7 = a1->f0x30_64;
        local_28 = (uint64_t)&g_142021450;
        local_20 = v7;
        local_18 = (uint64_t)v2;
        VCALL(v6, 8)(v6, v7 + 232, &local_28, 0, 0) /* likely */;
        local_28 = (uint64_t)&g_1420088c8;
        sub_14135f720(v2);
    }
    return;
}
