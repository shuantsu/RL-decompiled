/* sub_140b5c6c0 @ 0x140b5c6c0
 * 291 bytes, 20 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b5c724 sub_140324820
 *   0x140b5c747 sub_140324820
 *   0x140b5c774 sub_140324820
 *   0x140b5c797 sub_140324820
 *   0x140b5c7bd sub_140324820
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140b5c6c0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b5c6c0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140b5c6c0_0) == 16, "");

// 0x140b5c6c0 sub_140b5c6c0 (291 bytes)
// likely: that there is no result (heuristic)
void sub_140b5c6c0(struct s_140b5c6c0_0 *a1)
{
    int32_t v1, v6, v15;
    uint64_t v2, v3, v4, v7, v8, v9, v11, v13, v16, v17, v18, v20, v22, v23;
    void *v5, *v10, *v12, *v14, *v19, *v21;

    v1 = a1->f0x8_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = v2 + a1->f0x0_64;
            v5 = (void *)(v4 + 48);
            v6 = *(uint32_u *)v5;
            if (v6 >= 1) {
                v7 = 0;
                v8 = v6;
                do {
                    v9 = *(uint64_u *)(v4 + 40) + v7;
                    *(uint64_u *)(v9 + 56) = 0;
                    v10 = (void *)(v9 + 48);
                    v11 = *(uint64_u *)v10;
                    if (v11 != 0) {
                        sub_140324820(v11) /* likely */;
                        *(uint64_u *)v10 = 0;
                    }
                    v7 = v7 + 88;
                    v8 = v8 - 1;
                } while (v8 != 0);
            }
            *(uint64_u *)v5 = 0;
            v12 = (void *)(v4 + 40);
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                sub_140324820(v13) /* likely */;
                *(uint64_u *)v12 = 0;
            }
            v14 = (void *)(v4 + 32);
            v15 = *(uint32_u *)v14;
            if (v15 >= 1) {
                v16 = 0;
                v17 = v15;
                do {
                    v18 = *(uint64_u *)(v4 + 24) + v16;
                    *(uint64_u *)(v18 + 56) = 0;
                    v19 = (void *)(v18 + 48);
                    v20 = *(uint64_u *)v19;
                    if (v20 != 0) {
                        sub_140324820(v20) /* likely */;
                        *(uint64_u *)v19 = 0;
                    }
                    v16 = v16 + 72;
                    v17 = v17 - 1;
                } while (v17 != 0);
            }
            *(uint64_u *)v14 = 0;
            v21 = (void *)(v4 + 24);
            v22 = *(uint64_u *)v21;
            if (v22 != 0) {
                sub_140324820(v22) /* likely */;
                *(uint64_u *)v21 = 0;
            }
            v2 = v2 + 56;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    a1->f0x8_64 = 0;
    v23 = a1->f0x0_64;
    if (v23 != 0) {
        sub_140324820(v23) /* likely */;
        a1->f0x0_64 = 0;
    }
    return;
}
