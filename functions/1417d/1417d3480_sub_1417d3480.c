/* sub_1417d3480 @ 0x1417d3480
 * 442 bytes, 16 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417d349a (indirect)
 *   0x1417d34d5 sub_14180be60
 *   0x1417d34f2 (indirect)
 *   0x1417d3555 sub_14180be60
 *   0x1417d3572 (indirect)
 *   0x1417d35d5 sub_14180be60
 *   0x1417d35f2 (indirect)
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1417d3480(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417d3480_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[1920];
    uint64_t f0x788_64; /* pointer */
    uint64_t f0x790_64;
    uint8_t _pad_0x798[8];
    uint64_t f0x7a0_64; /* pointer */
    uint64_t f0x7a8_64;
    uint8_t _pad_0x7b0[8];
    uint64_t f0x7b8_64; /* pointer */
    uint64_t f0x7c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d3480_0) == 1992, "");

struct s_14180be60_0; /* likely: accessed elsewhere (types.h) */

// 0x1417d3480 sub_1417d3480 (442 bytes)
// likely: that there is no result (heuristic)
void sub_1417d3480(struct s_1417d3480_0 *a1)
{
    uint32_t v1, v4, v5, v8, v9, v12;
    uint64_t v2, v6, v10;
    void *v3, *v7, *v11;

    VCALL(a1, 149)(a1) /* likely */;
    if ((uint32_t)((a1->f0x790_64 - a1->f0x788_64) >> 3) != 0) {
        v1 = 0;
        do {
            v2 = (uint64_t)v1 << 3;
            sub_14180be60(*(uint64_u *)(v2 + a1->f0x788_64));
            v3 = *(ptr_u *)(v2 + a1->f0x788_64);
            if (v3 != NULL) {
                VCALL(v3, 0)(v3, 1) /* likely */;
                *(uint64_u *)(v2 + a1->f0x788_64) = 0;
            }
            v4 = v1 + 1;
            v1 = v4;
        } while (v1 < (uint32_t)((a1->f0x790_64 - a1->f0x788_64) >> 3));
    }
    a1->f0x790_64 = a1->f0x788_64;
    if ((uint32_t)((a1->f0x7a8_64 - a1->f0x7a0_64) >> 3) != 0) {
        v5 = 0;
        do {
            v6 = (uint64_t)v5 << 3;
            sub_14180be60(*(uint64_u *)(v6 + a1->f0x7a0_64));
            v7 = *(ptr_u *)(v6 + a1->f0x7a0_64);
            if (v7 != NULL) {
                VCALL(v7, 0)(v7, 1) /* likely */;
                *(uint64_u *)(v6 + a1->f0x7a0_64) = 0;
            }
            v8 = v5 + 1;
            v5 = v8;
        } while (v5 < (uint32_t)((a1->f0x7a8_64 - a1->f0x7a0_64) >> 3));
    }
    a1->f0x7a8_64 = a1->f0x7a0_64;
    if ((uint32_t)((a1->f0x7c0_64 - a1->f0x7b8_64) >> 3) == 0) {
        a1->f0x7c0_64 = a1->f0x7b8_64;
        return;
    }
    v9 = 0;
    do {
        v10 = (uint64_t)v9 << 3;
        sub_14180be60(*(uint64_u *)(a1->f0x7b8_64 + v10));
        v11 = *(ptr_u *)(v10 + a1->f0x7b8_64);
        if (v11 != NULL) {
            VCALL(v11, 0)(v11, 1) /* likely */;
            *(uint64_u *)(v10 + a1->f0x7b8_64) = 0;
        }
        v12 = v9 + 1;
        v9 = v12;
    } while (v9 < (uint32_t)((a1->f0x7c0_64 - a1->f0x7b8_64) >> 3));
    a1->f0x7c0_64 = a1->f0x7b8_64;
    return;
}
