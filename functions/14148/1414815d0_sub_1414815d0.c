/* sub_1414815d0 @ 0x1414815d0
 * 328 bytes, 28 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141481684 sub_1413a7990
 *   0x1414816c0 sub_1413a7b60
 *   0x141481706 sub_1413a7b60
 * structure: 16 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1414815d0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414815d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414815d0_0) == 120, "");

struct s_1414815d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1413a7990_1 * */
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414815d0_32) == 10, "");

struct s_1414815d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414815d0_33) == 176, "");

struct s_1414815d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414815d0_34) == 88, "");

struct s_1414815d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414815d0_35) == 88, "");

struct s_1413a7990_0; /* likely: accessed elsewhere (types.h) */

struct s_1413a7990_1; /* likely: accessed elsewhere (types.h) */

struct s_1414815d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1414815d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414815d0_36) == 88, "");

// 0x1414815d0 sub_1414815d0 (328 bytes)
// likely: the result (heuristic)
void *sub_1414815d0(struct s_1414815d0_0 *a1)
{
    uint64_t v1, v3, v5, v7, v13;
    struct s_1414815d0_32 *v2, *v14;
    struct s_1414815d0_33 *v4;
    void *v6, *v9, *v12;
    bool v8;
    struct s_1413a7990_0 *v10;
    struct s_1413a7990_1 *v11;

    if (a1->f0x70_64 == 0) {
        return NULL;
    }
    v1 = 0;
    v2 = NULL;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v1 + a1->f0x68_64 + 16);
        if (v4 == NULL) goto continue_b24;
        if (v4->f0xa0_64 == 0) goto continue_b24;
        v5 = 0;
        do {
            if (v4->f0xa0_64 < 3) {
                v6 = (void *)v4 + 168;
            } else {
                v6 = (void *)v4->f0xa8_64;
            }
            v7 = v5 << 3;
            if (*(uint64_u *)(*(uint64_u *)(v6 + v7) + 80) == 0) goto continue_b23;
            v8 = v2 == NULL;
            if (!v8) {
                if (v4->f0xa0_64 < 3) {
                    v9 = (void *)v4 + 168;
                } else {
                    v9 = (void *)v4->f0xa8_64;
                }
                v10 = *(ptr_u *)*(uint64_u *)(*(uint64_u *)(v9 + v7) + 80);
                if (v10 == NULL) goto continue_b23;
                v11 = (struct s_1413a7990_1 *)v2->f0x0_64;
                if (v11 != NULL) {
                    if ((uint8_t)sub_1413a7990(v10, v11) == 0) goto continue_b23;
                }
            }
            if (v4->f0xa0_64 < 3) {
                v12 = (void *)v4 + 168;
            } else {
                v12 = (void *)v4->f0xa8_64;
            }
            v13 = *(uint64_u *)(v12 + v7) + 80;
            v14 = *(ptr_u *)v13;
            if (v14 != NULL) {
                v14->f0x8_16 = v14->f0x8_16 + 1;
            }
            if (!v8) {
                sub_1413a7b60(v2);
            }
            v2 = *(ptr_u *)v13;
        continue_b23:
            v5 = v5 + 1;
        } while (v5 < v4->f0xa0_64);
    continue_b24:
        v3 = v3 + 1;
        v1 = v1 + 64;
    } while (v3 < a1->f0x70_64);
    if (v2 != NULL) {
        sub_1413a7b60(v2);
    }
    return (void *)v2;
}
