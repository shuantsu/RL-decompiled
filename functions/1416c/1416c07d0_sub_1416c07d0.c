/* sub_1416c07d0 @ 0x1416c07d0
 * 100 bytes, 7 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c07f1 sub_1413eac40
 *   0x1416c0822 sub_14135f720
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416c07d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416c07d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2120];
    uint64_t f0x848_64; /* pointer */
    uint64_t f0x850_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c07d0_0) == 2136, "");

struct s_1416c07d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c07d0_32) == 12, "");

// 0x1416c07d0 sub_1416c07d0 (100 bytes)
// likely: the result (heuristic)
int32_t sub_1416c07d0(struct s_1416c07d0_0 *a1, void *a2)
{
    uint64_t v1;
    struct s_1416c07d0_32 *v2, *v3;

    sub_1413eac40((void *)a1 + 2120, (void *)a1 + 2120, a1->f0x850_64 + 1);
    v1 = a1->f0x848_64 + ((a1->f0x850_64 - 1) << 3);
    if (v1 != 0) {
        v2 = *(ptr_u *)a2;
        if (v2 != NULL) {
            v2->f0x8_32 = v2->f0x8_32 + 1;
        }
        *(uint64_u *)v1 = *(uint64_u *)a2;
    }
    v3 = *(ptr_u *)a2;
    if (v3 != NULL) {
        sub_14135f720(v3);
    }
    return 0;
}
