/* sub_141855f10 @ 0x141855f10
 * 254 bytes, 13 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ff870, unwind sub_1419ff88a
 * calls:
 *   0x141855f83 (indirect)
 *   0x141855f9a sub_141773380
 *   0x141855fa4 sub_141773380
 *   0x141855fe5 sub_141753c30
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_141855f10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141855f10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141855f10_0) == 24, "");

struct s_141855f10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141855f10_32) == 80, "");

// 0x141855f10 sub_141855f10 (254 bytes)
// likely: the result (heuristic)
void *sub_141855f10(struct s_141855f10_0 *a1, uint64_t a2)
{
    uint64_t v1, v8;
    int64_t v2;
    uint32_t v3, v5;
    void *v4, *v6;
    struct s_141855f10_32 *v7;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64 - v1;
    if ((uint32_t)((uint64_t)v2 >> 3) != 0) {
        v3 = 0;
        do {
            v4 = (void *)(v1 + ((uint64_t)v3 << 3));
            if (*(uint64_u *)*(uint64_u *)v4 == a2) {
                return *(ptr_u *)v4;
            }
            v5 = v3 + 1;
            v3 = v5;
        } while (v3 < (uint32_t)((uint64_t)v2 >> 3));
    }
    v6 = *(ptr_u *)&g_1425578d0;
    v7 = (struct s_141855f10_32 *)VCALL(v6, 2)(v6, 80, 0, v2 >> 3, 0xfffffffffffffffe) /* likely */;
    if (v7 != NULL) {
        v7->f0x0_64 = a2;
        sub_141773380((void *)v7 + 8);
        sub_141773380((void *)v7 + 16);
        v7->f0x18_64 = 0;
        v7->f0x20_64 = 0;
        v7->f0x28_64 = 0;
        v7->f0x30_64 = 0;
        v7->f0x38_64 = 0;
        v7->f0x40_64 = 0;
        v7->f0x48_64 = 0;
    }
    v8 = a1->f0x8_64;
    if (a1->f0x10_64 <= v8) {
        sub_141753c30(a1, (uint32_t)(((int64_t)(v8 - a1->f0x0_64) >> 3 << 1) + 2));
    }
    *(ptr_u *)a1->f0x8_64 = v7;
    a1->f0x8_64 = a1->f0x8_64 + 8;
    return (void *)v7;
}
