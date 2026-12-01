/* sub_14097e9b0 @ 0x14097e9b0
 * 177 bytes, 15 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14097e9b0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call or code the analysis does not follow may also read r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14097e9b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14097e9b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_14097e9b0_32 * */
    uint8_t _pad_0x68[32];
    uint64_t f0x88_64; /* pointer */
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097e9b0_0) == 156, "");

struct s_14097e9b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097e9b0_32) == 129, "");

struct s_14097e9b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[28];
    uint8_t f0x108_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097e9b0_33) == 265, "");

// 0x14097e9b0 sub_14097e9b0 (177 bytes)
// likely: the result (heuristic)
uint64_t sub_14097e9b0(struct s_14097e9b0_0 *a1, uint32_t a2)
{
    uint64_t r8; // = r8 at entry
    struct s_14097e9b0_32 *v1;
    void *v2, *v3, *v5;
    int32_t v4;
    uint8_t v6;
    int64_t v7;
    uint64_t v8;
    struct s_14097e9b0_33 *v9;
    uint32_t v10, v11;

    v1 = (struct s_14097e9b0_32 *)a1->f0x60_64;
    if (v1 == NULL) {
        v2 = (void *)a1->f0x88_64;
        if (v2 == NULL) {
            return (uint64_t)v1;
        }
        v3 = *(ptr_u *)v2;
        if (a2 == 0) {
            return VTCALL(v3, 25)(v2, 1, r8, a1) /* likely */;
        }
        return VTCALL(v3, 26)(v2, 1, r8, a1) /* likely */;
    }
    v4 = a1->f0x98_32;
    if (v4 < 1) {
        r8 = 0;
        v2 = (void *)a1->f0x88_64;
        if (v2 == NULL) {
            return (uint64_t)v1;
        }
        v3 = *(ptr_u *)v2;
        if (a2 == 0) {
            return VTCALL(v3, 25)(v2, 1, r8, a1) /* likely */;
        }
        return VTCALL(v3, 26)(v2, 1, r8, a1) /* likely */;
    }
    v5 = (void *)a1->f0x90_64;
    v6 = v1->f0x80_8;
    v1 = (struct s_14097e9b0_32 *)v5;
    r8 = 0;
    v7 = 0;
    while (*(uint32_u *)v1 != v6) {
        r8 = (uint32_t)r8 + 1;
        v7 = v7 + 1;
        v1 = (void *)v1 + 16;
        if (v7 >= v4) {
            v2 = (void *)a1->f0x88_64;
            if (v2 == NULL) {
                return (uint64_t)v1;
            }
            v3 = *(ptr_u *)v2;
            if (a2 == 0) {
                return VTCALL(v3, 25)(v2, 1, r8, a1) /* likely */;
            }
            return VTCALL(v3, 26)(v2, 1, r8, a1) /* likely */;
        }
    }
    v8 = (int32_t)r8;
    v9 = *(ptr_u *)(v5 + (v8 << 4) + 8);
    if (v9 == NULL || (v9->f0x108_8 & 2) == 0) {
        v9 = NULL;
    }
    if (v9 != NULL) {
        v10 = v9->f0xe8_32;
        v11 = v10 | 4;
        v9->f0xe8_32 = a2 == 0 ? v11 : v10 & 0xfffffffb;
        return v11;
    }
    v1 = (struct s_14097e9b0_32 *)(v8 << 1);
    v2 = (void *)a1->f0x88_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v3 = *(ptr_u *)v2;
    if (a2 == 0) {
        return VTCALL(v3, 25)(v2, 1, r8, a1) /* likely */;
    }
    return VTCALL(v3, 26)(v2, 1, r8, a1) /* likely */;
}
