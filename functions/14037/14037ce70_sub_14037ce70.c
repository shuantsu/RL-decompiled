/* sub_14037ce70 @ 0x14037ce70
 * 147 bytes, 13 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14037cec4 _wcsicmp (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i8@rax sub_14037ce70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14037ce70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14037ce70_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037ce70_0) == 12, "");

struct s_14037ce70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037ce70_1) == 12, "");

struct s_14037ce70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037ce70_32) == 12, "");

// 0x14037ce70 sub_14037ce70 (147 bytes)
// likely: the result (heuristic)
int8_t sub_14037ce70(struct s_14037ce70_0 *a1, struct s_14037ce70_1 *a2)
{
    struct s_14037ce70_32 *v1;
    uint64_t v2, v3, v4;

    v1 = (struct s_14037ce70_32 *)a1->f0x0_64;
    v2 = ((int64_t)(int32_t)a1->f0x8_32 << 4) + (uint64_t)v1;
    if ((uint64_t)v1 >= v2) {
        return (uint32_t)0xffffffff != 0xffffffff;
    }
    do {
        if (a2->f0x8_32 == 0) {
            v3 = (uint64_t)&g_141a682c0;
        } else {
            v3 = a2->f0x0_64;
        }
        if (v1->f0x8_32 == 0) {
            v4 = (uint64_t)&g_141a682c0;
        } else {
            v4 = v1->f0x0_64;
        }
        if ((uint32_t)_wcsicmp(v4, v3) /* likely */ == 0) {
            return (uint32_t)((int64_t)((uint64_t)v1 - a1->f0x0_64) >> 4) != -1;
        }
        v1 = (void *)v1 + 16;
    } while ((uint64_t)v1 < v2);
    return (uint32_t)0xffffffff != 0xffffffff;
}
