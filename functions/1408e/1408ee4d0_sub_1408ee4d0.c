/* sub_1408ee4d0 @ 0x1408ee4d0
 * 359 bytes, 19 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408ee4ee class_141b5f140::~class_141b5f140
 *   0x1408ee4fa class_141b5f140::~class_141b5f140
 *   0x1408ee506 sub_1408edf80
 *   0x1408ee52d (indirect)
 *   0x1408ee552 (indirect)
 *   0x1408ee55c class_141b7b258::~class_141b7b258
 *   0x1408ee580 (indirect)
 *   0x1408ee5a3 (indirect)
 *   0x1408ee5ae class_141b7b258::~class_141b7b258
 *   0x1408ee5c4 (indirect)
 *   0x1408ee5d7 (indirect)
 *   0x1408ee5e6 sub_140324820
 *   0x1408ee5fc sub_140324820
 *   0x1408ee609 sub_1408edc40
 *   0x1408ee61a sub_140324820
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b83ce8 g_141b83ce8 stored
 *   0x141ce1a28 g_141ce1a28 stored
 *   0x141ce1a78 g_141ce1a78 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_1408ee4d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408ee4d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64; /* pointer */
    uint8_t _pad_0x50[24];
    uint64_t f0x68_64; /* pointer */
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[32];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[24];
    uint64_t f0xb8_64; /* pointer */
    uint8_t _pad_0xc0[48];
    uint64_t f0xf0_64; /* pointer */
    uint8_t _pad_0xf8[32];
    uint64_t f0x118_64;
    uint64_t f0x120_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ee4d0_0) == 296, "");

// 0x1408ee4d0 sub_1408ee4d0 (359 bytes)
// likely: that there is no result (heuristic)
void sub_1408ee4d0(struct s_1408ee4d0_0 *a1)
{
    void *v1, *v3, *v4, *v6, *v7, *v8;
    uint64_t v2, v5, v9, v10, v11;

    class_141b5f140__dtor((struct class_141b5f140 *)((uint64_t)a1 + 416));
    class_141b5f140__dtor((struct class_141b5f140 *)((uint64_t)a1 + 328));
    sub_1408edf80((void *)a1 + 312);
    a1->f0xf0_64 = (uint64_t)&g_141ce1a78;
    v1 = (void *)a1->f0x120_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1) /* likely */;
    }
    a1->f0x120_64 = 0;
    a1->f0xf0_64 = (uint64_t)&g_141b83ce8;
    v2 = a1->f0x118_64;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1424f43b0;
        VCALL(v3, 228)(v3, v2) /* likely */;
    }
    class_141b7b258__dtor((struct class_141b7b258 *)&a1->f0xf0_64);
    a1->f0x70_64 = (uint64_t)&g_141ce1a28;
    v4 = (void *)a1->f0xb8_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1) /* likely */;
    }
    a1->f0xb8_64 = 0;
    a1->f0x70_64 = (uint64_t)&g_141b83ce8;
    v5 = a1->f0x98_64;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 228)(v6, v5) /* likely */;
    }
    class_141b7b258__dtor((struct class_141b7b258 *)&a1->f0x70_64);
    v7 = (void *)a1->f0x68_64;
    if (v7 != NULL) {
        VCALL(v7, 0)(v7, 1) /* likely */;
    }
    v8 = (void *)a1->f0x48_64;
    if (v8 != NULL) {
        VCALL(v8, 0)(v8, 1) /* likely */;
    }
    a1->f0x38_64 = 0;
    v9 = a1->f0x30_64;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        a1->f0x30_64 = 0;
    }
    a1->f0x28_64 = 0;
    v10 = a1->f0x20_64;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        a1->f0x20_64 = 0;
    }
    sub_1408edc40((void *)a1 + 16);
    a1->f0x8_64 = 0;
    v11 = a1->f0x0_64;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        a1->f0x0_64 = 0;
    }
    return;
}
