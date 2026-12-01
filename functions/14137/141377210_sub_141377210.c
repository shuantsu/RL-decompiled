/* sub_141377210 @ 0x141377210
 * 400 bytes, 9 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413772b3 (indirect)
 *   0x1413772df sub_1413950a0
 *   0x1413772f6 sub_14135f700
 *   0x1413772ff sub_14135e2b0
 *   0x14137731d (indirect)
 *   0x14137732e sub_1413774f0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14200c4b0 g_14200c4b0 stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141377210(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141377210_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_141377210_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_141377210_0 * */
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[40];
    uint64_t f0x68_64;
    uint64_t f0x70_64; /* struct class_3713 * */
    uint64_t f0x78_64; /* pointer */
    uint64_t f0x80_64; /* pointer */
    uint64_t f0x88_64;
    uint8_t f0x90_8;
    uint8_t f0x91_8;
    uint8_t f0x92_8;
    uint8_t f0x93_8;
    uint8_t f0x94_8;
    uint8_t _pad_0x95[3];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[16];
    uint64_t f0xb0_64; /* struct s_141377210_0 * */
    uint64_t f0xb8_64; /* pointer */
    uint64_t f0xc0_64; /* pointer */
    uint64_t f0xc8_64; /* struct s_1413774f0_0 * */
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141377210_0) == 272, "");

struct class_14200c4b0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x38_64 */

struct s_1413774f0_0; /* likely: accessed elsewhere (types.h) */

// 0x141377210 sub_141377210 (400 bytes)
// likely: the result (heuristic)
struct s_141377210_0 *sub_141377210(struct s_141377210_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v6, v10;
    void *v3, *v7;
    struct class_14200c4b0 *v4, *v5;
    struct s_1413774f0_0 *v8;
    struct s_1413774f0_0 *v9;

    a1->f0x0_64 = a2;
    a1->f0x18_64 = a2;
    a1->f0x10_64 = (uint64_t)a1;
    a1->f0x20_64 = (uint64_t)&a1->f0x20_64;
    a1->f0x28_64 = (uint64_t)&a1->f0x20_64;
    a1->f0x30_64 = (uint64_t)&a1->f0x30_64;
    a1->f0x38_64 = (uint64_t)&a1->f0x30_64;
    a1->f0x68_64 = 0;
    a1->f0x70_64 = 0;
    v1 = (uint64_t)a1 == 0xffffffffffffff88 ? 0 : (uint64_t)&a1->f0x70_64;
    a1->f0x78_64 = v1;
    a1->f0x80_64 = v1;
    a1->f0x88_64 = 0;
    a1->f0x91_8 = 0;
    a1->f0x93_8 = 0;
    a1->f0x94_8 = 0;
    v2 = (uint64_t)a1 == 0xffffffffffffff48 ? 0 : (uint64_t)a1 + 168;
    a1->f0x98_64 = 0;
    a1->f0xb0_64 = (uint64_t)a1;
    a1->f0xb8_64 = v2;
    a1->f0xc0_64 = v2;
    v3 = *(ptr_u *)&g_14251f348;
    v4 = (struct class_14200c4b0 *)VCALL(v3, 10)(v3, 64, 0) /* likely */;
    if (v4 != NULL) {
        v4->vt = (void *)&g_141dfa7f0;
        v4->f0x8_32 = 1;
        v4->vt = (void *)&g_14200c4b0;
        sub_1413950a0((void *)v4 + 16, 0) /* likely */;
        v4->f0x38_64 = (uint64_t)a1;
    }
    v5 = (struct class_14200c4b0 *)a1->f0x70_64;
    if (v5 != NULL) {
        sub_14135f700(v5);
    }
    a1->f0x70_64 = (uint64_t)v4;
    v6 = sub_14135e2b0();
    v7 = (void *)a1->f0x0_64;
    a1->f0x8_64 = v6;
    a1->f0x90_8 = 0;
    v8 = (struct s_1413774f0_0 *)VCALL(v7, 10)(v7, 160, 0) /* likely */;
    if (v8 == NULL) {
        v9 = NULL;
    } else {
        v9 = (struct s_1413774f0_0 *)sub_1413774f0(v8, a1, a1->f0x0_64);
    }
    a1->f0xc8_64 = (uint64_t)v9;
    a1->f0xe0_64 = 0;
    a1->f0xd8_64 = 0;
    a1->f0xd0_64 = 0;
    a1->f0x108_64 = 0;
    v10 = a1->f0xc8_64;
    a1->f0xf0_64 = 0;
    a1->f0xf8_64 = 0;
    a1->f0x100_64 = 0;
    a1->f0xe8_64 = 1;
    a1->f0x68_64 = v10;
    a1->f0x92_8 = 0;
    return a1;
}
