/* sub_140373950 @ 0x140373950
 * 275 bytes, 15 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403739c3 (indirect)
 *   0x1403739fe sub_1403a9c70
 *   0x140373a13 (indirect)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140373950(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e4c140_0 (likely: the first parameter of 4 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140373950_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_140373950_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140373950_1) == 32, "");

struct s_140373950_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140373950_32) == 12, "");

struct s_140373950_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140373950_33) == 8, "");

// 0x140373950 sub_140373950 (275 bytes)
// likely: that there is no result; parameter a3, a4 (heuristic)
void sub_140373950(uint64_t a1, struct s_140373950_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_140373950_32 *v1, *v13;
    int32_t v2;
    uint32_t v3, v8;
    uint64_t v4, v6, v10, v12;
    int64_t v5;
    void *v7, *v9;
    struct s_140373950_33 *v11;

    v1 = (struct s_140373950_32 *)a2->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_32;
    v3 = a2->f0x10_32;
    if (v2 < 1) {
        return;
    }
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(uint64_u *)a2->f0x18_64 + v4;
        v7 = *(ptr_u *)v6;
        if (v7 == NULL) goto continue_b11;
        v8 = (uint32_t)VCALL(v7, 14)(v7) /* likely */;
        if (v8 != 0) goto continue_b11;
        v9 = (void *)(v6 + 8);
        v10 = *(uint64_u *)v9;
        if (v10 == 0) goto continue_b11;
        v11 = *(ptr_u *)v6;
        if (*(uint32_u *)(v6 + 16) != v8) {
            *(uint64_u *)v6 = 0;
            *(uint64_u *)v9 = 0;
        }
        v12 = *(uint64_u *)(v11->f0x0_64 + 544);
        ((fn_t)v12)(v11, sub_1403a9c70(v11, v10, 0), a3, a4) /* likely */;
        v13 = (struct s_140373950_32 *)a2->f0x18_64;
        if (v13 == NULL || a2->f0x10_32 != v3 || (int32_t)v13->f0x8_32 < v2) break;
    continue_b11:
        v5 = v5 + 1;
        v4 = v4 + 24;
    } while (v5 < v2);
    return;
}
