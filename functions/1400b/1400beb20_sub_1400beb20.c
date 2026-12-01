/* sub_1400beb20 @ 0x1400beb20
 * 447 bytes, 3 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400bece0, unwind sub_1400bedc0
 * calls:
 *   0x1400beb62 class_141fff7e0::class_141fff7e0 (2)
 *   0x1400beb75 class_141fff7e0::class_141fff7e0 (12)
 *   0x1400becb2 sub_140092130
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 *   0x14251dd00 g_14251dd00 read|write 1
 *   0x14251dd10 g_14251dd10 write 16
 *   0x14251dd20 g_14251dd20 write 8
 *   0x14251dd30 g_14251dd30 write 8
 *   0x14251dd60 g_14251dd60 write 16
 *   0x14251dd70 g_14251dd70 write 8
 *   0x14251dd80 g_14251dd80 write 8
 *   0x14251ddb0 g_14251ddb0 write 16
 *   0x14251ddc0 g_14251ddc0 write 8
 *   0x14251ddd0 g_14251ddd0 write 8
 *   0x14251de00 g_14251de00 write 16
 *   0x14251de10 g_14251de10 write 8
 *   0x14251de20 g_14251de20 write 8
 * interface:
 *   signature: i64@rax sub_1400beb20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400beb20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400beb20_1) == 32, "");

struct s_1400beb20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1400beb20_0 * */
    uint8_t _pad_0x18[96];
    uint64_t f0x78_64; /* pointer */
    uint8_t _pad_0x80[24];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400beb20_0) == 164, "");

// 0x1400beb20 sub_1400beb20 (447 bytes)
// likely: the result (heuristic)
struct s_1400beb20_0 *sub_1400beb20(struct s_1400beb20_0 *a1, struct s_1400beb20_1 *a2)
{
    uint64_t v1;
    uint64_t local_20;

    local_20 = 0xfffffffffffffffe;
    a1->f0x10_64 = (uint64_t)a1;
    *(uint64_u *)a1 = 0x141fff970;
    *(uint64_u *)((void *)a1 + 8) = 0x142000340;
    class_141fff7e0__ctor_2((struct class_141fff7e0 *)((uint64_t)a1 + 24), a2);
    class_141fff7e0__ctor_12((struct class_141fff7e0 *)((uint64_t)a1 + 72), 0, a2->f0x18_64);
    if (*(uint8_t *)&g_14251dd00 == 0) {
        *(ptr_u *)&g_14251de00 = (void *)sub_1400959f0;
        *(ptr_u *)((void *)&g_14251de00 + 8) = (void *)sub_140095a70;
        *(ptr_u *)&g_14251dd10 = (void *)sub_140094270;
        *(ptr_u *)((void *)&g_14251dd10 + 8) = (void *)sub_140094300;
        *(ptr_u *)&g_14251dd20 = (void *)sub_1400944f0;
        *(ptr_u *)&g_14251ddb0 = (void *)sub_1400954d0;
        *(ptr_u *)((void *)&g_14251ddb0 + 8) = (void *)sub_140095510;
        *(ptr_u *)&g_14251ddc0 = (void *)sub_140095600;
        *(ptr_u *)&g_14251dd60 = (void *)sub_140094d70;
        *(ptr_u *)((void *)&g_14251dd60 + 8) = (void *)sub_140094de0;
        *(ptr_u *)&g_14251dd70 = (void *)sub_140094f60;
        *(ptr_u *)&g_14251de10 = (void *)sub_140095c20;
        *(ptr_u *)&g_14251dd30 = (void *)sub_140096260;
        *(ptr_u *)&g_14251ddd0 = (void *)sub_1400998f0;
        *(ptr_u *)&g_14251dd80 = (void *)sub_1400984e0;
        *(ptr_u *)&g_14251de20 = (void *)sub_14009a9a0;
        *(uint8_t *)&g_14251dd00 = 1;
    }
    a1->f0x78_64 = (uint64_t)&g_141fff7e0;
    *(uint64_u *)((void *)a1 + 136) = 0x1fffffffffffffff;
    *(uint64_u *)((void *)a1 + 144) = 2;
    v1 = sub_140092130(16) /* likely */;
    a1->f0x98_64 = v1;
    a1->f0xa0_32 = 0;
    *(uint128_u *)v1 = 0;
    return a1;
}
