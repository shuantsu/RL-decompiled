/* sub_140ce8d80 @ 0x140ce8d80
 * 120 bytes, 9 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: i64@rax sub_140ce8d80(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ce8af0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140ce8d80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce8d80_0) == 84, "");

struct s_140ce8d80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce8d80_32) == 1900, "");

struct s_140ce8d80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce8d80_33) == 204, "");

// 0x140ce8d80 sub_140ce8d80 (120 bytes)
// likely: the result (heuristic)
void *sub_140ce8d80(struct s_140ce8d80_0 *a1, uint32_t a2)
{
    struct s_140ce8d80_32 *v1;
    int32_t v2, v4;
    void *v3;
    int64_t v5;

    v1 = *(ptr_u *)&g_1424fb810;
    v2 = v1->f0x768_32;
    if (v2 >= 1) {
        v3 = (void *)v1->f0x760_64;
        v4 = 0;
        v5 = 0;
        do {
            if (*(uint32_u *)(*(uint64_u *)v3 + 200) != a2) goto continue_140ce8dbb;
            if (v4 >= (int32_t)a1->f0x50_32 || v4 < 0) {
                return NULL;
            }
            return (void *)(a1->f0x48_64 + (int64_t)v4 * 24);
        continue_140ce8dbb:
            v5 = v5 + 1;
            v3 = v3 + 8;
            v4 = v4 + 1;
        } while (v5 < v2);
    }
    v4 = 0xffffffff;
    if (v4 >= (int32_t)a1->f0x50_32 || v4 < 0) {
        return NULL;
    }
    return (void *)(a1->f0x48_64 + (int64_t)v4 * 24);
}
