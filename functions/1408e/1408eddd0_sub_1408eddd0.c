/* sub_1408eddd0 @ 0x1408eddd0
 * 283 bytes, 12 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408ede1d sub_1408edef0
 *   0x1408ede35 sub_140324820
 *   0x1408ede5e (indirect)
 *   0x1408ede6c class_141b7b258::~class_141b7b258
 *   0x1408ede8e (indirect)
 *   0x1408ede9c class_141b7b258::~class_141b7b258
 *   0x1408edea4 sub_140439840
 *   0x1408edec6 sub_140324820
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b83ce8 g_141b83ce8 stored
 *   0x141b8b930 g_141b8b930 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_1408eddd0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408eddd0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408eddd0_0) == 16, "");

// 0x1408eddd0 sub_1408eddd0 (283 bytes)
// likely: that there is no result (heuristic)
void sub_1408eddd0(struct s_1408eddd0_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v6, v8, v11, v13;
    void *v4, *v5, *v7, *v9, *v10, *v12;

    v1 = a1->f0x8_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = (void *)(a1->f0x0_64 + v2);
            sub_1408edef0(v4 + 968);
            *(uint64_u *)(v4 + 960) = 0;
            v5 = v4 + 952;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_140324820(v6) /* likely */;
                *(uint64_u *)v5 = 0;
            }
            v7 = v4 + 864;
            *(ptr_u *)v7 = (void *)&g_141b8b930;
            v8 = *(uint64_u *)(v4 + 904);
            if (v8 != 0) {
                v9 = *(ptr_u *)&g_1424f43b0;
                VCALL(v9, 229)(v9, v8) /* likely */;
            }
            class_141b7b258__dtor((struct class_141b7b258 *)v7);
            v10 = v4 + 800;
            *(ptr_u *)v10 = (void *)&g_141b83ce8;
            v11 = *(uint64_u *)(v4 + 840);
            if (v11 != 0) {
                v12 = *(ptr_u *)&g_1424f43b0;
                VCALL(v12, 228)(v12, v11) /* likely */;
            }
            class_141b7b258__dtor((struct class_141b7b258 *)v10);
            sub_140439840(v4);
            v2 = v2 + 992;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    a1->f0x8_64 = 0;
    v13 = a1->f0x0_64;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
        a1->f0x0_64 = 0;
    }
    return;
}
