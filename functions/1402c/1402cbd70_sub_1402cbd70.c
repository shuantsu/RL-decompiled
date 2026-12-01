/* sub_1402cbd70 @ 0x1402cbd70
 * 198 bytes, 9 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402cbdaf sub_1402c4250
 *   0x1402cbdcf sub_1402c4250
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1402cbd70(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402cbd70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1402cbd70_32 * */
    uint64_t f0x8_64; /* struct s_1402cbd70_32 * */
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbd70_0) == 28, "");

struct s_1402cbd70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbd70_32) == 24, "");

// 0x1402cbd70 sub_1402cbd70 (198 bytes)
// likely: the result (heuristic)
void *sub_1402cbd70(struct s_1402cbd70_0 *a1)
{
    void *v1, *v5, *v9;
    struct s_1402cbd70_32 *v2;
    int32_t v3, v4, v6, v7, v8, v10;

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        v2 = (struct s_1402cbd70_32 *)a1->f0x8_64;
        if (v2 == NULL) {
            v2 = (struct s_1402cbd70_32 *)sub_1402c4250(24, 16) /* likely */;
            v3 = a1->f0x18_32;
            v2->f0x8_32 = v3;
            v2->f0x10_64 = 0;
            v2->f0x0_64 = sub_1402c4250((int64_t)v3 * 48, 16) /* likely */;
            v2->f0x10_64 = a1->f0x0_64;
            a1->f0x0_64 = (uint64_t)v2;
        } else {
            a1->f0x8_64 = v2->f0x10_64;
        }
        v4 = v2->f0x8_32;
        v5 = (void *)v2->f0x0_64;
        if (v4 >= 1) {
            v6 = 0;
            v7 = v4;
            do {
                v8 = v6 + 1;
                v9 = v5 + 48;
                *(uint64_u *)v5 = v8 >= v7 ? 0 : (uint64_t)v9;
                v10 = v2->f0x8_32;
                v6 = v8;
                v5 = v9;
                v7 = v10;
            } while (v6 < v7);
        }
        v1 = (void *)v2->f0x0_64;
    }
    a1->f0x10_64 = *(uint64_u *)v1;
    *(uint128_u *)v1 = 0;
    *(uint128_u *)(v1 + 16) = 0;
    *(uint128_u *)(v1 + 32) = 0;
    return v1;
}
