/* sub_14187e410 @ 0x14187e410
 * 230 bytes, 1 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ffcd0, unwind sub_1419ffce0, unwind sub_1419ffcf0, unwind sub_1419ffd00
 * calls:
 *   0x14187e439 sub_14177bdd0
 *   0x14187e49e (indirect)
 *   0x14187e4ba sub_1417d9c60
 *   0x14187e4c6 sub_1417d9c60
 *   0x14187e4d2 sub_1417d9c60
 *   0x14187e4de sub_1417d9c60
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_14187e410(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14187e410_0 (likely: the first parameter of 7 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_14187e410_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187e410_0) == 184, "");

// 0x14187e410 sub_14187e410 (230 bytes)
// likely: the result (heuristic)
struct s_14187e410_0 *sub_14187e410(struct s_14187e410_0 *a1)
{
    void *v1;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    sub_14177bdd0((void *)a1 + 16);
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0x50_64 = 0;
    a1->f0x68_64 = 0;
    a1->f0x70_64 = 0;
    a1->f0x78_64 = 0;
    a1->f0x80_64 = 0;
    a1->f0x88_64 = 0;
    a1->f0x90_64 = 0;
    a1->f0x98_64 = 0;
    a1->f0xa0_64 = 4;
    v1 = *(ptr_u *)&g_1425578d0;
    a1->f0x98_64 = VCALL(v1, 2)(v1, 32, 0) /* likely */;
    a1->f0xa8_32 = 32;
    a1->f0xac_32 = 1792;
    a1->f0xb0_64 = 0;
    a1->f0x58_32 = (uint32_t)sub_1417d9c60((void *)a1 + 56);
    a1->f0x5c_32 = (uint32_t)sub_1417d9c60((void *)a1 + 56);
    a1->f0x60_32 = (uint32_t)sub_1417d9c60((void *)a1 + 56);
    a1->f0x64_32 = (uint32_t)sub_1417d9c60((void *)a1 + 56);
    return a1;
}
