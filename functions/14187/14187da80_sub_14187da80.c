/* sub_14187da80 @ 0x14187da80
 * 278 bytes, 17 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14187da94 sub_14187dd90
 *   0x14187dabc sub_1417ea020
 *   0x14187db72 (indirect)
 *   0x14187db78 sub_141863170
 * tail calls:
 *   sub_141808390
 * structure: 9 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14187da80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14187da80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[48];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[12];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint64_t f0x78_64; /* pointer */
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187da80_0) == 136, "");

struct s_1417ea020_0; /* likely: accessed elsewhere (types.h) */

struct s_14187da80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187da80_32) == 104, "");

// 0x14187da80 sub_14187da80 (278 bytes)
// likely: that there is no result (heuristic)
void sub_14187da80(struct s_14187da80_0 *a1)
{
    void *v1, *v2, *v7, *v9;
    uint64_t v3, v4, v5, v6, v11;
    struct s_14187da80_32 *v8;
    int64_t v10;
    uint32_t v12, v13;

    v1 = (void *)a1 - 16;
    sub_14187dd90(v1);
    if ((a1->f0x70_8 & 1) != 0) {
        v2 = (void *)a1->f0x28_64;
        sub_1417ea020(*(uint64_u *)(v2 == NULL ? 384 : (uint64_t)v2 + 376), v1);
    }
    if ((uint32_t)((a1->f0x80_64 - a1->f0x78_64) >> 2) == 0) {
        v3 = __clobbered_rdx;
        v4 = __clobbered_r8;
        v5 = 0;
    } else {
        v6 = 0;
        v3 = __clobbered_rdx;
        v4 = __clobbered_r8;
        do {
            if ((*(uint8_t *)(a1->f0x78_64 + (v6 << 2)) & 1) == 0) goto continue_b12;
            v7 = (void *)a1->f0x28_64;
            v8 = *(ptr_u *)(*(uint64_u *)(v7 == NULL ? 488 : (uint64_t)v7 + 480) + v6 * 24 + 8);
            v9 = (void *)v8->f0x60_64;
            v4 = v8->f0x58_64;
            v10 = (uint64_t)v9 - v4;
            v3 = v10 >> 3;
            if ((uint32_t)((uint64_t)v10 >> 3) == 0) goto continue_b12;
            v11 = 0;
            while (*(uint64_u *)(v4 + (v11 << 3)) != (uint64_t)v1) {
                v12 = (uint32_t)v11 + 1;
                if (v12 >= (uint32_t)((uint64_t)v10 >> 3)) goto continue_b12;
                v11 = v12;
            }
            if ((uint32_t)v11 != (uint32_t)(v3 - 1)) {
                *(uint64_u *)(v4 + ((uint64_t)(uint32_t)v11 << 3)) = *(uint64_u *)(v9 - 8);
            }
            v8->f0x60_64 = v8->f0x60_64 - 8;
        continue_b12:
            v13 = (uint32_t)v6 + 1;
            v6 = v13;
        } while (v13 < (uint32_t)((a1->f0x80_64 - a1->f0x78_64) >> 2));
        v5 = v13;
    }
    if (a1->f0x60_32 != 0) {
        VCALL(v1, 5)(v1, v3, v4, v5) /* likely */;
        sub_141863170(a1->f0x60_32);
        a1->f0x60_32 = 0;
    }
    sub_141808390(a1); return;
}
