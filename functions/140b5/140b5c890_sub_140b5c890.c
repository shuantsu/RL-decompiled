/* sub_140b5c890 @ 0x140b5c890
 * 331 bytes, 21 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b5c8db sub_1409c7c80
 *   0x140b5c908 sub_14038f780
 *   0x140b5c932 sub_140324820
 *   0x140b5c94b sub_140324820
 *   0x140b5c968 sub_14038f780
 *   0x140b5c98c sub_140324820
 *   0x140b5c9b5 sub_140324820
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140b5c890(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b5c890_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140b5c890_0) == 16, "");

// 0x140b5c890 sub_140b5c890 (331 bytes)
// likely: that there is no result (heuristic)
void sub_140b5c890(struct s_140b5c890_0 *a1)
{
    int32_t v1, v7;
    uint64_t v2, v3, v5, v8, v9, v10, v14, v16, v20, v21;
    void *v4, *v6, *v11, *v13, *v15, *v17, *v19;
    uint8_t v12, v18;

    v1 = a1->f0x8_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = (void *)a1->f0x0_64;
            sub_1409c7b60(v4 + 120 + v2);
            v5 = v2 + (uint64_t)v4;
            v6 = (void *)(v5 + 112);
            v7 = *(uint32_u *)v6;
            if (v7 >= 1) {
                v8 = 0;
                v9 = v7;
                do {
                    v10 = *(uint64_u *)(v5 + 104) + v8;
                    v11 = (void *)(v10 + 8);
                    v12 = *(uint8_t *)v11;
                    if (v12 == 4 || v12 == 6) {
                        sub_14038f780();
                    }
                    *(uint8_t *)v11 = 0;
                    *(uint32_u *)(v10 + 12) = 0;
                    *(uint64_u *)(v10 + 16) = 0;
                    v8 = v8 + 24;
                    v9 = v9 - 1;
                } while (v9 != 0);
            }
            *(uint64_u *)v6 = 0;
            v13 = (void *)(v5 + 104);
            v14 = *(uint64_u *)v13;
            if (v14 != 0) {
                sub_140324820(v14) /* likely */;
                *(uint64_u *)v13 = 0;
            }
            *(uint64_u *)(v5 + 96) = 0;
            v15 = (void *)(v5 + 88);
            v16 = *(uint64_u *)v15;
            if (v16 != 0) {
                sub_140324820(v16) /* likely */;
                *(uint64_u *)v15 = 0;
            }
            v17 = (void *)(v5 + 72);
            v18 = *(uint8_t *)v17;
            if (v18 == 4 || v18 == 6) {
                sub_14038f780();
            }
            *(uint8_t *)v17 = 0;
            *(uint32_u *)(v5 + 76) = 0;
            *(uint64_u *)(v5 + 80) = 0;
            *(uint64_u *)(v5 + 56) = 0;
            v19 = (void *)(v5 + 48);
            v20 = *(uint64_u *)v19;
            if (v20 != 0) {
                sub_140324820(v20) /* likely */;
                *(uint64_u *)v19 = 0;
            }
            v2 = v2 + 136;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    a1->f0x8_64 = 0;
    v21 = a1->f0x0_64;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
        a1->f0x0_64 = 0;
    }
    return;
}
