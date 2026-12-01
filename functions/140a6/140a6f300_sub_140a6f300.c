/* sub_140a6f300 @ 0x140a6f300
 * 450 bytes, 26 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a6f361 sub_140324820
 *   0x140a6f37a sub_140324820
 *   0x140a6f3a3 sub_140324820
 *   0x140a6f3c2 sub_140324820
 *   0x140a6f3e1 sub_140324820
 *   0x140a6f400 sub_140324820
 *   0x140a6f41f sub_140324820
 *   0x140a6f43e sub_140324820
 *   0x140a6f45d sub_140324820
 *   0x140a6f47c sub_140324820
 *   0x140a6f49b sub_140324820
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140a6f300(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a6f300_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140a6f300_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[448];
            uint64_t f0x1c0_64;
            uint8_t _pad_0x1c8[8];
            uint64_t f0x1d0_64;
            uint8_t _pad_0x1d8[136];
            uint64_t f0x260_64;
            uint8_t _pad_0x268[8];
            uint64_t f0x270_64;
            uint8_t _pad_0x278[104];
            uint64_t f0x2e0_64;
            uint8_t _pad_0x2e8[8];
            uint64_t f0x2f0_64;
            uint8_t _pad_0x2f8[136];
            uint64_t f0x380_64;
            uint8_t _pad_0x388[8];
            uint64_t f0x390_64;
            uint8_t _pad_0x398[104];
            uint64_t f0x400_64;
            uint8_t _pad_0x408[8];
            uint64_t f0x410_64;
            uint8_t _pad_0x418[136];
            uint64_t f0x4a0_64;
            uint8_t _pad_0x4a8[8];
            uint64_t f0x4b0_64;
            uint8_t _pad_0x4b8[56];
            uint64_t f0x4f0_64;
            uint64_t f0x4f8_64;
            uint8_t _pad_0x500[40];
            uint64_t f0x528_64;
            uint64_t f0x530_64;
            uint64_t f0x538_64; /* pointer */
            uint32_t f0x540_32;
            uint8_t _pad_0x544[12];
            uint64_t f0x550_64;
            uint8_t _pad_0x558[8];
            uint64_t f0x560_64;
            uint8_t _pad_0x568[8];
            uint64_t f0x570_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1344];
            uint64_t f0x540_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6f300_0) == 1400, "");

// 0x140a6f300 sub_140a6f300 (450 bytes)
// likely: that there is no result (heuristic)
void sub_140a6f300(struct s_140a6f300_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v4, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    void *v5, *v7;

    a1->f0x570_64 = 0;
    a1->f0x560_64 = 0;
    a1->f0x550_64 = 0;
    v1 = a1->f0x540_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = a1->f0x538_64 + v2;
            *(uint64_u *)(v4 + 272) = 0;
            v5 = (void *)(v4 + 256);
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_140324820(v6) /* likely */;
                *(uint64_u *)v5 = 0;
            }
            *(uint64_u *)(v4 + 112) = 0;
            v7 = (void *)(v4 + 96);
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_140324820(v8) /* likely */;
                *(uint64_u *)v7 = 0;
            }
            v2 = v2 + 288;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    a1->f0x540_64 = 0;
    v9 = a1->f0x538_64;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        a1->f0x538_64 = 0;
    }
    a1->f0x530_64 = 0;
    v10 = a1->f0x528_64;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        a1->f0x528_64 = 0;
    }
    a1->f0x4f8_64 = 0;
    v11 = a1->f0x4f0_64;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        a1->f0x4f0_64 = 0;
    }
    a1->f0x4b0_64 = 0;
    v12 = a1->f0x4a0_64;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        a1->f0x4a0_64 = 0;
    }
    a1->f0x410_64 = 0;
    v13 = a1->f0x400_64;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
        a1->f0x400_64 = 0;
    }
    a1->f0x390_64 = 0;
    v14 = a1->f0x380_64;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
        a1->f0x380_64 = 0;
    }
    a1->f0x2f0_64 = 0;
    v15 = a1->f0x2e0_64;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
        a1->f0x2e0_64 = 0;
    }
    a1->f0x270_64 = 0;
    v16 = a1->f0x260_64;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
        a1->f0x260_64 = 0;
    }
    a1->f0x1d0_64 = 0;
    v17 = a1->f0x1c0_64;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
        a1->f0x1c0_64 = 0;
    }
    return;
}
