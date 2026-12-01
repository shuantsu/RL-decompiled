/* sub_141230d20 @ 0x141230d20
 * 187 bytes, 7 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141230d35 __chkstk
 *   0x141230d53 sub_1411f3bf0
 *   0x141230d93 sub_1411e7f60
 *   0x141230dc1 sub_1412847c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f591fc "SHA1"
 * interface:
 *   signature: i32@rax sub_141230d20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e81e0_0 (likely: the first parameter of 20 functions, structs.tsv)
 */
struct s_1407045a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141230d20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[92];
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[36];
    uint64_t f0x160_64;
    uint64_t f0x168_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141230d20_0) == 368, "");

struct s_141230d20_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141230d20_2) == 20, "");

struct s_1412221a0_2; /* likely: accessed elsewhere (types.h) */

// 0x141230d20 sub_141230d20 (187 bytes)
// likely: the result (heuristic)
int32_t sub_141230d20(struct s_141230d20_0 *a1, struct s_1407045a0_0 *a2, struct s_141230d20_2 *a3, void *a4)
{
    struct s_1412221a0_2 *v1;
    uint64_t v2;

    __chkstk();
    if ((uint32_t)sub_1411f3bf0(a2, "SHA1") == 0 || (a1->f0xd8_32 & 0x100100) != 256) {
        v1 = (struct s_1412221a0_2 *)sub_1411e7f60();
        v2 = sub_1412847c0(v1, a2, a1, a3, a4, a1->f0x160_64, a1->f0x168_64);
    } else {
        if (a4 != NULL) {
            *(uint32_u *)a4 = 20;
        }
        *(uint128_u *)a3 = *(uint128_u *)((void *)a1 + 296);
        a3->f0x10_32 = a1->f0x138_32;
        v2 = 1;
    }
    return v2;
}
