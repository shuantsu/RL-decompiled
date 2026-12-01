/* sub_140955680 @ 0x140955680
 * 220 bytes, 12 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409556f6 sub_1402d7bd0
 *   0x14095571e sub_140324c10
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140955680(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d6a538; /* likely: a class, its layout is in types.h; fields used here: f0x10_32 */

struct s_140955680_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2184];
    uint64_t f0x888_64; /* pointer */
    uint32_t f0x890_32;
    uint32_t f0x894_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140955680_0) == 2200, "");

// 0x140955680 sub_140955680 (220 bytes)
// likely: the result (heuristic)
int32_t sub_140955680(struct s_140955680_0 *a1, struct class_141d6a538 *a2)
{
    void *v1, *v4;
    int32_t v2, v5, v6;
    uint64_t v3, v7, v8;

    if ((a2->f0x10_32 >> 9) & 1) {
        return 0;
    }
    v1 = (void *)a1->f0x888_64;
    v2 = a1->f0x890_32;
    v3 = (int64_t)v2 << 3;
    for (v4 = (uint64_t)v1; (uint64_t)v4 < (uint64_t)v1 + v3; v4 = (uint64_t)v4 + 8) {
        if (*(uint64_u *)v4 == (uint64_t)a2) {
            if ((uint32_t)(((uint64_t)v4 - (uint64_t)v1) >> 3) == -1) break;
            return 0;
        }
    }
    v5 = v2 + 1;
    a1->f0x890_32 = v5;
    v6 = a1->f0x894_32;
    if (v5 > v6) {
        v7 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 8);
        a1->f0x894_32 = v7;
        v8 = a1->f0x888_64;
        if (v8 != 0 || (int32_t)v7 >= 1) {
            a1->f0x888_64 = sub_140324c10(v8, (uint32_t)(v7 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a1->f0x888_64 + v3) = a2;
    return 1;
}
