/* sub_140fdbc20 @ 0x140fdbc20
 * 297 bytes, 17 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fdbcc0 void AK::MemoryMgr::Free(int, void*)
 *   0x140fdbcfa sub_140fdd490
 * structure: 9 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fdbc20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fdbc20_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140fdbc20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fdbc20_32 * */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdbc20_0) == 20, "");

struct s_140fdbc20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdbc20_1) == 28, "");

struct s_140fdbc20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdbc20_32) == 24, "");

// 0x140fdbc20 sub_140fdbc20 (297 bytes)
// likely: that there is no result (heuristic)
void sub_140fdbc20(struct s_140fdbc20_0 *a1, struct s_140fdbc20_1 *a2)
{
    struct s_140fdbc20_32 *v1, *v13, *v14;
    uint32_t v2, v6, v11;
    uint64_t v3, v5, v9, v12;
    void *v4, *v8;
    int32_t v7;
    bool v10;

    v1 = (struct s_140fdbc20_32 *)a1->f0x8_64;
    if ((uint64_t)v1 == (uint64_t)v1 + (uint64_t)a1->f0x10_32 * 24) {
        return;
    }
    do {
        v2 = a2->f0x18_32;
        v3 = v1->f0x0_64;
        if (v2 != 0) {
            v4 = (void *)a2->f0x10_64;
            v5 = v2;
            v6 = 0;
            do {
                v7 = ((uint32_t)v5 >> 1) + v6;
                v8 = v4 + ((int64_t)v7 << 3);
                v9 = *(uint64_u *)v8;
                if (v9 != v3) goto continue_140fdbc9a;
                if (v8 == NULL) break;
                v1 = (void *)v1 + 24;
                goto continue_b12;
            continue_140fdbc9a:
                v10 = v9 >= v3;
                v11 = (v10 ? (uint32_t)v5 : (uint32_t)(v5 - 1)) >> 1;
                v5 = v11;
                v6 = v10 ? v6 : (uint32_t)(v7 + 1);
            } while (v11 != 0);
        }
        if (v1->f0x8_64 != 0) {
            v1->f0x10_32 = 0;
            AK__MemoryMgr__Free(0) /* likely */;
            v1->f0x8_64 = 0;
            v1->f0x14_32 = 0;
        }
        v12 = a1->f0x8_64 + (((uint64_t)a1->f0x10_32 * 3 - 3) << 3);
        v13 = v1;
        while ((uint64_t)v13 < v12) {
            v14 = (void *)v13 + 24;
            sub_140fdd490(v13, v14);
            v13 = v14;
        }
        a1->f0x10_32 = a1->f0x10_32 - 1;
    continue_b12:;
    } while ((uint64_t)v1 != a1->f0x8_64 + (uint64_t)a1->f0x10_32 * 24);
    return;
}
