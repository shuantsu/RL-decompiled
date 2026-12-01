/* sub_141205320 @ 0x141205320
 * source (likely, from 1 reporter call): crypto\packet.c:334
 * 104 bytes, 7 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141205327 __chkstk
 *   0x14120534a sub_141205e00
 *   0x141205366 sub_1411e1720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f82be8 "crypto\\packet.c"
 * interface:
 *   signature: i32@rax sub_141205320(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141205100_0 (likely: the first parameter of 42 functions, structs.tsv)
 */
struct s_141205320_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141205320_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141205320_0) == 48, "");

struct s_141205320_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141205320_32) == 8, "");

// 0x141205320 sub_141205320 (104 bytes)
// likely: the result (heuristic)
int32_t sub_141205320(struct s_141205320_0 *a1)
{
    struct s_141205320_32 *v1;
    uint64_t v2;

    __chkstk();
    v1 = (struct s_141205320_32 *)a1->f0x28_64;
    if (v1 == NULL || v1->f0x0_64 != 0) {
        return 0;
    }
    v2 = sub_141205e00(a1, v1, 1);
    if ((uint32_t)v2 != 0) {
        sub_1411e1720();
        a1->f0x28_64 = 0;
    }
    return v2;
}
