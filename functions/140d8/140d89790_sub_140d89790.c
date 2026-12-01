/* sub_140d89790 @ 0x140d89790
 * 259 bytes, 13 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d897e1 sub_140324c10
 *   0x140d897fd memcpy (import)
 *   0x140d89835 sub_140324c10
 *   0x140d89851 memcpy (import)
 *   0x140d8987c (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140d89790(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d89790_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[56];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d89790_0) == 104, "");

struct s_140d89790_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d89790_3) == 12, "");

struct s_140d89790_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d89790_2) == 12, "");

struct s_140d89790_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d89790_32) == 64, "");

// 0x140d89790 sub_140d89790 (259 bytes)
// likely: the result (heuristic)
struct s_140d89790_0 *sub_140d89790(struct s_140d89790_0 *a1, void *a2, struct s_140d89790_2 *a3, struct s_140d89790_3 *a4, uint64_t a5)
{
    struct s_140d89790_32 *v1;
    int32_t v2, v5, v6, v9;
    uint64_t v3, v4, v7, v8;
    void *v10;

    v1 = (struct s_140d89790_32 *)a5;
    a1->f0x0_64 = (uint64_t)a2;
    v2 = a3->f0x8_32;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = v2;
    a1->f0x14_32 = v2;
    v3 = a1->f0x8_64;
    if (v3 != 0 || v2 >= 1) {
        v4 = sub_140324c10(v3, (uint32_t)(v2 << 1), 8) /* likely */;
        a1->f0x8_64 = v4;
    } else {
        v4 = 0;
    }
    v5 = a1->f0x10_32;
    if (v5 != 0) {
        memcpy(v4, a3->f0x0_64, (int64_t)v5 << 1) /* likely */;
    }
    v6 = a4->f0x8_32;
    a1->f0x18_64 = 0;
    a1->f0x20_32 = v6;
    a1->f0x24_32 = v6;
    v7 = a1->f0x18_64;
    if (v7 != 0 || v6 >= 1) {
        v8 = sub_140324c10(v7, (uint32_t)(v6 << 1), 8) /* likely */;
        a1->f0x18_64 = v8;
    } else {
        v8 = 0;
    }
    v9 = a1->f0x20_32;
    if (v9 != 0) {
        memcpy(v8, a4->f0x0_64, (int64_t)v9 << 1) /* likely */;
    }
    a1->f0x60_64 = 0;
    v10 = (void *)v1->f0x38_64;
    if (v10 != NULL) {
        a1->f0x60_64 = VCALL(v10, 0)(v10, (void *)a1 + 40) /* likely */;
    }
    return a1;
}
