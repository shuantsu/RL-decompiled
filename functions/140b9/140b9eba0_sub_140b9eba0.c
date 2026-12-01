/* sub_140b9eba0 @ 0x140b9eba0
 * 82 bytes, 8 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b9ebb7 sub_1403378d0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140b9eba0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8bee0; /* likely: a class, its layout is in types.h; fields used here: f0x220_64 */

struct s_140b9eba0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9eba0_1) == 12, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140b9eba0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[45540];
    uint32_t f0xb1e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9eba0_32) == 45544, "");

// 0x140b9eba0 sub_140b9eba0 (82 bytes)
// likely: the result (heuristic)
int32_t sub_140b9eba0(struct class_141d8bee0 *a1, struct s_140b9eba0_1 *a2)
{
    struct s_1403378d0_0 *v1;
    void *v2;

    v1 = (struct s_1403378d0_0 *)a1->f0x220_64;
    if (v1 == NULL) {
        return 1;
    }
    if (*(uint32_u *)(sub_1403378d0(v1, 0) + 0xb1e4) == 0) {
        return 1;
    }
    if ((int32_t)a2->f0x8_32 >= 3) {
        v2 = (void *)a2->f0x0_64;
        if (*(uint8_t *)v2 == 0 && *(uint8_t *)(v2 + 1) == 0 && *(uint8_t *)(v2 + 2) == 0) {
            return 1;
        }
    }
    return 0;
}
