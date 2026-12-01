/* sub_141696370 @ 0x141696370
 * 264 bytes, 11 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14169642b sub_141695550
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141696370(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141695550_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141696370_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[496];
    uint64_t f0x268_64; /* struct s_141696370_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141696370_0) == 624, "");

struct s_141696370_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141696370_32) == 56, "");

// 0x141696370 sub_141696370 (264 bytes)
// likely: that there is no result (heuristic)
void sub_141696370(struct s_141696370_0 *a1, uint64_t a2, void *a3, int32_t a4)
{
    void *v1, *v3, *v5, *v6;
    uint32_t v2, v7, v8, v9, v10;
    uint64_t v4, v11;

    v1 = *(ptr_u *)(a1->f0x268_64 + 48);
    v2 = a1->f0x74_32;
    if (a4 < 1) {
        return;
    }
    v3 = a3;
    v4 = a4;
    do {
        v5 = *(ptr_u *)(v3 + (a2 - (uint64_t)a3));
        v6 = *(ptr_u *)v3;
        if (v2 == 0) goto continue_b8;
        v7 = v2;
        do {
            v8 = (uint32_t)*(uint8_t *)(v5 + 1) >> 2;
            v9 = (uint32_t)*(uint8_t *)v5 >> 3;
            v10 = (uint32_t)*(uint8_t *)(v5 + 2) >> 3;
            v11 = *(uint64_u *)(v1 + ((uint64_t)v9 << 3)) + ((((uint64_t)v8 << 5) + v10) << 1);
            if (*(uint16_u *)v11 == 0) {
                sub_141695550(a1, v9, v8, v10);
            }
            *(uint8_t *)v6 = *(uint8_t *)v11 - 1;
            v5 = v5 + 3;
            v6 = v6 + 1;
            v7 = v7 - 1;
        } while (v7 != 0);
    continue_b8:
        v3 = v3 + 8;
        v4 = v4 - 1;
    } while (v4 != 0);
    return;
}
