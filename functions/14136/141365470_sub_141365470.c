/* sub_141365470 @ 0x141365470
 * 252 bytes, 17 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413654f2 (indirect)
 *   0x141365507 (indirect)
 *   0x14136552c memset (import)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_141365470(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i8 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ced3d0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_141365470_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141365470_0) == 24, "");

// 0x141365470 sub_141365470 (252 bytes)
// likely: the result (heuristic)
int8_t sub_141365470(struct s_141365470_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1, v2, v3;
    void *v4, *v7;
    uint64_t v5, v6;

    v1 = a2 & 0xfff;
    if (v1 == 0) {
        v2 = 0;
    } else if (v1 == 200) {
        v2 = 3;
    } else if (v1 == 201) {
        v2 = 4;
    } else {
        v2 = 1;
    }
    v3 = (a4 != 0 ? a3 : 1) * v2;
    if (v3 >= 2) {
        v4 = *(ptr_u *)&g_14251f348;
        if ((a1->f0x8_8 & 4) != 0) {
            v4 = (void *)VCALL(v4, 15)(v4, a1) /* likely */;
        }
        v5 = (uint64_t)v3 << 5;
        v6 = VCALL(v4, 10)(v4, v5, 0) /* likely */;
        a1->f0x10_64 = v6;
        if (v6 == 0) {
            v7 = (void *)a1 + 32;
            a1->f0xa_16 = 1;
            a1->f0x10_64 = (uint64_t)v7;
            return 0;
        }
        memset(v6, 0, v5) /* likely */;
        a1->f0x8_8 = a1->f0x8_8 | 2;
    }
    a1->f0x0_32 = a2;
    a1->f0xa_16 = v3;
    a1->f0x9_8 = a3;
    if (a4 != 0) {
        a1->f0x8_8 = a1->f0x8_8 | 1;
    }
    return 1;
}
