/* sub_14168ad00 @ 0x14168ad00
 * 43 bytes, 1 blocks, 9 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14168ad00(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141688540_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_14168ad00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[128];
    uint64_t f0x120_64;
    uint8_t _pad_0x128[236];
    uint32_t f0x214_32;
    uint8_t _pad_0x218[40];
    uint64_t f0x240_64; /* struct s_14168ad00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168ad00_0) == 584, "");

struct s_14168ad00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[212];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168ad00_32) == 256, "");

// 0x14168ad00 sub_14168ad00 (43 bytes)
// likely: that there is no result (heuristic)
void sub_14168ad00(struct s_14168ad00_0 *a1)
{
    struct s_14168ad00_32 *v1;

    v1 = (struct s_14168ad00_32 *)a1->f0x240_64;
    a1->f0x120_64 = 0;
    a1->f0x9c_32 = 0;
    a1->f0x214_32 = 0;
    v1->f0x18_16 = 0;
    v1->f0x20_32 = 0;
    v1->f0xf8_64 = 0;
    return;
}
