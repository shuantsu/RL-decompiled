/* sub_14095c030 @ 0x14095c030
 * 126 bytes, 9 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14095c098 memmove (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14095c030(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d6a538; /* likely: a class, its layout is in types.h; fields used here: f0x10_32 */

struct s_14095c030_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2184];
    uint64_t f0x888_64; /* pointer */
    uint32_t f0x890_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095c030_0) == 2196, "");

// 0x14095c030 sub_14095c030 (126 bytes)
// likely: the result (heuristic)
int32_t sub_14095c030(struct s_14095c030_0 *a1, struct class_141d6a538 *a2)
{
    int32_t v1, v5;
    void *v2, *v4;
    uint64_t v3;

    if ((a2->f0x10_32 >> 9) & 1) {
        return 0;
    }
    v1 = a1->f0x890_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (void *)a1->f0x888_64;
    v3 = 0;
    v4 = v2;
    for (;;) {
        v5 = v3 + 1;
        if (*(uint64_u *)v4 == (uint64_t)a2) break;
        if (v5 >= v1) {
            return 0;
        }
        v3 = (uint32_t)v5;
        v4 = v4 + 8;
    }
    if (v5 < v1) {
        memmove(v2 + ((uint64_t)(uint32_t)v3 << 3), v2 + ((int64_t)v5 << 3), (int64_t)(v1 - v5) << 3, a2) /* likely */;
    }
    a1->f0x890_32 = a1->f0x890_32 - 1;
    return 1;
}
