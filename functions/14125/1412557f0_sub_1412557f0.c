/* sub_1412557f0 @ 0x1412557f0
 * 91 bytes, 6 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412557f7 __chkstk
 *   0x141255802 sub_14126e6c0
 *   0x14125580e sub_14121ef60
 *   0x141255824 sub_141237e70
 *   0x141255835 sub_14126e6a0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1412557f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412557f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14121ef60_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412557f0_0) == 16, "");

struct s_14121f750_1; /* likely: accessed elsewhere (types.h) */

struct s_14121ef60_1; /* likely: accessed elsewhere (types.h) */

struct s_1412557f0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141237e70_0 * */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412557f0_16) == 40, "");

struct s_141237e70_0; /* likely: accessed elsewhere (types.h) */

// 0x1412557f0 sub_1412557f0 (91 bytes)
// likely: the result (heuristic)
struct s_1412557f0_16 *sub_1412557f0(struct s_1412557f0_0 *a1)
{
    struct s_14121f750_1 *v1;
    struct s_1412557f0_16 *v2;
    struct s_141237e70_0 *v3;
    uint64_t v4;

    __chkstk();
    v1 = (struct s_14121f750_1 *)sub_14126e6c0();
    v2 = (struct s_1412557f0_16 *)sub_14121ef60(v1, a1->f0x8_64);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (struct s_141237e70_0 *)v2->f0x8_64;
    if (v3 != NULL) {
        v4 = sub_141237e70(v3);
        v2->f0x20_64 = v4;
        if (v4 == 0) {
            sub_14126e6a0(v2);
            return NULL;
        }
    }
    return v2;
}
