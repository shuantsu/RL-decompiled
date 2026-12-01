/* sub_140d15570 @ 0x140d15570
 * 270 bytes, 16 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d155b8 sub_140324820
 *   0x140d155da sub_140324820
 *   0x140d155ee sub_1409c7af0
 *   0x140d15602 sub_140324820
 *   0x140d1561b sub_140324820
 *   0x140d15634 sub_140324820
 *   0x140d1565b sub_140324820
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140d15570(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d15570_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d15570_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140d15570_0) == 16, "");

// 0x140d15570 sub_140d15570 (270 bytes)
// likely: that there is no result (heuristic)
void sub_140d15570(struct s_140d15570_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v5, v7, v9, v11, v13, v15, v16;
    void *v4, *v6, *v8, *v10, *v12, *v14;

    v1 = a1->f0x8_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = (void *)a1->f0x0_64;
            v5 = v2 + (uint64_t)v4;
            *(uint64_u *)(v5 + 208) = 0;
            v6 = (void *)(v5 + 200);
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_140324820(v7) /* likely */;
                *(uint64_u *)v6 = 0;
            }
            *(uint64_u *)(v5 + 176) = 0;
            v8 = (void *)(v5 + 168);
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_140324820(v9) /* likely */;
                *(uint64_u *)v8 = 0;
            }
            sub_1409c7af0(v4 + 104 + v2);
            *(uint64_u *)(v5 + 96) = 0;
            v10 = (void *)(v5 + 88);
            v11 = *(uint64_u *)v10;
            if (v11 != 0) {
                sub_140324820(v11) /* likely */;
                *(uint64_u *)v10 = 0;
            }
            *(uint64_u *)(v5 + 80) = 0;
            v12 = (void *)(v5 + 72);
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                sub_140324820(v13) /* likely */;
                *(uint64_u *)v12 = 0;
            }
            *(uint64_u *)(v5 + 56) = 0;
            v14 = (void *)(v5 + 48);
            v15 = *(uint64_u *)v14;
            if (v15 != 0) {
                sub_140324820(v15) /* likely */;
                *(uint64_u *)v14 = 0;
            }
            v2 = v2 + 216;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    a1->f0x8_64 = 0;
    v16 = a1->f0x0_64;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
        a1->f0x0_64 = 0;
    }
    return;
}
