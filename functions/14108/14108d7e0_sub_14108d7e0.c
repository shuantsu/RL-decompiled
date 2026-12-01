/* sub_14108d7e0 @ 0x14108d7e0
 * 234 bytes, 8 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108d833 sub_140fe0560
 *   0x14108d896 sub_140fe03e0
 *   0x14108d8ba (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c10 g_142517c10 read 8
 * interface:
 *   signature: void sub_14108d7e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f21da8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x48_64, f0x60_16 */

struct s_14108d7e0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108d7e0_1) == 8, "");

struct s_140fe0560_1; /* likely: accessed elsewhere (types.h) */

struct s_140fe03e0_0; /* likely: accessed elsewhere (types.h) */

// 0x14108d7e0 sub_14108d7e0 (234 bytes)
// likely: that there is no result (heuristic)
void sub_14108d7e0(struct class_141f21da8 *a1, struct s_14108d7e0_1 *a2)
{
    uint16_t v1;
    struct s_140fe0560_1 *v2, *v6;
    uint32_t v3, v4;
    struct s_140fe03e0_0 *v5;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[8];
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;
    uint16_t local_14;
    uint8_t local_12;

    v1 = a1->f0x60_16;
    a1->f0x60_16 = (uint64_t)v1 + 1;
    if (v1 != 0) {
        return;
    }
    v2 = (struct s_140fe0560_1 *)a1->f0x48_64;
    v3 = a2->f0x4_32;
    v4 = a2->f0x0_32;
    if (v2 != NULL) {
        sub_140fe0560(*(uint64_u *)&g_142517c10, v2, 0x4000000, 0.0, v4, v3, 0);
        return;
    }
    local_1c = v3;
    local_12 = 0;
    local_30 = 0x4000000;
    *(uint64_u *)local_28 = 0x3f800000;
    local_20 = v4;
    v5 = *(ptr_u *)&g_142517c10;
    local_38 = a1 == NULL ? 0 : (uint64_t)&a1->f0x28_64;
    local_18 = 29;
    local_14 = 256;
    v6 = (struct s_140fe0560_1 *)sub_140fe03e0(v5, &local_38, 0);
    a1->f0x48_64 = (uint64_t)v6;
    if (v6 == NULL) {
        VCALL(&a1->f0x28_64, 0)((void *)a1 + 40, local_30, *(uint32_u *)&local_28[4], 1) /* likely */;
    }
    return;
}
