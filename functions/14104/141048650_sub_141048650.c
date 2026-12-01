/* sub_141048650 @ 0x141048650
 * 168 bytes, 9 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410486b1 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518c60 g_142518c60 read|addr|indexed 8
 * interface:
 *   signature: i32@rax sub_141048650(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141048620_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_141048650_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[18];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141048650_1) == 20, "");

struct s_141048650_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[18];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141048650_2) == 20, "");

struct s_141048650_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[4];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[24];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[8];
    uint8_t f0x6c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141048650_0) == 109, "");

// 0x141048650 sub_141048650 (168 bytes)
// likely: the result (heuristic)
int32_t sub_141048650(struct s_141048650_0 *a1, struct s_141048650_1 *a2, struct s_141048650_2 *a3)
{
    uint64_t v1;

    if (a2->f0x12_16 == 0) {
        return 17;
    }
    do {
        v1 = ((fn_t)*(uint64_u *)(g_142518c60 + ((a1->f0x6c_8 + (uint64_t)((int64_t)(int32_t)a1->f0x60_32 * 6)) << 3)))(a2, a3, a1->f0x44_32, a1) /* likely */;
        if (a1->f0x60_32 == 2 && a1->f0x3c_32 >= 1024) {
            a1->f0x34_32 = a1->f0x38_32;
            a1->f0x60_32 = 1;
        }
    } while (a2->f0x12_16 != 0 && a3->f0x12_16 < a1->f0x44_32);
    return v1;
}
