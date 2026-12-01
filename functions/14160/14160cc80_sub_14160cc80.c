/* sub_14160cc80 @ 0x14160cc80
 * 95 bytes, 6 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14160ccb1 sub_1413bd760
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1420515d0 g_1420515d0 stored
 * interface:
 *   signature: i64@rax sub_14160cc80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14160cc80_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14160cc80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14160cc80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160cc80_0) == 64, "");

struct s_14160cc80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct class_4398 * */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160cc80_32) == 32, "");

struct class_1420515d0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x14160cc80 sub_14160cc80 (95 bytes)
// likely: the result (heuristic)
struct class_1420515d0 *sub_14160cc80(struct s_14160cc80_0 *a1)
{
    struct s_14160cc80_32 *v1;
    uint64_t v2;
    struct class_1420515d0 *v3;

    v1 = (struct s_14160cc80_32 *)a1->f0x38_64;
    v2 = v1->f0x18_64;
    if (v2 < 16) {
        v3 = (struct class_1420515d0 *)sub_1413bd760((void *)v1 + 16, 16);
    } else {
        v3 = (struct class_1420515d0 *)v1->f0x10_64;
        v1->f0x10_64 = (uint64_t)v3 + 16;
        v1->f0x18_64 = v2 - 16;
    }
    if (v3 == NULL) {
        return NULL;
    }
    v3->vt = (void *)&g_1420515d0;
    v3->f0x8_64 = 0;
    return v3;
}
