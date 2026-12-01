/* sub_1409c7840 @ 0x1409c7840
 * 325 bytes, 18 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c7888 sub_140324820
 *   0x1409c78aa sub_140324820
 *   0x1409c78cc sub_140324820
 *   0x1409c78ee sub_140324820
 *   0x1409c7902 sub_1402d35a0
 *   0x1409c790e sub_1402d35a0
 *   0x1409c7922 sub_140324820
 *   0x1409c793b sub_140324820
 *   0x1409c7962 sub_140324820
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1409c7840(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_1409c7840_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1409c7840_0) == 16, "");

// 0x1409c7840 sub_1409c7840 (325 bytes)
// likely: that there is no result (heuristic)
void sub_1409c7840(struct s_1409c7840_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v5, v7, v9, v11, v13, v15, v17, v18;
    void *v4, *v6, *v8, *v10, *v12, *v14, *v16;

    v1 = a1->f0x8_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = (void *)a1->f0x0_64;
            v5 = v2 + (uint64_t)v4;
            *(uint64_u *)(v5 + 256) = 0;
            v6 = (void *)(v5 + 248);
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_140324820(v7) /* likely */;
                *(uint64_u *)v6 = 0;
            }
            *(uint64_u *)(v5 + 232) = 0;
            v8 = (void *)(v5 + 224);
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_140324820(v9) /* likely */;
                *(uint64_u *)v8 = 0;
            }
            *(uint64_u *)(v5 + 216) = 0;
            v10 = (void *)(v5 + 208);
            v11 = *(uint64_u *)v10;
            if (v11 != 0) {
                sub_140324820(v11) /* likely */;
                *(uint64_u *)v10 = 0;
            }
            *(uint64_u *)(v5 + 176) = 0;
            v12 = (void *)(v5 + 168);
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                sub_140324820(v13) /* likely */;
                *(uint64_u *)v12 = 0;
            }
            sub_1402d35a0(v4 + 104 + v2);
            sub_1402d35a0(v4 + 88 + v2);
            *(uint64_u *)(v5 + 80) = 0;
            v14 = (void *)(v5 + 72);
            v15 = *(uint64_u *)v14;
            if (v15 != 0) {
                sub_140324820(v15) /* likely */;
                *(uint64_u *)v14 = 0;
            }
            *(uint64_u *)(v5 + 56) = 0;
            v16 = (void *)(v5 + 48);
            v17 = *(uint64_u *)v16;
            if (v17 != 0) {
                sub_140324820(v17) /* likely */;
                *(uint64_u *)v16 = 0;
            }
            v2 = v2 + 280;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    a1->f0x8_64 = 0;
    v18 = a1->f0x0_64;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
        a1->f0x0_64 = 0;
    }
    return;
}
