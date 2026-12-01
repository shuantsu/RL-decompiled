/* sub_14097e840 @ 0x14097e840
 * 223 bytes, 13 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14097e8c2 sub_14096b1b0
 *   0x14097e8ec sub_14099e1a0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14097e840(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14097e840_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14097e840_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[752];
    uint64_t f0x2f0_64; /* struct s_14097e840_32 * */
    uint64_t f0x2f8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097e840_3) == 768, "");

struct s_14097e840_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097e840_0) == 140, "");

struct s_14097e840_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[104];
    uint64_t f0xd8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097e840_32) == 224, "");

struct s_14097e840_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097e840_33) == 104, "");

struct s_14097e840_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097e840_34) == 205, "");

struct s_14099e1a0_0; /* likely: accessed elsewhere (types.h) */

// 0x14097e840 sub_14097e840 (223 bytes)
// likely: that there is no result (heuristic)
void sub_14097e840(struct s_14097e840_0 *a1, uint32_t a2, uint32_t a3, struct s_14097e840_3 *a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2, v5, v6;
    int32_t v3, v7;
    struct s_14097e840_32 *v4;

    v1 = a5;
    if (a4 == NULL) {
        return;
    }
    if (a4->f0x2f0_64 == 0 || a4->f0x2f8_64 != (uint64_t)a1) {
        return;
    }
    if ((int32_t)a1->f0x88_32 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        if (v1 != 0) {
            v4 = (struct s_14097e840_32 *)a4->f0x2f0_64;
            v5 = sub_14096b1b0(v4, *(uint64_u *)(*(uint64_u *)(v4->f0xd8_64 + v2) + 96));
            v6 = *(uint64_u *)(v4->f0x68_64 + ((int64_t)(int32_t)v5 << 3)) + 204;
            if ((*(uint8_t *)v6 & 0x20) != 0) goto continue_b8;
        }
        sub_14099e1a0(*(uint64_u *)(a1->f0x80_64 + v2), a2, a3);
    continue_b8:
        v7 = v3 + 1;
        v2 = v2 + 8;
        v3 = v7;
    } while (v3 < (int32_t)a1->f0x88_32);
    return;
}
