/* sub_14191f970 @ 0x14191f970
 * 182 bytes, 4 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14191f9c1 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_14191f970(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14191f970_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14191f970_33 * */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14191f970_1) == 16, "");

struct s_14191f970_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14191f970_32 * */
    uint64_t f0x8_64; /* struct s_14191f970_32 * */
    uint64_t f0x10_64; /* struct s_14191f970_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14191f970_0) == 24, "");

struct s_14191f970_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14191f970_32) == 12, "");

struct s_14191f970_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14191f970_33) == 12, "");

// 0x14191f970 sub_14191f970 (182 bytes)
// likely: the result (heuristic)
struct s_14191f970_0 *sub_14191f970(struct s_14191f970_0 *a1, struct s_14191f970_1 *a2)
{
    void *v1, *v5;
    uint64_t v2, v3;
    struct s_14191f970_32 *v4;
    struct s_14191f970_33 *v6, *v7;

    v1 = *(ptr_u *)&g_1425578d0;
    v2 = (uint64_t)(uint32_t)((int64_t)(a2->f0x8_64 - a2->f0x0_64) / 12) * 12;
    v3 = VCALL(v1, 2)(v1, v2 + 32, 0) /* likely */;
    v4 = (struct s_14191f970_32 *)((v3 + 32) & 0xfffffffffffffff0);
    *(uint64_u *)((void *)v4 - 16) = v2;
    *(uint64_u *)((void *)v4 - 8) = v3;
    a1->f0x0_64 = (uint64_t)v4;
    v5 = (void *)a2->f0x8_64;
    v6 = (struct s_14191f970_33 *)a2->f0x0_64;
    while (v6 != v5) {
        v4->f0x0_64 = v6->f0x0_64;
        v7 = (void *)v6 + 12;
        v4->f0x8_32 = v6->f0x8_32;
        v4 = (void *)v4 + 12;
        v6 = v7;
    }
    a1->f0x8_64 = (uint64_t)v4;
    a1->f0x10_64 = (uint64_t)v4;
    return a1;
}
