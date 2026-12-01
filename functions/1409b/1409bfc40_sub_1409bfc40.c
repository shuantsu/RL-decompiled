/* sub_1409bfc40 @ 0x1409bfc40
 * 149 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409bfc86 sub_1402d7bd0
 *   0x1409bfcae sub_140324c10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1409bfc40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409bfc40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[552];
    uint64_t f0x228_64; /* pointer */
    uint32_t f0x230_32;
    uint32_t f0x234_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409bfc40_0) == 568, "");

struct s_1409bfc40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[104];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409bfc40_1) == 224, "");

// 0x1409bfc40 sub_1409bfc40 (149 bytes)
// likely: that there is no result (heuristic)
void sub_1409bfc40(struct s_1409bfc40_0 *a1, struct s_1409bfc40_1 *a2)
{
    int32_t v1, v2, v3;
    uint64_t v4, v5;

    a2->f0x60_64 = 0;
    a2->f0x68_64 = 0;
    a2->f0xd8_64 = 0;
    v1 = a1->f0x230_32;
    v2 = a1->f0x234_32;
    v3 = v1 + 1;
    a1->f0x230_32 = v3;
    if (v3 > v2) {
        v4 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v2, 8);
        a1->f0x234_32 = v4;
        v5 = a1->f0x228_64;
        if (v5 != 0 || (int32_t)v4 >= 1) {
            a1->f0x228_64 = sub_140324c10(v5, (uint32_t)(v4 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a1->f0x228_64 + ((int64_t)v1 << 3)) = a2;
    return;
}
