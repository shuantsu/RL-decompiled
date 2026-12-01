/* sub_14079fdd0 @ 0x14079fdd0
 * 201 bytes, 11 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14079fdfc sub_1402d7cd0
 *   0x14079fe43 sub_140324c10
 *   0x14079fe59 memcpy (import)
 *   0x14079fe7a sub_1402d7cd0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14079fdd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d28b0_1 (likely: the first parameter of 87 functions, structs.tsv)
 */
struct s_14079fdd0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079fdd0_1) == 12, "");

struct s_14079fdd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079fdd0_0) == 12, "");

// 0x14079fdd0 sub_14079fdd0 (201 bytes)
// likely: the result (heuristic)
struct s_14079fdd0_0 *sub_14079fdd0(struct s_14079fdd0_0 *a1, struct s_14079fdd0_1 *a2)
{
    int32_t v1, v2, v5, v10, v12, v13;
    uint32_t v3;
    uint64_t v4, v6, v7, v11;
    void *v8, *v9;

    if ((void *)a1 == a2) {
        return a1;
    }
    v1 = a2->f0x8_32;
    if (v1 < 1) {
        sub_1402d7cd0(a1, 0);
    } else {
        sub_1402d7cd0(a1, (uint32_t)v1);
        v2 = a2->f0x8_32;
        if (v2 < 1) {
            v3 = v2;
            a1->f0x8_32 = v3;
            return a1;
        }
        v4 = 0;
        v5 = 0;
        do {
            v6 = a1->f0x0_64 + v4;
            v7 = a2->f0x0_64 + v4;
            *(uint64_u *)v6 = 0;
            v8 = (void *)(v6 + 8);
            *(uint64_u *)v8 = 0;
            if (v6 == v7) goto continue_b7;
            v9 = (void *)(v7 + 8);
            v10 = *(uint32_u *)v9;
            if (v10 >= 1) {
                *(uint32_u *)(v6 + 12) = v10;
                v11 = sub_140324c10(0, (uint32_t)(v10 << 1), 8) /* likely */;
                *(uint64_u *)v6 = v11;
                memcpy(v11, *(uint64_u *)v7, (int64_t)*(int32_u *)v9 << 1) /* likely */;
                *(uint32_u *)v8 = *(uint32_u *)v9;
            }
        continue_b7:
            v12 = v5 + 1;
            v13 = a2->f0x8_32;
            v4 = v4 + 16;
            v5 = v12;
        } while (v5 < v13);
        v3 = v13;
        a1->f0x8_32 = v3;
    }
    return a1;
}
