/* sub_14094c490 @ 0x14094c490
 * 182 bytes, 14 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14094c4ba wcslen (import)
 *   0x14094c4f1 _wcsnicmp (import)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_14094c490(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404397c0_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_14094c490_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094c490_0) == 68, "");

// 0x14094c490 sub_14094c490 (182 bytes)
// likely: the result (heuristic)
void *sub_14094c490(struct s_14094c490_0 *a1, uint64_t a2, uint64_t a3)
{
    int32_t v1, v8;
    uint64_t v2, v4;
    uint32_t v3;
    void *v5, *v6;
    uint16_t v7;

    v1 = (uint32_t)wcslen(a2) /* likely */;
    if (v1 < 1) {
        return (void *)a3;
    }
    if ((int32_t)a1->f0x40_32 < 1) {
        return (void *)a3;
    }
    v2 = 0;
    v3 = 0;
    for (;;) {
        v4 = a1->f0x38_64 + v2;
        if (*(uint32_u *)(v4 + 8) == 0) {
            v5 = (void *)&g_141a682c0;
        } else {
            v5 = *(ptr_u *)v4;
        }
        if ((uint32_t)_wcsnicmp(v5, a2, (int64_t)v1) /* likely */ != 0) goto continue_14094c512;
        v6 = v5 + ((int64_t)v1 << 1);
        if (*(uint16_u *)(v6 - 2) == 61) break;
        v7 = *(uint16_u *)v6;
        if (v7 == 61 || v7 == 0) break;
    continue_14094c512:
        v8 = v3 + 1;
        if (v8 >= (int32_t)a1->f0x40_32) {
            return (void *)a3;
        }
        v2 = v2 + 16;
        v3 = v8;
    }
    a3 = (uint64_t)v6;
    return (void *)a3;
}
