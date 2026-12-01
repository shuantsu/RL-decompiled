/* sub_1418c9240 @ 0x1418c9240
 * 282 bytes, 13 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418c92ba (indirect)
 *   0x1418c92e2 sub_141753c30
 *   0x1418c9333 sub_1418d15f0
 * tail calls:
 *   sub_1418d0420
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_1418c9240(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418c9240_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[104];
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[120];
    uint8_t f0x160_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c9240_0) == 353, "");

struct s_1418c9240_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c9240_32) == 12, "");

// 0x1418c9240 sub_1418c9240 (282 bytes)
// likely: that there is no result (heuristic)
void sub_1418c9240(struct s_1418c9240_0 *a1)
{
    uint64_t v1, v2, v4, v7;
    struct s_1418c9240_32 *v3;
    void *v5, *v6;
    uint32_t v8;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    a1->f0x160_8 = 1;
    if ((uint32_t)((a1->f0x60_64 - a1->f0x58_64) >> 3) == 0) {
        sub_1418d15f0(a1);
        sub_1418d0420(a1); return;
    }
    v1 = 0;
    do {
        v2 = v1 << 3;
        v3 = *(ptr_u *)(v2 + a1->f0x58_64);
        if (v3->f0x8_32 != 0) goto continue_b11;
        if (v3->f0x0_64 != 0) {
            v4 = a1->f0xd8_64;
            if (a1->f0xe0_64 <= v4) {
                sub_141753c30((void *)a1 + 208, (uint32_t)(((int64_t)(v4 - a1->f0xd0_64) >> 3 << 1) + 2));
            }
            *(ptr_u *)a1->f0xd8_64 = v3;
            a1->f0xd8_64 = a1->f0xd8_64 + 8;
        } else {
            v5 = *(ptr_u *)&g_1425578d0;
            VCALL(v5, 5)(v5, v3) /* likely */;
        }
        v6 = (void *)a1->f0x60_64;
        v7 = a1->f0x58_64;
        if ((uint32_t)v1 != (uint32_t)(((uint64_t)v6 - v7) >> 3) - 1) {
            *(uint64_u *)(v7 + v2) = *(uint64_u *)(v6 - 8);
        }
        a1->f0x60_64 = a1->f0x60_64 - 8;
        v1 = (uint32_t)v1 - 1;
    continue_b11:
        v8 = (uint32_t)v1 + 1;
        v1 = v8;
    } while (v8 < (uint32_t)((a1->f0x60_64 - a1->f0x58_64) >> 3));
    sub_1418d15f0(a1);
    sub_1418d0420(a1); return;
}
