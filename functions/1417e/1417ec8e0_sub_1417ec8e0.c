/* sub_1417ec8e0 @ 0x1417ec8e0
 * 273 bytes, 12 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417ec953 (indirect)
 *   0x1417ec9a4 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_1417ec8e0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417ec8e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1417ec8e0_32 * */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ec8e0_0) == 24, "");

struct s_1417ec8e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ec8e0_32) == 20, "");

// 0x1417ec8e0 sub_1417ec8e0 (273 bytes)
// likely: the result (heuristic)
uint64_t sub_1417ec8e0(struct s_1417ec8e0_0 *a1, uint32_t a2)
{
    void *v1, *v5, *v7, *v9, *v12;
    int64_t v2, v13;
    uint32_t v3;
    uint64_t v4, v11;
    struct s_1417ec8e0_32 *v6, *v8, *v10;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = a1->f0x10_64 - (uint64_t)v1;
        v3 = v2 / 24;
        v1 = (void *)((uint64_t)((int64_t)mulhi_s64((uint64_t)v2, 0x2aaaaaaaaaaaaaab) >> 2) >> 63);
    } else {
        v3 = 0;
    }
    if (v3 >= a2) {
        return (uint64_t)v1;
    }
    v4 = (uint64_t)a2 * 24;
    v5 = *(ptr_u *)&g_1425578d0;
    v6 = (struct s_1417ec8e0_32 *)VCALL(v5, 2)(v5, v4, 289) /* likely */;
    v7 = (void *)a1->f0x8_64;
    v8 = (struct s_1417ec8e0_32 *)a1->f0x0_64;
    v9 = (void *)v6 + 16;
    while (v8 != v7) {
        *(uint64_u *)(v9 - 16) = v8->f0x0_64;
        *(uint64_u *)(v9 - 8) = v8->f0x8_64;
        v10 = (void *)v8 + 24;
        *(uint32_u *)v9 = v8->f0x10_32;
        v8 = v10;
        v9 = v9 + 24;
    }
    v11 = a1->f0x0_64;
    if (v11 != 0) {
        v12 = *(ptr_u *)&g_1425578d0;
        VCALL(v12, 5)(v12, v11) /* likely */;
    }
    a1->f0x10_64 = v4 + (uint64_t)v6;
    v13 = a1->f0x8_64 - a1->f0x0_64;
    a1->f0x0_64 = (uint64_t)v6;
    v1 = (void *)v6 + (uint64_t)(uint32_t)(v13 / 24) * 24;
    a1->f0x8_64 = (uint64_t)v1;
    return (uint64_t)v1;
}
