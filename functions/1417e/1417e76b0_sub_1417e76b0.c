/* sub_1417e76b0 @ 0x1417e76b0
 * 335 bytes, 14 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417e7725 (indirect)
 *   0x1417e7742 (indirect)
 *   0x1417e77b6 (indirect)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1417e76b0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417e76b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1480];
    uint64_t f0x5c8_64; /* struct s_1417e76b0_33 * */
    uint8_t _pad_0x5d0[136];
    uint64_t f0x658_64; /* pointer */
    uint64_t f0x660_64;
    uint8_t _pad_0x668[8];
    uint64_t f0x670_64; /* pointer */
    uint64_t f0x678_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e76b0_0) == 1664, "");

struct s_1417e76b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e76b0_32) == 16, "");

struct s_1417e76b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e76b0_33) == 32, "");

// 0x1417e76b0 sub_1417e76b0 (335 bytes)
// likely: that there is no result (heuristic)
void sub_1417e76b0(struct s_1417e76b0_0 *a1)
{
    uint32_t v1, v6, v7, v10;
    uint64_t v2, v8;
    struct s_1417e76b0_32 *v3;
    struct s_1417e76b0_33 *v4;
    void *v5, *v9;

    if ((uint32_t)((a1->f0x660_64 - a1->f0x658_64) >> 3) != 0) {
        v1 = 0;
        do {
            v2 = (uint64_t)v1 << 3;
            v3 = *(ptr_u *)(v2 + a1->f0x658_64);
            if (v3->f0xc_32 != 0) {
                if (v3 != NULL) {
                    VCALL(v3, 8)(v3, 1) /* likely */;
                    *(uint64_u *)(v2 + a1->f0x658_64) = 0;
                }
            } else {
                v4 = (struct s_1417e76b0_33 *)a1->f0x5c8_64;
                v5 = (void *)v3 - 8;
                if ((uint64_t)v3 != 8) {
                    VCALL(v3, 8)(v3, 0) /* likely */;
                    *(uint64_u *)v5 = v4->f0x18_64;
                    v4->f0x18_64 = (uint64_t)v5;
                }
            }
            v6 = v1 + 1;
            v1 = v6;
        } while (v1 < (uint32_t)((a1->f0x660_64 - a1->f0x658_64) >> 3));
    }
    a1->f0x660_64 = a1->f0x658_64;
    if ((uint32_t)((a1->f0x678_64 - a1->f0x670_64) >> 3) != 0) {
        v7 = 0;
        do {
            v8 = (uint64_t)v7 << 3;
            v9 = *(ptr_u *)(v8 + a1->f0x670_64);
            if (v9 != NULL) {
                VCALL(v9, 0)(v9, 1) /* likely */;
                *(uint64_u *)(v8 + a1->f0x670_64) = 0;
            }
            v10 = v7 + 1;
            v7 = v10;
        } while (v7 < (uint32_t)((a1->f0x678_64 - a1->f0x670_64) >> 3));
    }
    a1->f0x678_64 = a1->f0x670_64;
    return;
}
