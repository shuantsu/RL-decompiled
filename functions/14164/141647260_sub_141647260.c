/* sub_141647260 @ 0x141647260
 * 107 bytes, 11 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416472a1 sub_141628fd0
 *   0x1416472b6 sub_141650390
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141647260(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415437d0_3 (likely: the first parameter of 50 functions, structs.tsv)
 */
struct s_141647260_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_141628fd0_0 * */
    uint64_t f0x18_64; /* struct s_141628fd0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141647260_0) == 32, "");

struct s_141628fd0_0; /* likely: accessed elsewhere (types.h) */

// 0x141647260 sub_141647260 (107 bytes)
// likely: the result (heuristic)
int8_t sub_141647260(struct s_141647260_0 *a1)
{
    uint32_t v1, v2;
    struct s_141628fd0_0 *v3;
    uint64_t v4;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = a1->f0x0_32;
    if (((uint8_t)(v1 >> 9) & 1) != 0) {
        return 0;
    }
    v2 = v1 & 0x1f;
    if (v2 < 11) {
        return 0;
    }
    if (v2 == 11) {
        v3 = (struct s_141628fd0_0 *)a1->f0x10_64;
    } else {
        if (v2 < 12) {
            return 0;
        }
        if (v2 < 16) {
            v3 = (struct s_141628fd0_0 *)a1->f0x10_64;
        } else {
            if (v2 > 17) {
                return 0;
            }
            v3 = (struct s_141628fd0_0 *)a1->f0x18_64;
        }
    }
    if (v3 != NULL) {
        v4 = *(uint64_u *)sub_141628fd0(v3, shadow_0);
        a1->f0x0_32 = a1->f0x0_32 | 0x200;
        a1->f0x8_64 = v4;
        sub_141650390(a1);
        return 1;
    }
    return 0;
}
