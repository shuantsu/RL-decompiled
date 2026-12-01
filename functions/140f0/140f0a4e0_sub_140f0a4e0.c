/* sub_140f0a4e0 @ 0x140f0a4e0
 * 87 bytes, 9 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f0a4e4 sub_140f0a540
 *   0x140f0a4ff sub_140f485c0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140f0a4e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140edd090_1 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140f0a540_0; /* likely: accessed elsewhere (types.h) */

struct s_140f0a4e0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1784];
    uint64_t f0x6f8_64; /* struct s_140f0a4e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0a4e0_16) == 1792, "");

struct s_140f0a4e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f0a4e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0a4e0_32) == 88, "");

struct s_140f0a4e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f0a4e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0a4e0_33) == 136, "");

// 0x140f0a4e0 sub_140f0a4e0 (87 bytes)
// likely: the result (heuristic)
void *sub_140f0a4e0(struct s_140f0a540_0 *a1)
{
    struct s_140f0a4e0_16 *v1;
    struct s_140f0a4e0_32 *v2;
    uint64_t v3;
    struct s_140f0a4e0_33 *v4;

    v1 = (struct s_140f0a4e0_16 *)sub_140f0a540(a1);
    if (v1 == NULL) {
        return (void *)v1;
    }
    v2 = (struct s_140f0a4e0_32 *)v1->f0x6f8_64;
    if (v2 == NULL) {
        return NULL;
    }
    v3 = sub_140f485c0();
    if (v3 == 0) {
        return (void *)v2;
    }
    v4 = (struct s_140f0a4e0_33 *)v2->f0x50_64;
    while (v4 != NULL) {
        if ((uint64_t)v4 == v3) {
            return (void *)v2;
        }
        v4 = (struct s_140f0a4e0_33 *)v4->f0x80_64;
    }
    return NULL;
}
