/* sub_14177a690 @ 0x14177a690
 * source (likely, from 1 reporter call): ..\..\Core\Common\src\IceAdjacencies.cpp:284
 * 517 bytes, 20 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   sub_1417471b0
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x142073d20 "..\\..\\Core\\Common\\src\\IceAdjacencies.cpp"
 *   0x142073d88 "Adjacencies::MakeLastRef: null parameter!"
 * interface:
 *   signature: i8@rax sub_14177a690(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14177a690_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177a690_0) == 16, "");

struct s_14177a690_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177a690_3) == 12, "");

struct s_14177a690_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177a690_1) == 12, "");

// 0x14177a690 sub_14177a690 (517 bytes)
// likely: the result (heuristic)
int8_t sub_14177a690(struct s_14177a690_0 *a1, struct s_14177a690_1 *a2, uint32_t a3, struct s_14177a690_3 *a4)
{
    uint32_t v1, v2, v3, v4, v5, v7, v9, v11, v12, v13, v14, v15, v17, v19;
    uint64_t v6, v8, v10, v16, v18, v20;

    if (a4 == NULL) {
        return sub_1417471b0("Adjacencies::MakeLastRef: null parameter!", "..\\..\\Core\\Common\\src\\IceAdjacencies.cpp", 284);
    }
    v1 = a4->f0x0_32;
    if (v1 == a3) {
        v2 = a2->f0x0_32;
        v3 = a2->f0x4_32;
        v4 = a2->f0x8_32;
        a4->f0x0_32 = a4->f0x4_32;
        a4->f0x4_32 = a4->f0x8_32;
        a4->f0x8_32 = v1;
        v5 = v2 & 0x1fffffff;
        a2->f0x0_32 = v4;
        a2->f0x4_32 = v2;
        a2->f0x8_32 = v3;
        if (v5 != 0x1fffffff) {
            v6 = a1->f0x8_64 + (uint64_t)v5 * 12 + ((uint64_t)v2 >> 30 << 2);
            *(uint32_u *)v6 = *(uint32_u *)v6 & 0x1fffffff;
            *(uint32_u *)v6 = *(uint32_u *)v6 | 0x40000000;
        }
        v7 = v3 & 0x1fffffff;
        if (v7 != 0x1fffffff) {
            v8 = a1->f0x8_64 + (uint64_t)v7 * 12 + ((uint64_t)v3 >> 30 << 2);
            *(uint32_u *)v8 = *(uint32_u *)v8 & 0x1fffffff;
            *(uint32_u *)v8 = *(uint32_u *)v8 | 0x80000000;
        }
        v9 = v4 & 0x1fffffff;
        if (v9 != 0x1fffffff) {
            v10 = a1->f0x8_64 + (uint64_t)v9 * 12 + ((uint64_t)v4 >> 30 << 2);
            *(uint32_u *)v10 = *(uint32_u *)v10 & 0x1fffffff;
        }
        return 1;
    }
    v11 = a4->f0x4_32;
    if (v11 != a3) {
        return a4->f0x8_32 == a3;
    }
    v12 = a2->f0x0_32;
    v13 = a2->f0x4_32;
    v14 = a2->f0x8_32;
    a4->f0x0_32 = a4->f0x8_32;
    a4->f0x4_32 = v1;
    v15 = v12 & 0x1fffffff;
    a4->f0x8_32 = v11;
    a2->f0x0_32 = v13;
    a2->f0x4_32 = v14;
    a2->f0x8_32 = v12;
    if (v15 != 0x1fffffff) {
        v16 = a1->f0x8_64 + (uint64_t)v15 * 12 + ((uint64_t)v12 >> 30 << 2);
        *(uint32_u *)v16 = *(uint32_u *)v16 & 0x1fffffff;
        *(uint32_u *)v16 = *(uint32_u *)v16 | 0x80000000;
    }
    v17 = v13 & 0x1fffffff;
    if (v17 != 0x1fffffff) {
        v18 = a1->f0x8_64 + (uint64_t)v17 * 12 + ((uint64_t)v13 >> 30 << 2);
        *(uint32_u *)v18 = *(uint32_u *)v18 & 0x1fffffff;
    }
    v19 = v14 & 0x1fffffff;
    if (v19 != 0x1fffffff) {
        v20 = a1->f0x8_64 + (uint64_t)v19 * 12 + ((uint64_t)v14 >> 30 << 2);
        *(uint32_u *)v20 = *(uint32_u *)v20 & 0x1fffffff;
        *(uint32_u *)v20 = *(uint32_u *)v20 | 0x40000000;
    }
    return 1;
}
