/* sub_140fc52a0 @ 0x140fc52a0
 * 397 bytes, 25 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fc531c sub_140fc9f40
 *   0x140fc5377 sub_140fc4e40
 *   0x140fc53fd sub_140fcc930
 * structure: 18 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140fc52a0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fc52a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[104];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc52a0_0) == 140, "");

struct s_140fc4e40_2; /* likely: accessed elsewhere (types.h) */

struct s_140fcc930_1; /* likely: accessed elsewhere (types.h) */

// 0x140fc52a0 sub_140fc52a0 (397 bytes)
// likely: the result (heuristic)
void *sub_140fc52a0(struct s_140fc52a0_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v10, *v14;
    uint32_t v2, v4, v6, v11;
    struct s_140fc4e40_2 *v5;
    uint64_t v7, v8, v9, v12;
    struct s_140fcc930_1 *v13;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0x18_32;
    v3 = v1 + (uint64_t)v2 * 24;
    while (v1 != v3) {
        v4 = *(uint32_u *)v1;
        if ((v4 & 0x7fffffff) == (a2 & 0x7fffffff)) {
            if ((int32_t)(v4 ^ a2) > -1) break;
        }
        v1 = v1 + 24;
    }
    v5 = (struct s_140fc4e40_2 *)(v1 == v3 ? 0 : (uint64_t)v1 + 8);
    if (v5 == NULL) {
        if (v2 >= a1->f0x1c_32) {
            if ((uint8_t)sub_140fc9f40((void *)a1 + 16) == 0) {
                return NULL;
            }
        }
        if (v2 >= a1->f0x1c_32) {
            return NULL;
        }
        v6 = a1->f0x18_32;
        v7 = a1->f0x10_64 + (uint64_t)v6 * 24;
        a1->f0x18_32 = v6 + 1;
        v5 = (struct s_140fc4e40_2 *)(v7 + 8);
        if (v7 == 0) {
            return NULL;
        }
        *(uint64_u *)v5 = 0;
        *(uint64_u *)(v7 + 16) = 0;
        *(uint32_u *)v7 = a2;
        if (v7 == -8) {
            return NULL;
        }
    }
    if ((uint32_t)sub_140fc4e40(a2, a1->f0x88_32, v5) == 1) {
        return (void *)v5;
    }
    v8 = a1->f0x10_64;
    v9 = (uint64_t)a1->f0x18_32 * 24;
    v10 = (void *)(v8 + v9);
    if (v8 == (uint64_t)v10) {
        return NULL;
    }
    do {
        v11 = *(uint32_u *)v8;
        if ((v11 & 0x7fffffff) == (a2 & 0x7fffffff)) {
            if ((int32_t)(v11 ^ a2) > -1) break;
        }
        v8 = v8 + 24;
    } while (v8 != (uint64_t)v10);
    if (v8 == (uint64_t)v10) {
        return NULL;
    }
    v12 = a1->f0x10_64 - 24 + v9;
    if (v8 < v12) {
        v13 = (struct s_140fcc930_1 *)(v8 + 32);
        do {
            v14 = (void *)v13 - 8;
            *(uint32_u *)((void *)v13 - 32) = *(uint32_u *)v14;
            sub_140fcc930((void *)v13 - 24, v13);
            v13 = (void *)v13 + 24;
        } while ((uint64_t)v14 < v12);
    }
    a1->f0x18_32 = a1->f0x18_32 - 1;
    return NULL;
}
