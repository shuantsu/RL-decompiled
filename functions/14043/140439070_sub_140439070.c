/* sub_140439070 @ 0x140439070
 * 664 bytes, 43 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404390a4 (indirect)
 *   0x1404390b7 (indirect)
 *   0x1404390c6 (indirect)
 *   0x1404390d3 (indirect)
 *   0x140439107 (indirect)
 *   0x140439134 (indirect)
 *   0x140439168 (indirect)
 *   0x140439188 sub_140324820
 *   0x1404391a7 sub_140324820
 *   0x1404391ba sub_1402d3ad0
 *   0x1404391d2 sub_140324820
 *   0x1404391f1 sub_140324820
 *   0x140439210 sub_140324820
 *   0x14043923a (indirect)
 *   0x140439251 sub_140324820
 *   0x140439270 sub_140324820
 *   0x14043929d (indirect)
 *   0x1404392a8 class_141b7b258::~class_141b7b258
 *   0x1404392cb (indirect)
 *   0x1404392d6 class_141b7b258::~class_141b7b258
 *   0x1404392e7 sub_140324820
 * structure: 23 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b83ce8 g_141b83ce8 stored
 *   0x141b8b930 g_141b8b930 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140439070(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140439070_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140439070_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64; /* pointer */
            uint8_t _pad_0x18[32];
            uint64_t f0x38_64;
            uint8_t _pad_0x40[16];
            uint64_t f0x50_64; /* pointer */
            uint8_t _pad_0x58[8];
            uint64_t f0x60_64; /* pointer */
            uint8_t _pad_0x68[32];
            uint64_t f0x88_64;
            uint64_t f0x90_64;
            uint64_t f0x98_64;
            uint8_t _pad_0xa0[8];
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[12];
            uint64_t f0xb8_64; /* pointer */
            uint32_t f0xc0_32;
            uint8_t _pad_0xc4[12];
            uint64_t f0xd0_64; /* struct s_140439070_33 * */
            uint64_t f0xd8_64;
            uint64_t f0xe0_64;
            uint64_t f0xe8_64;
            uint64_t f0xf0_64;
            uint64_t f0xf8_64;
            uint64_t f0x100_64;
            uint8_t _pad_0x108[64];
            uint64_t f0x148_64;
            uint32_t f0x150_32;
            uint8_t _pad_0x154[4];
            uint8_t f0x158_8;
            uint8_t _pad_0x159[15];
            uint64_t f0x168_64;
            uint64_t f0x170_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[192];
            uint64_t f0xc0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140439070_0) == 376, "");

struct s_140439070_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140439070_32) == 12, "");

struct s_140439070_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140439070_33) == 32, "");

// 0x140439070 sub_140439070 (664 bytes)
// likely: that there is no result (heuristic)
void sub_140439070(struct s_140439070_0 *a1)
{
    void *v1, *v2, *v7, *v10, *v22, *v24;
    uint64_t v3, v8, v12, v13, v14, v15, v16, v19, v20, v21, v23, v25;
    int32_t v4, v6, v9, v11;
    struct s_140439070_32 *v5;
    struct s_140439070_33 *v17;
    uint32_t v18;

    if (a1->f0xa8_32 != 0) {
        if ((a1->f0x158_8 & 1) != 0) {
            VCALL(&a1->f0x10_64, 7)((void *)a1 + 16) /* likely */;
        }
        if ((a1->f0x158_8 & 2) != 0) {
            VCALL(&a1->f0x60_64, 7)((void *)a1 + 96) /* likely */;
        }
    }
    v1 = (void *)a1->f0x50_64;
    if (v1 != NULL) {
        v2 = (void *)VCALL(v1, 1)(v1) /* likely */;
        VCALL(v2, 7)(v2) /* likely */;
    }
    if ((int32_t)a1->f0xc0_32 >= 1) {
        v3 = 0;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v3 + a1->f0xb8_64);
            if (v5->f0x8_32 != 0) {
                VCALL(v5, 1)(v5) /* likely */;
                v5->f0x8_32 = 0;
            }
            v6 = v4 + 1;
            v3 = v3 + 8;
            v4 = v6;
        } while (v4 < (int32_t)a1->f0xc0_32);
    }
    v7 = (void *)a1->f0x50_64;
    if (v7 != NULL) {
        VCALL(v7, 0)(v7, 1) /* likely */;
    }
    a1->f0x50_64 = 0;
    if ((int32_t)a1->f0xc0_32 >= 1) {
        v8 = 0;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(v8 + a1->f0xb8_64);
            if (v10 != NULL) {
                VCALL(v10, 0)(v10, 1) /* likely */;
            }
            v11 = v9 + 1;
            v8 = v8 + 8;
            v9 = v11;
        } while (v9 < (int32_t)a1->f0xc0_32);
    }
    a1->f0x170_64 = 0;
    v12 = a1->f0x168_64;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        a1->f0x168_64 = 0;
    }
    a1->f0x150_32 = 0;
    v13 = a1->f0x148_64;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
        a1->f0x148_64 = 0;
    }
    sub_1402d3ad0((void *)a1 + 264);
    a1->f0x100_64 = 0;
    v14 = a1->f0xf8_64;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
        a1->f0xf8_64 = 0;
    }
    a1->f0xf0_64 = 0;
    v15 = a1->f0xe8_64;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
        a1->f0xe8_64 = 0;
    }
    a1->f0xe0_64 = 0;
    v16 = a1->f0xd8_64;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
        a1->f0xd8_64 = 0;
    }
    v17 = (struct s_140439070_33 *)a1->f0xd0_64;
    if (v17 != NULL) {
        v18 = v17->f0x1c_32;
        v17->f0x1c_32 = v18 - 1;
        if (v18 == 1) {
            VCALL(v17, 10)(v17) /* likely */;
        }
    }
    a1->f0xc0_64 = 0;
    v19 = a1->f0xb8_64;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
        a1->f0xb8_64 = 0;
    }
    a1->f0x98_64 = 0;
    v20 = a1->f0x90_64;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
        a1->f0x90_64 = 0;
    }
    a1->f0x60_64 = (uint64_t)&g_141b8b930;
    v21 = a1->f0x88_64;
    if (v21 != 0) {
        v22 = *(ptr_u *)&g_1424f43b0;
        VCALL(v22, 229)(v22, v21) /* likely */;
    }
    class_141b7b258__dtor((struct class_141b7b258 *)&a1->f0x60_64);
    a1->f0x10_64 = (uint64_t)&g_141b83ce8;
    v23 = a1->f0x38_64;
    if (v23 != 0) {
        v24 = *(ptr_u *)&g_1424f43b0;
        VCALL(v24, 228)(v24, v23) /* likely */;
    }
    class_141b7b258__dtor((struct class_141b7b258 *)&a1->f0x10_64);
    a1->f0x8_64 = 0;
    v25 = a1->f0x0_64;
    if (v25 != 0) {
        sub_140324820(v25) /* likely */;
        a1->f0x0_64 = 0;
    }
    return;
}
