/* sub_14187f910 @ 0x14187f910
 * 297 bytes, 13 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ffd70
 * calls:
 *   0x14187f93e (indirect)
 *   0x14187f9e9 sub_141773420
 *   0x14187fa0c sub_141753c30
 *   0x14187fa20 sub_1417734d0
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420948f0 g_1420948f0 stored
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_14187f910(i64 a0@rcx, i64 a1@rdx (unused, likely), i64 a2@r8 (unused, likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14187f910_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_14187f910_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187f910_0) == 40, "");

struct class_1420948f0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64 */

struct s_14187f910_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187f910_32) == 12, "");

// 0x14187f910 sub_14187f910 (297 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
struct class_1420948f0 *sub_14187f910(struct s_14187f910_0 *a1, uint64_t a2, uint64_t a3, void *a4)
{
    void *v1, *v6, *v7;
    uint64_t v2, v11;
    struct class_1420948f0 *v3;
    struct class_1420948f0 *v4;
    uint32_t v5, v9, v10;
    struct s_14187f910_32 *v8;

    v1 = *(ptr_u *)&g_1425578d0;
    v2 = VCALL(v1, 2)(v1, 2592, 0, a4, 0xfffffffffffffffe) /* likely */;
    v3 = (struct class_1420948f0 *)((v2 + 32) & 0xfffffffffffffff0);
    *(uint64_u *)((void *)v3 - 16) = 2560;
    *(uint64_u *)((void *)v3 - 8) = v2;
    if (v3 != NULL) {
        v3->vt = (void *)&g_1420948f0;
        v3->f0x10_64 = 0;
        v3->f0x18_64 = 0;
        v3->f0x20_64 = 0;
    }
    v4 = (void *)v3 + 40;
    v5 = 1;
    do {
        if (v4 != NULL) {
            v4->vt = (void *)&g_1420948f0;
            v4->f0x10_64 = 0;
            v4->f0x18_64 = 0;
            v4->f0x20_64 = 0;
        }
        v6 = (void *)v3 + (uint64_t)v5 * 40;
        if (v6 != NULL) {
            v7 = v6 + 8;
        } else {
            v7 = NULL;
        }
        v8 = (struct s_14187f910_32 *)a1->f0x20_64;
        do {
            v9 = v8->f0x8_32;
            v8->f0x8_32 = v9 == -1 ? 0 : v9;
        } while (v9 != -1);
        *(uint64_u *)v7 = v8->f0x0_64;
        v8->f0x0_64 = (uint64_t)v7;
        v8->f0x8_32 = 0xffffffff;
        v10 = v5 + 1;
        v4 = (void *)v4 + 40;
        v5 = v10;
    } while (v5 < 64);
    sub_141773420(a1);
    v11 = a1->f0x10_64;
    if (a1->f0x18_64 <= v11) {
        sub_141753c30((void *)a1 + 8, (uint32_t)(((int64_t)(v11 - a1->f0x8_64) >> 3 << 1) + 2));
    }
    *(ptr_u *)a1->f0x10_64 = v3;
    a1->f0x10_64 = a1->f0x10_64 + 8;
    sub_1417734d0(a1);
    return v3;
}
