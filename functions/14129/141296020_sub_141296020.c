/* sub_141296020 @ 0x141296020
 * source (likely, from 2 reporter calls): crypto\ffc\ffc_params.c:185-188
 * 225 bytes, 9 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14129602b __chkstk
 *   0x14129603c sub_141295ea0
 *   0x14129604d sub_141295ea0
 *   0x14129605e sub_141295ea0
 *   0x14129606f sub_141295ea0
 *   0x141296089 sub_1411e1720
 *   0x1412960b0 sub_1411edb30
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fb65f8 "crypto\\ffc\\ffc_params.c"
 * interface:
 *   signature: i32@rax sub_141296020(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141295f20_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_141296020_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141213f20_0 * */
    uint64_t f0x8_64; /* struct s_141213f20_0 * */
    uint64_t f0x10_64; /* struct s_141213f20_0 * */
    uint64_t f0x18_64; /* struct s_141213f20_0 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141296020_1) == 68, "");

struct s_141296020_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141296020_0) == 68, "");

struct s_141213f20_0; /* likely: accessed elsewhere (types.h) */

// 0x141296020 sub_141296020 (225 bytes)
// likely: the result (heuristic)
int32_t sub_141296020(struct s_141296020_0 *a1, struct s_141296020_1 *a2)
{
    uint64_t v1, v2;

    __chkstk();
    if ((uint32_t)sub_141295ea0(a1, a2->f0x0_64) == 0) {
        return 0;
    }
    if ((uint32_t)sub_141295ea0((void *)a1 + 16, a2->f0x10_64) == 0) {
        return 0;
    }
    if ((uint32_t)sub_141295ea0((void *)a1 + 8, a2->f0x8_64) == 0) {
        return 0;
    }
    if ((uint32_t)sub_141295ea0((void *)a1 + 24, a2->f0x18_64) == 0) {
        return 0;
    }
    sub_1411e1720();
    a1->f0x28_64 = a2->f0x28_64;
    v1 = a2->f0x20_64;
    if (v1 == 0) {
        a1->f0x20_64 = 0;
    } else {
        v2 = sub_1411edb30(v1, a2->f0x28_64, "crypto\\ffc\\ffc_params.c", 188) /* likely */;
        a1->f0x20_64 = v2;
        if (v2 == 0) {
            return 0;
        }
    }
    a1->f0x34_32 = a2->f0x34_32;
    a1->f0x30_32 = a2->f0x30_32;
    a1->f0x3c_32 = a2->f0x3c_32;
    a1->f0x38_32 = a2->f0x38_32;
    a1->f0x40_32 = a2->f0x40_32;
    return 1;
}
