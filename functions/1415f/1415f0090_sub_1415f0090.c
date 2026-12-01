/* sub_1415f0090 @ 0x1415f0090
 * 87 bytes, 6 blocks, 20 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   sub_14146db00
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1415f0090(i64 a0@rcx, i64 a1@rdx (unused), i8 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415f0090_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1415f0090_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0090_0) == 104, "");

struct s_1415f0090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
    uint8_t _pad_0xe8[20];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0090_32) == 256, "");

// 0x1415f0090 sub_1415f0090 (87 bytes)
// likely: that there is no result (heuristic)
void sub_1415f0090(struct s_1415f0090_0 *a1, uint64_t a2, uint8_t a3)
{
    struct s_1415f0090_32 *v1;
    uint32_t v2;
    void *v3, *v4, *v5;
    uint64_t v6;

    v1 = (struct s_1415f0090_32 *)a1->f0x60_64;
    v2 = v1->f0xfc_32;
    if (((uint8_t)(v2 >> 2) & 1) == a3) {
        sub_14146db00(v1); return;
    }
    v3 = (void *)v1->f0xe0_64;
    if (a3 == 0) {
        v1->f0xfc_32 = v2 & 0xfffffffb;
        v4 = v3 + 329;
        *(uint8_t *)v4 = *(uint8_t *)v4 & 0xef;
    } else {
        v1->f0xfc_32 = v2 | 4;
        v5 = v3 + 329;
        *(uint8_t *)v5 = *(uint8_t *)v5 | 0x10;
    }
    v6 = v1->f0xe0_64 + 331;
    *(uint8_t *)v6 = *(uint8_t *)v6 | 2;
    sub_14146db00(v1); return;
}
