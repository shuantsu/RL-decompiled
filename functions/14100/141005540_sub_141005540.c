/* sub_141005540 @ 0x141005540
 * 73 bytes, 9 blocks, 22 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_141005410
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141005540(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141001f10_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141005540_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_141005540_32 * */
    uint64_t f0x70_64; /* struct s_141005540_0 * */
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141005540_0) == 128, "");

struct s_141005540_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[210];
    uint16_t f0xd2_16;
    uint8_t _pad_0xd4[2];
    uint16_t f0xd6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141005540_32) == 216, "");

// 0x141005540 sub_141005540 (73 bytes)
// likely: that there is no result (heuristic)
void sub_141005540(struct s_141005540_0 *a1, uint32_t a2)
{
    struct s_141005540_32 *v1, *v2;
    void *v3;

    do {
        v1 = (struct s_141005540_32 *)a1->f0x68_64;
        if (v1 != NULL) {
            v1->f0xd6_16 = v1->f0xd6_16 + (uint16_t)a2;
        }
        v2 = (struct s_141005540_32 *)a1->f0x68_64;
        if (v2 != NULL) {
            v2->f0xd2_16 = v2->f0xd2_16 + (uint16_t)(a2 >> 16);
        }
        v3 = (void *)a1->f0x78_64;
        if (v3 != NULL) {
            sub_141005410(a1, v3, a2); return;
        }
        a1 = (struct s_141005540_0 *)a1->f0x70_64;
    } while (a1 != NULL);
    return;
}
