/* sub_1409c7dd0 @ 0x1409c7dd0
 * 584 bytes, 42 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c7e15 sub_140324820
 *   0x1409c7e3b sub_140324820
 *   0x1409c7e5a sub_140324820
 *   0x1409c7e79 sub_140324820
 *   0x1409c7eb7 sub_140324820
 *   0x1409c7ecc sub_140324820
 *   0x1409c7ef1 sub_140324820
 *   0x1409c7f27 sub_140324820
 *   0x1409c7f3d sub_140324820
 *   0x1409c7f52 sub_140324820
 *   0x1409c7f77 sub_140324820
 *   0x1409c7f8a sub_1402d35a0
 *   0x1409c7f9c sub_140324820
 *   0x1409c7fb2 sub_140324820
 *   0x1409c7fc8 sub_140324820
 *   0x1409c7fde sub_140324820
 *   0x1409c7ff4 sub_140324820
 * structure: 22 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1409c7dd0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409c7dd0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint8_t _pad_0x48[40];
            uint64_t f0x70_64;
            uint64_t f0x78_64;
            uint8_t _pad_0x80[40];
            uint64_t f0xa8_64; /* pointer */
            uint32_t f0xb0_32;
            uint8_t _pad_0xb4[4];
            uint64_t f0xb8_64; /* pointer */
            uint32_t f0xc0_32;
            uint8_t _pad_0xc4[4];
            uint64_t f0xc8_64;
            uint64_t f0xd0_64;
            uint64_t f0xd8_64;
            uint64_t f0xe0_64;
            uint64_t f0xe8_64; /* pointer */
            uint32_t f0xf0_32;
            uint8_t _pad_0xf4[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[176];
            uint64_t f0xb0_64;
            uint8_t _pad1_0xb8[8];
            uint64_t f0xc0_64;
            uint8_t _pad1_0xc8[40];
            uint64_t f0xf0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c7dd0_0) == 248, "");

// 0x1409c7dd0 sub_1409c7dd0 (584 bytes)
// likely: that there is no result (heuristic)
void sub_1409c7dd0(struct s_1409c7dd0_0 *a1)
{
    int32_t v1, v9, v17;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v14, v15, v16, v18, v19, v20, v22, v24, v25, v26,
        v27, v28, v29, v30, v31;
    void *v13, *v21, *v23;

    v1 = a1->f0xf0_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = a1->f0xe8_64 + v2;
            *(uint64_u *)(v4 + 8) = 0;
            v5 = *(uint64_u *)v4;
            if (v5 != 0) {
                sub_140324820(v5) /* likely */;
                *(uint64_u *)v4 = 0;
            }
            v2 = v2 + 24;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    a1->f0xf0_64 = 0;
    v6 = a1->f0xe8_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        a1->f0xe8_64 = 0;
    }
    a1->f0xe0_64 = 0;
    v7 = a1->f0xd8_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        a1->f0xd8_64 = 0;
    }
    a1->f0xd0_64 = 0;
    v8 = a1->f0xc8_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        a1->f0xc8_64 = 0;
    }
    v9 = a1->f0xc0_32;
    if (v9 >= 1) {
        v10 = 0;
        v11 = v9;
        do {
            v12 = a1->f0xb8_64 + v10;
            *(uint64_u *)(v12 + 32) = 0;
            v13 = (void *)(v12 + 24);
            v14 = *(uint64_u *)v13;
            if (v14 != 0) {
                sub_140324820(v14) /* likely */;
                *(uint64_u *)v13 = 0;
            }
            *(uint64_u *)(v12 + 8) = 0;
            v15 = *(uint64_u *)v12;
            if (v15 != 0) {
                sub_140324820(v15) /* likely */;
                *(uint64_u *)v12 = 0;
            }
            v10 = v10 + 40;
            v11 = v11 - 1;
        } while (v11 != 0);
    }
    a1->f0xc0_64 = 0;
    v16 = a1->f0xb8_64;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
        a1->f0xb8_64 = 0;
    }
    v17 = a1->f0xb0_32;
    if (v17 >= 1) {
        v18 = 0;
        v19 = v17;
        do {
            v20 = a1->f0xa8_64 + v18;
            *(uint64_u *)(v20 + 40) = 0;
            v21 = (void *)(v20 + 32);
            v22 = *(uint64_u *)v21;
            if (v22 != 0) {
                sub_140324820(v22) /* likely */;
                *(uint64_u *)v21 = 0;
            }
            *(uint64_u *)(v20 + 24) = 0;
            v23 = (void *)(v20 + 16);
            v24 = *(uint64_u *)v23;
            if (v24 != 0) {
                sub_140324820(v24) /* likely */;
                *(uint64_u *)v23 = 0;
            }
            *(uint64_u *)(v20 + 8) = 0;
            v25 = *(uint64_u *)v20;
            if (v25 != 0) {
                sub_140324820(v25) /* likely */;
                *(uint64_u *)v20 = 0;
            }
            v18 = v18 + 56;
            v19 = v19 - 1;
        } while (v19 != 0);
    }
    a1->f0xb0_64 = 0;
    v26 = a1->f0xa8_64;
    if (v26 != 0) {
        sub_140324820(v26) /* likely */;
        a1->f0xa8_64 = 0;
    }
    sub_1402d35a0((void *)a1 + 144);
    a1->f0x78_64 = 0;
    v27 = a1->f0x70_64;
    if (v27 != 0) {
        sub_140324820(v27) /* likely */;
        a1->f0x70_64 = 0;
    }
    a1->f0x40_64 = 0;
    v28 = a1->f0x38_64;
    if (v28 != 0) {
        sub_140324820(v28) /* likely */;
        a1->f0x38_64 = 0;
    }
    a1->f0x30_64 = 0;
    v29 = a1->f0x28_64;
    if (v29 != 0) {
        sub_140324820(v29) /* likely */;
        a1->f0x28_64 = 0;
    }
    a1->f0x20_64 = 0;
    v30 = a1->f0x18_64;
    if (v30 != 0) {
        sub_140324820(v30) /* likely */;
        a1->f0x18_64 = 0;
    }
    a1->f0x10_64 = 0;
    v31 = a1->f0x8_64;
    if (v31 != 0) {
        sub_140324820(v31) /* likely */;
        a1->f0x8_64 = 0;
    }
    return;
}
