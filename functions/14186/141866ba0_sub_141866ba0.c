/* sub_141866ba0 @ 0x141866ba0
 * 255 bytes, 18 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141866c38 (indirect)
 *   0x141866c54 sub_141768f30
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141866ba0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141866ba0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141866ba0_0) == 80, "");

struct s_141866ba0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141866ba0_1) == 16, "");

struct s_141866ba0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141866ba0_32) == 16, "");

// 0x141866ba0 sub_141866ba0 (255 bytes)
// likely: that there is no result (heuristic)
void sub_141866ba0(struct s_141866ba0_0 *a1, struct s_141866ba0_1 *a2)
{
    void *v1, *v2, *v3;
    struct s_141866ba0_32 *v4, *v7;
    uint64_t v5;
    uint32_t v6;
    uint128_t local_18;

    if ((uint32_t)((a1->f0x48_64 - a1->f0x40_64) >> 3) == 0) {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0;
        a2->f0xc_32 = 0x3f800000;
    }
    v1 = *(ptr_u *)((void *)a1 - 40);
    v2 = *(ptr_u *)((void *)a1 - 32);
    if (v1 == v2) {
        return;
    }
    v3 = v1;
    for (;;) {
        v4 = *(ptr_u *)v1;
        v1 = v3 + 8;
        if (v4->f0xc_32 == 0) break;
        if (v1 == v2) {
            return;
        }
        v3 = v1;
    }
    v5 = v4 == NULL ? 0 : (uint64_t)v4 - 8;
    if (v5 == 0) {
        return;
    }
    v6 = 0;
    do {
        VCALL(v5, 10)(v5, &local_18) /* likely */;
        if (v6 != 0) {
            sub_141768f30(a2, a2, &local_18);
        } else {
            *(uint128_u *)a2 = local_18;
        }
        if (v1 == v2) break;
        for (;;) {
            v7 = *(ptr_u *)v1;
            v1 = v1 + 8;
            if (v7->f0xc_32 == 0) break;
            if (v1 == v2) {
                return;
            }
        }
        v5 = v7 == NULL ? 0 : (uint64_t)v7 - 8;
        v6 = v6 + 1;
    } while (v5 != 0);
    return;
}
