/* sub_141060fd0 @ 0x141060fd0
 * 48 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141060fed sub_141084bd0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141060fd0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141060c00_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141060fd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141060fd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141060fd0_0) == 16, "");

struct s_141060fd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141060fd0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141060fd0_32) == 16, "");

struct s_141060fd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_141084bd0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141060fd0_33) == 64, "");

struct s_141084bd0_0; /* likely: accessed elsewhere (types.h) */

// 0x141060fd0 sub_141060fd0 (48 bytes)
// likely: that there is no result (heuristic)
void sub_141060fd0(struct s_141060fd0_0 *a1)
{
    struct s_141060fd0_32 *v1;

    v1 = (struct s_141060fd0_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_141084bd0(*(uint64_u *)(v1->f0x8_64 + 56), a1);
        a1->f0x8_64 = 0;
    }
    return;
}
