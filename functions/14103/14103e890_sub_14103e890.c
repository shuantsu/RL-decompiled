/* sub_14103e890 @ 0x14103e890
 * 291 bytes, 13 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14103e935 sub_14103b7b0
 *   0x14103e982 sub_14103feb0
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14103e890(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14103e890_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103e890_0) == 188, "");

struct s_14103e890_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103e890_32) == 12, "");

struct s_14103e890_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[77];
    uint8_t f0x4d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103e890_33) == 78, "");

struct s_14103b7b0_0; /* likely: accessed elsewhere (types.h) */

struct s_14103e890_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103e890_34) == 81, "");

// 0x14103e890 sub_14103e890 (291 bytes)
// likely: that there is no result (heuristic)
void sub_14103e890(struct s_14103e890_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2, v6, v8, v10;
    struct s_14103e890_33 *v3;
    struct s_14103e890_32 *v4;
    uint8_t v5;
    uint32_t v7, v9;

    v1 = a3;
    v2 = v1 * 24;
    *(uint32_u *)(a1->f0xa8_64 + v2) = a3;
    if (a2 == 0) {
        return;
    }
    if (a2 >= a1->f0xb0_32) {
        return;
    }
    if (a3 != 0) {
        v3 = *(ptr_u *)(a1->f0xa8_64 + v2 + 8);
        v4 = (void *)v3 + 16;
        v5 = v3->f0x4d_8;
    } else {
        v4 = (void *)a1 + 192;
        v5 = (a1->f0xb8_32 & 0xf00) == 768;
    }
    v6 = a2;
    v7 = v6;
    do {
        v8 = (uint64_t)v7 * 24;
        *(uint32_u *)(v8 + a1->f0xa8_64) = v7;
        sub_14103b7b0(*(uint64_u *)(a1->f0xa8_64 + v8 + 8));
        v9 = v7 + 1;
        *(uint8_t *)(*(uint64_u *)(a1->f0xa8_64 + v8 + 8) + 80) = 0;
        v7 = v9;
    } while (v7 < a1->f0xb0_32);
    v10 = v4->f0x0_64;
    if (v10 != ((uint64_t)v4->f0x8_32 << 5) + v10) {
        do {
            sub_14103feb0(a1, v1, v6, v5, v10) /* likely */;
            v10 = v10 + 32;
        } while (v10 != ((uint64_t)v4->f0x8_32 << 5) + v4->f0x0_64);
    }
    return;
}
