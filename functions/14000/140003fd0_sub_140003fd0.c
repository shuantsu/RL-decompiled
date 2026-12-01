/* sub_140003fd0 @ 0x140003fd0
 * 212 bytes, 12 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140004059 sub_140008610
 *   0x140004067 sub_1400062a0
 *   0x140004075 sub_140007a10
 *   0x14000407d sub_140003050
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140003fd0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400025a0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_140003fd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_140003fd0_32 * */
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140003fd0_0) == 80, "");

struct s_140003fd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[16];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140003fd0_32) == 68, "");

// 0x140003fd0 sub_140003fd0 (212 bytes)
// likely: the result (heuristic)
int32_t sub_140003fd0(struct s_140003fd0_0 *a1)
{
    struct s_140003fd0_32 *v1;
    uint64_t v2, v5;
    int32_t v3;
    uint32_t v4;

    if (a1 == NULL) {
        return 0xfffffffe;
    }
    v1 = (struct s_140003fd0_32 *)a1->f0x28_64;
    if (v1 == NULL || a1->f0x30_64 == 0 || a1->f0x38_64 == 0) {
        return 0xfffffffe;
    }
    a1->f0x48_32 = 2;
    a1->f0x1c_32 = 0;
    a1->f0xc_32 = 0;
    a1->f0x20_64 = 0;
    v2 = v1->f0x10_64;
    v1->f0x28_32 = 0;
    v1->f0x20_64 = v2;
    v3 = v1->f0x2c_32;
    if (v3 <= -1) {
        v1->f0x2c_32 = -v3;
    }
    v4 = v1->f0x2c_32;
    v1->f0x8_32 = v4 != 0 ? (uint32_t)42 : 113;
    if (v4 != 2) {
        v5 = sub_1400062a0(0, 0, 0);
    } else {
        v5 = sub_140008610(0, 0, 0);
    }
    a1->f0x4c_32 = v5;
    v1->f0x40_32 = 0;
    sub_140007a10(v1);
    sub_140003050(v1);
    return 0;
}
