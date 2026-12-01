/* sub_141060ee0 @ 0x141060ee0
 * 77 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141060ef4 sub_1410609d0
 *   0x141060f08 sub_141084a40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141060ee0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141060c00_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141060ee0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141060ee0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141060ee0_0) == 16, "");

struct s_141060ee0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1410609d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141060ee0_1) == 16, "");

struct s_1410609d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141084a40_0; /* likely: accessed elsewhere (types.h) */

// 0x141060ee0 sub_141060ee0 (77 bytes)
// likely: the result (heuristic)
int32_t sub_141060ee0(struct s_141060ee0_0 *a1, struct s_141060ee0_1 *a2)
{
    struct s_141084a40_0 *v1;

    v1 = (struct s_141084a40_0 *)sub_1410609d0(a2->f0x8_64);
    if (v1 == NULL) {
        return 2;
    }
    a1->f0x8_64 = (uint64_t)a2;
    sub_141084a40(v1, a1);
    return 1;
}
