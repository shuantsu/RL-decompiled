/* sub_141007e20 @ 0x141007e20
 * 158 bytes, 10 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141007e63 sub_1410063b0
 *   0x141007e97 sub_1410063b0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141007e20(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141002910_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141007e20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_141007e20_32 * */
    uint8_t _pad_0x70[92];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141007e20_0) == 205, "");

struct s_141007e20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[150];
    uint8_t f0xa2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141007e20_32) == 163, "");

struct s_141007e20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[130];
    uint8_t f0x82_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141007e20_33) == 131, "");

// 0x141007e20 sub_141007e20 (158 bytes)
// likely: that there is no result (heuristic)
void sub_141007e20(struct s_141007e20_0 *a1, uint8_t a2)
{
    uint8_t v1;
    struct s_141007e20_32 *v2, *v3, *v6;
    uint64_t v4;
    struct s_141007e20_33 *v5;

    v1 = a1->f0xcc_8;
    if ((v1 & 1) == a2) {
        return;
    }
    a1->f0xcc_8 = (v1 & 0xfe) | a2;
    v2 = (struct s_141007e20_32 *)a1->f0x68_64;
    if (v2 == NULL) {
        return;
    }
    v2->f0xa2_8 = v2->f0xa2_8 == 0;
    sub_1410063b0((void *)v2 + 144);
    v3 = (struct s_141007e20_32 *)a1->f0x68_64;
    v4 = v3->f0x0_64;
    if (v4 == ((uint64_t)v3->f0x8_32 << 4) + v4) {
        return;
    }
    do {
        v5 = *(ptr_u *)(v4 + 8);
        if (v5 != NULL) {
            v5->f0x82_8 = v5->f0x82_8 == 0;
            sub_1410063b0((void *)v5 + 112);
        }
        v6 = (struct s_141007e20_32 *)a1->f0x68_64;
        v4 = v4 + 16;
    } while (v4 != ((uint64_t)v6->f0x8_32 << 4) + v6->f0x0_64);
    return;
}
