/* sub_141671290 @ 0x141671290
 * 193 bytes, 20 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416712f2 sub_1413c5580
 *   0x141671313 sub_1413c5580
 *   0x141671329 sub_1413c5580
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141671290(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14138d9d0_0 (likely: the first parameter of 28 functions, structs.tsv)
 */
struct s_141671290_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141671290_0) == 16, "");

struct s_141671290_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141671290_32) == 28, "");

struct s_141671290_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141671290_33) == 28, "");

struct s_141671290_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141671290_34) == 28, "");

struct s_141671290_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141671290_35) == 28, "");

struct s_141671290_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141671290_36) == 28, "");

// 0x141671290 sub_141671290 (193 bytes)
// likely: that there is no result (heuristic)
void sub_141671290(struct s_141671290_0 *a1)
{
    int64_t v1, v2;
    void *v3, *v4, *v5;
    struct s_141671290_32 *v6;
    struct s_141671290_33 *v7;
    struct s_141671290_34 *v8;
    struct s_141671290_35 *v9;
    uint32_t v10, v13, v14;
    bool v11;
    struct s_141671290_36 *v12;

    v1 = a1->f0x8_64 - 1;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    do {
        v3 = (void *)a1->f0x0_64;
        v4 = v3 + (v2 << 3);
        v5 = v3 + (v1 << 3);
        v6 = *(ptr_u *)v4;
        if (v6 != NULL) {
            v6->f0x18_32 = v6->f0x18_32 + 1;
        }
        v7 = *(ptr_u *)v5;
        v8 = *(ptr_u *)v4;
        if (v7 != NULL) {
            v7->f0x18_32 = v7->f0x18_32 + 1;
        }
        v9 = *(ptr_u *)v4;
        if (v9 != NULL) {
            v10 = v9->f0x18_32;
            v9->f0x18_32 = v10 - 1;
            if (v10 == 1) {
                sub_1413c5580(v9);
            }
        }
        *(uint64_u *)v4 = *(uint64_u *)v5;
        v11 = v8 == NULL;
        if (!v11) {
            v8->f0x18_32 = v8->f0x18_32 + 1;
        }
        v12 = *(ptr_u *)v5;
        if (v12 != NULL) {
            v13 = v12->f0x18_32;
            v12->f0x18_32 = v13 - 1;
            if (v13 == 1) {
                sub_1413c5580(v12);
            }
        }
        *(ptr_u *)v5 = v8;
        if (v11) goto continue_b17;
        v14 = v8->f0x18_32;
        v8->f0x18_32 = v14 - 1;
        if (v14 == 1) {
            sub_1413c5580(v8);
        }
    continue_b17:
        v2 = v2 + 1;
        v1 = v1 - 1;
    } while (v2 < v1);
    return;
}
