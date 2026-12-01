/* sub_141920b10 @ 0x141920b10
 * source (likely, from 1 reporter call): ..\..\Core\Common\src\cloth\Cloth.cpp
 * 82 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141920b56 sub_141748260
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x1420a2a50 "..\\..\\Core\\Common\\src\\cloth\\Cloth.cpp"
 *   0x1420a2d70 "Could not tear cloth; buffer full!"
 * interface:
 *   signature: i8@rax sub_141920b10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141920140_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_141920b10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141920b10_32 * */
    uint8_t _pad_0x30[16];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141920b10_0) == 68, "");

struct s_141920b10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[952];
    uint64_t f0x3b8_64;
    uint64_t f0x3c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141920b10_32) == 968, "");

// 0x141920b10 sub_141920b10 (82 bytes)
// likely: the result (heuristic)
int8_t sub_141920b10(struct s_141920b10_0 *a1)
{
    struct s_141920b10_32 *v1;

    v1 = (struct s_141920b10_32 *)a1->f0x28_64;
    if ((uint32_t)((v1->f0x3c0_64 - v1->f0x3b8_64) >> 2) >= a1->f0x40_32) {
        sub_141748260(206, "..\\..\\Core\\Common\\src\\cloth\\Cloth.cpp", 4958, 0, "Could not tear cloth; buffer full!");
        return 0;
    }
    return 1;
}
