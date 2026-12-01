/* sub_14104fca0 @ 0x14104fca0
 * 436 bytes, 24 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104fd3a sub_14104fbc0
 *   0x14104fd83 sub_140fabcf0
 *   0x14104fdf8 memmove (import)
 * structure: 16 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14104fca0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fe3530_1 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_14104fca0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104fca0_1) == 28, "");

struct s_14104fca0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
    uint32_t f0x90_32;
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104fca0_0) == 152, "");

struct s_14104fca0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104fca0_32) == 36, "");

struct s_14104fca0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104fca0_33) == 36, "");

// 0x14104fca0 sub_14104fca0 (436 bytes)
// likely: that there is no result (heuristic)
void sub_14104fca0(struct s_14104fca0_0 *a1, struct s_14104fca0_1 *a2)
{
    void *v1, *v2, *v10;
    uint32_t v3, v7;
    uint64_t v4, v5, v8, v11, v12;
    struct s_14104fca0_32 *v6;
    struct s_14104fca0_33 *v9;

    v1 = (void *)a2->f0x10_64;
    if ((uint64_t)v1 == (uint64_t)v1 + ((uint64_t)a2->f0x18_32 << 3)) {
        return;
    }
    do {
        v2 = (void *)a1->f0x88_64;
        v3 = a1->f0x90_32;
        v4 = *(uint64_u *)v1;
        v5 = (uint64_t)v3 * 48 + (uint64_t)v2;
        if ((uint64_t)v2 != v5) {
            while (*(uint64_u *)v2 != v4) {
                v2 = v2 + 48;
                if ((uint64_t)v2 == v5) break;
            }
        }
        v6 = (struct s_14104fca0_32 *)((uint64_t)v2 == v5 ? 0 : (uint64_t)v2 + 8);
        if (v6 == NULL) {
            if (v3 >= a1->f0x94_32) {
                if ((uint8_t)sub_14104fbc0((void *)a1 + 136) == 0) goto continue_b21;
            }
            if (v3 >= a1->f0x94_32) goto continue_b21;
            v7 = a1->f0x90_32;
            a1->f0x90_32 = v7 + 1;
            v8 = (uint64_t)v7 * 48 + a1->f0x88_64;
            if (v8 == 0) goto continue_b21;
            *(uint64_u *)v8 = v4;
            if (v8 == -8) goto continue_b21;
            v6 = (struct s_14104fca0_32 *)(v8 + 8);
        }
        v9 = (struct s_14104fca0_33 *)sub_140fabcf0(v4);
        if (v9 != NULL) {
            *(uint128_u *)v6 = *(uint128_u *)v9;
            *(uint128_u *)((void *)v6 + 16) = *(uint128_u *)((void *)v9 + 16);
            v6->f0x20_32 = v9->f0x20_32;
        } else {
            v10 = (void *)a1->f0x88_64;
            v11 = (uint64_t)a1->f0x90_32 * 48 + (uint64_t)v10;
            if ((uint64_t)v10 == v11) goto continue_b21;
            while (*(uint64_u *)v10 != v4) {
                v10 = v10 + 48;
                if ((uint64_t)v10 == v11) goto continue_b21;
            }
            v12 = (uint64_t)(a1->f0x90_32 - 1) * 48 + a1->f0x88_64;
            if ((uint64_t)v10 < v12) {
                memmove(v10, v10 + 48, (uint32_t)((int64_t)(v12 - (uint64_t)v10) / 48 * 3) << 4) /* likely */;
            }
            a1->f0x90_32 = a1->f0x90_32 - 1;
        }
    continue_b21:
        v1 = v1 + 8;
    } while ((uint64_t)v1 != a2->f0x10_64 + ((uint64_t)a2->f0x18_32 << 3));
    return;
}
