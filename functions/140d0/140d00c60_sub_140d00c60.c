/* sub_140d00c60 @ 0x140d00c60
 * 31 bytes, 3 blocks, 7 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140d00c60(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d00c60_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d00c60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140d00c60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d00c60_0) == 104, "");

struct s_140d00c60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[48];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d00c60_32) == 148, "");

// 0x140d00c60 sub_140d00c60 (31 bytes)
// likely: that there is no result (heuristic)
void sub_140d00c60(struct s_140d00c60_0 *a1)
{
    struct s_140d00c60_32 *v1;

    v1 = (struct s_140d00c60_32 *)a1->f0x60_64;
    if (v1 != NULL) {
        v1->f0x90_32 = 1;
        *(uint32_u *)(a1->f0x60_64 + 92) = 1;
    }
    return;
}
