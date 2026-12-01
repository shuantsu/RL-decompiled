/* sub_140e9cc60 @ 0x140e9cc60
 * 225 bytes, 14 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e9cc90 sub_140e301a0
 *   0x140e9ccec sub_140324c10
 *   0x140e9cd0a memcpy (import)
 *   0x140e9cd25 sub_140e301a0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140e9cc60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e301a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140e9cc60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9cc60_0) == 12, "");

struct s_140e9cc60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9cc60_1) == 12, "");

// 0x140e9cc60 sub_140e9cc60 (225 bytes)
// likely: that there is no result (heuristic)
void sub_140e9cc60(struct s_140e9cc60_0 *a1, struct s_140e9cc60_1 *a2)
{
    int32_t v1, v2, v5, v9, v12, v13, v14;
    uint32_t v3;
    uint64_t v4, v7, v8, v11;
    void *v6, *v10;

    if ((void *)a1 == a2) {
        return;
    }
    v1 = a2->f0x8_32;
    if (v1 < 1) {
        sub_140e301a0(a1, 0);
    } else {
        sub_140e301a0(a1, (uint32_t)v1);
        v2 = a2->f0x8_32;
        if (v2 < 1) {
            v3 = v2;
            a1->f0x8_32 = v3;
            return;
        }
        v4 = 0;
        v5 = 0;
        do {
            v6 = (void *)a1->f0x0_64;
            v7 = a2->f0x0_64 + v4;
            *(uint64_u *)(v6 + v4) = *(uint64_u *)v7;
            v8 = (uint64_t)v6 + 8 + v4;
            v9 = *(uint32_u *)(v7 + 16);
            *(uint64_u *)v8 = 0;
            v10 = (void *)(v8 + 8);
            *(uint32_u *)v10 = v9;
            *(uint32_u *)(v8 + 12) = v9;
            v11 = *(uint64_u *)v8;
            if (v11 != 0 || v9 >= 1) {
                v11 = sub_140324c10(v11, (uint32_t)(v9 << 1), 8) /* likely */;
                *(uint64_u *)v8 = v11;
            }
            v12 = *(uint32_u *)v10;
            if (v12 != 0) {
                memcpy(v11, *(uint64_u *)(v7 + 8), (int64_t)v12 << 1) /* likely */;
            }
            v13 = v5 + 1;
            v14 = a2->f0x8_32;
            v4 = v4 + 24;
            v5 = v13;
        } while (v5 < v14);
        v3 = v14;
        a1->f0x8_32 = v3;
    }
    return;
}
