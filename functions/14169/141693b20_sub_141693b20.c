/* sub_141693b20 @ 0x141693b20
 * 237 bytes, 3 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141693b43 (indirect)
 *   0x141693b5b (indirect)
 *   0x141693b73 (indirect)
 *   0x141693b8b (indirect)
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141693b20(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141688540_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_141693b20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[592];
    uint64_t f0x260_64; /* struct s_141693b20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141693b20_0) == 616, "");

struct s_141693b20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141693b20_32) == 48, "");

// 0x141693b20 sub_141693b20 (237 bytes)
// likely: the result (heuristic)
int64_t sub_141693b20(struct s_141693b20_0 *a1)
{
    struct s_141693b20_32 *v1;
    int32_t v2, v4;
    int64_t v3;
    uint32_t v5, v6;

    v1 = (struct s_141693b20_32 *)a1->f0x260_64;
    v1->f0x10_64 = VCALL(&a1->f0x8_64, 0)(a1, 1, 1024) /* likely */;
    v1->f0x18_64 = VCALL(&a1->f0x8_64, 0)(a1, 1, 1024) /* likely */;
    v1->f0x20_64 = VCALL(&a1->f0x8_64, 0)(a1, 1, 1024) /* likely */;
    v1->f0x28_64 = VCALL(&a1->f0x8_64, 0)(a1, 1, 1024) /* likely */;
    v2 = 0xff4d0b80;
    v3 = 0;
    v4 = 0xff1daf00;
    v5 = 0x5b6900;
    v6 = 0x2c8d00;
    do {
        *(uint32_u *)(v3 + v1->f0x10_64) = v2 >> 16;
        *(uint32_u *)(v3 + v1->f0x18_64) = v4 >> 16;
        *(uint32_u *)(v3 + v1->f0x20_64) = v5;
        *(uint32_u *)(v3 + v1->f0x28_64) = v6;
        v3 = v3 + 4;
        v2 = v2 + 91881;
        v4 = v4 + 116130;
        v5 = v5 - 0xb6d2;
        v6 = v6 - 0x581a;
    } while (v3 < 1021);
    return v3;
}
