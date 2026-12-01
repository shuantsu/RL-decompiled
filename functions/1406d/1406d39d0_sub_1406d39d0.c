/* sub_1406d39d0 @ 0x1406d39d0
 * 443 bytes, 24 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406d39f2 sub_140439840
 *   0x1406d3a0e sub_140324820
 *   0x1406d3a34 (indirect)
 *   0x1406d3a3e class_141b7b258::~class_141b7b258
 *   0x1406d3a4a class_141b5f140::~class_141b5f140
 *   0x1406d3a7b (indirect)
 *   0x1406d3a8a sub_140324820
 *   0x1406d3aa0 sub_140324820
 *   0x1406d3ac6 sub_140324820
 *   0x1406d3ae6 sub_140324820
 *   0x1406d3b05 (indirect)
 *   0x1406d3b0f class_141b7b258::~class_141b7b258
 *   0x1406d3b28 sub_140324820
 *   0x1406d3b47 (indirect)
 *   0x1406d3b51 class_141b7b258::~class_141b7b258
 *   0x1406d3b5d class_141b83ce8::class_141b83ce8 (5)
 *   0x1406d3b66 class_141b83ce8::class_141b83ce8 (7)
 * tail calls:
 *   class_141b83ce8::class_141b83ce8 (8)
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b930 g_141b8b930 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_1406d39d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406d39d0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[240];
            uint64_t f0xf0_64; /* pointer */
            uint8_t _pad_0xf8[32];
            uint64_t f0x118_64;
            uint8_t _pad_0x120[8];
            uint64_t f0x128_64;
            uint64_t f0x130_64;
            uint8_t _pad_0x138[24];
            uint64_t f0x150_64; /* pointer */
            uint8_t _pad_0x158[32];
            uint64_t f0x178_64;
            uint64_t f0x180_64;
            uint64_t f0x188_64;
            uint8_t _pad_0x190[8];
            uint64_t f0x198_64; /* pointer */
            uint32_t f0x1a0_32;
            uint8_t _pad_0x1a4[92];
            uint64_t f0x200_64; /* pointer */
            uint8_t _pad_0x208[32];
            uint64_t f0x228_64;
            uint8_t _pad_0x230[8];
            uint64_t f0x238_64;
            uint64_t f0x240_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[416];
            uint64_t f0x1a0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d39d0_0) == 584, "");

// 0x1406d39d0 sub_1406d39d0 (443 bytes)
// likely: that there is no result (heuristic)
void sub_1406d39d0(struct s_1406d39d0_0 *a1)
{
    uint64_t v1, v2, v5, v6, v7, v10, v12, v13, v14, v15, v17, v18;
    void *v3, *v8, *v9, *v11, *v16, *v19;
    int32_t v4;

    sub_140439840((void *)a1 + 608);
    a1->f0x240_64 = 0;
    v1 = a1->f0x238_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        a1->f0x238_64 = 0;
    }
    a1->f0x200_64 = (uint64_t)&g_141b8b930;
    v2 = a1->f0x228_64;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1424f43b0;
        VCALL(v3, 229)(v3, v2) /* likely */;
    }
    class_141b7b258__dtor((struct class_141b7b258 *)&a1->f0x200_64);
    class_141b5f140__dtor((struct class_141b5f140 *)((uint64_t)a1 + 424));
    v4 = a1->f0x1a0_32;
    if (v4 >= 1) {
        v5 = 0;
        v6 = v4;
        do {
            v7 = a1->f0x198_64 + v5;
            v8 = *(ptr_u *)(v7 + 72);
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1) /* likely */;
            }
            *(uint64_u *)(v7 + 64) = 0;
            v9 = (void *)(v7 + 56);
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_140324820(v10) /* likely */;
                *(uint64_u *)v9 = 0;
            }
            *(uint64_u *)(v7 + 16) = 0;
            v11 = (void *)(v7 + 8);
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_140324820(v12) /* likely */;
                *(uint64_u *)v11 = 0;
            }
            v5 = v5 + 80;
            v6 = v6 - 1;
        } while (v6 != 0);
    }
    a1->f0x1a0_64 = 0;
    v13 = a1->f0x198_64;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
        a1->f0x198_64 = 0;
    }
    a1->f0x188_64 = 0;
    v14 = a1->f0x180_64;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
        a1->f0x180_64 = 0;
    }
    a1->f0x150_64 = (uint64_t)&g_141b8b930;
    v15 = a1->f0x178_64;
    if (v15 != 0) {
        v16 = *(ptr_u *)&g_1424f43b0;
        VCALL(v16, 229)(v16, v15) /* likely */;
    }
    class_141b7b258__dtor((struct class_141b7b258 *)&a1->f0x150_64);
    a1->f0x130_64 = 0;
    v17 = a1->f0x128_64;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
        a1->f0x128_64 = 0;
    }
    a1->f0xf0_64 = (uint64_t)&g_141b8b930;
    v18 = a1->f0x118_64;
    if (v18 != 0) {
        v19 = *(ptr_u *)&g_1424f43b0;
        VCALL(v19, 229)(v19, v18) /* likely */;
    }
    class_141b7b258__dtor((struct class_141b7b258 *)&a1->f0xf0_64);
    class_141b83ce8__ctor_5((struct class_141b83ce8 *)((uint64_t)a1 + 160));
    class_141b83ce8__ctor_7((struct class_141b83ce8 *)((uint64_t)a1 + 88));
    class_141b83ce8__ctor_8((struct class_141b83ce8 *)a1); return;
}
