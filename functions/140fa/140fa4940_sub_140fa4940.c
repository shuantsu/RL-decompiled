/* sub_140fa4940 @ 0x140fa4940
 * 208 bytes, 15 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa4a00 memmove (import)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140fa4940(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fa3f80_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140fa4940_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa4940_0) == 12, "");

struct s_140fa4940_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa4940_1) == 16, "");

struct s_140fa4940_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa4940_32) == 16, "");

struct s_140fa4940_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa4940_33) == 16, "");

// 0x140fa4940 sub_140fa4940 (208 bytes)
// likely: the result (heuristic)
int8_t sub_140fa4940(struct s_140fa4940_0 *a1, struct s_140fa4940_1 *a2)
{
    void *v1, *v3;
    uint64_t v2, v6, v7, v10, v15;
    int32_t v4, v5, v8, v9, v11, v12;
    uint32_t v13;
    struct s_140fa4940_33 *v14;

    v1 = (void *)a1->f0x0_64;
    v2 = a2->f0x8_64;
    if (v1 == NULL) {
        v3 = v1;
    } else {
        v4 = a1->f0x8_32;
        if (v4 < 1) {
            v5 = v4;
        } else {
            v6 = (uint32_t)v4;
            v7 = 0;
            do {
                v8 = v6 + v7;
                v9 = (v8 - (v8 >> 31)) >> 1;
                v10 = *(uint64_u *)(v1 + ((int64_t)v9 << 4) + 8) + 8;
                v11 = *(uint64_u *)v10 >= v2 ? (uint32_t)v9 : (uint32_t)v6;
                v12 = *(uint64_u *)v10 >= v2 ? (uint32_t)v7 : (uint32_t)(v9 + 1);
                v6 = (uint32_t)v11;
                v7 = (uint32_t)v12;
            } while (v12 < v11);
            v5 = v11;
        }
        v3 = v1 + ((int64_t)v5 << 4);
    }
    v13 = a1->f0x8_32;
    for (; (uint64_t)v3 != ((uint64_t)v13 << 4) + (uint64_t)v1; v3 = (uint64_t)v3 + 16) {
        v14 = *(ptr_u *)(v3 + 8);
        if (v14->f0x8_64 != v2) break;
        if ((void *)v14 != a2) continue;
        v15 = ((uint64_t)(v13 - 1) << 4) + (uint64_t)v1;
        if ((uint64_t)v3 < v15) {
            memmove(v3, v3 + 16, (uint32_t)(v15 - (uint64_t)v3) & 0xfffffff0, v1) /* likely */;
        }
        a1->f0x8_32 = a1->f0x8_32 - 1;
        return 1;
    }
    return 0;
}
