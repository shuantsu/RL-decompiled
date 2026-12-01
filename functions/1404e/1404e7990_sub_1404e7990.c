/* sub_1404e7990 @ 0x1404e7990
 * 226 bytes, 17 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404e79fb sub_1404c21e0
 *   0x1404e7a21 sub_1404e7990
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1404e7990(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404d0870_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1404e7990_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e7990_1) == 120, "");

struct s_1404e7990_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[20];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e7990_0) == 172, "");

struct s_1404c21e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1404e7990_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1404e7990_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e7990_32) == 200, "");

struct s_1404e7990_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e7990_33) == 137, "");

// 0x1404e7990 sub_1404e7990 (226 bytes)
// likely: the result (heuristic)
int32_t sub_1404e7990(struct s_1404e7990_0 *a1, struct s_1404e7990_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    int32_t v3, v6;
    struct s_1404e7990_32 *v4;
    struct s_1404e7990_33 *v5;

    if (a2 == NULL) {
        return 0;
    }
    if ((void *)a2 == a1 || a2->f0x70_64 == (uint64_t)a1) {
        return 1;
    }
    a1->f0x88_32 = a1->f0x88_32 | 2;
    if ((int32_t)a1->f0xa8_32 < 1) {
        v1 = 0;
        a1->f0x88_32 = a1->f0x88_32 & 0xfffffffd;
        return v1;
    }
    v2 = 0;
    v1 = 0;
    v3 = 0;
    do {
        v4 = (struct s_1404e7990_32 *)sub_1404c21e0(*(uint64_u *)(a1->f0xa0_64 + v2));
        if (v4 == NULL) goto continue_b12;
        v5 = (struct s_1404e7990_33 *)v4->f0xc0_64;
        if (v5 == NULL) goto continue_b12;
        if (v1 == 0 && (v5->f0x88_8 & 2) == 0) {
            if ((uint32_t)sub_1404e7990(v5, a2) /* likely */ == 0) goto continue_b12;
        }
        v1 = 1;
    continue_b12:
        v6 = v3 + 1;
        v2 = v2 + 8;
        v3 = v6;
    } while (v3 < (int32_t)a1->f0xa8_32);
    a1->f0x88_32 = a1->f0x88_32 & 0xfffffffd;
    return v1;
}
