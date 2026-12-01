/* sub_14147a550 @ 0x14147a550
 * 144 bytes, 9 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14147a560 sub_141383f80
 *   0x14147a571 sub_14135f680
 *   0x14147a582 sub_14135f700
 *   0x14147a5a1 sub_14135f680
 *   0x14147a5b2 sub_14135f700
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14147a550(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016180; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_64, f0xa0_8 */

struct s_14147a550_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_14135f700_0 * */
    uint64_t f0x98_64; /* struct s_14135f700_0 * */
    uint8_t f0xa0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147a550_0) == 161, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x14147a550 sub_14147a550 (144 bytes)
// likely: the result (heuristic)
struct s_14147a550_0 *sub_14147a550(struct s_14147a550_0 *a1, struct class_142016180 *a2)
{
    struct s_14135f680_0 *v1;
    struct s_14135f700_0 *v2;
    struct s_14135f680_0 *v3;
    struct s_14135f700_0 *v4;

    sub_141383f80(a1, a2);
    v1 = (struct s_14135f680_0 *)a2->f0x90_64;
    if (v1 != NULL) {
        sub_14135f680(v1);
    }
    v2 = (struct s_14135f700_0 *)a1->f0x90_64;
    if (v2 != NULL) {
        sub_14135f700(v2);
    }
    a1->f0x90_64 = a2->f0x90_64;
    v3 = (struct s_14135f680_0 *)a2->f0x98_64;
    if (v3 != NULL) {
        sub_14135f680(v3);
    }
    v4 = (struct s_14135f700_0 *)a1->f0x98_64;
    if (v4 != NULL) {
        sub_14135f700(v4);
    }
    a1->f0x98_64 = a2->f0x98_64;
    a1->f0xa0_8 = a2->f0xa0_8;
    return a1;
}
