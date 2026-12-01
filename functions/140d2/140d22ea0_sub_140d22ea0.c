/* sub_140d22ea0 @ 0x140d22ea0
 * 294 bytes, 18 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d22ee8 sub_140324820
 *   0x140d22f0a sub_140324820
 *   0x140d22f1e sub_1409c7af0
 *   0x140d22f32 sub_140324820
 *   0x140d22f4b sub_140324820
 *   0x140d22f64 sub_140324820
 *   0x140d22fa5 sub_140324c10
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140d22ea0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d22ea0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d22ea0_0) == 16, "");

// 0x140d22ea0 sub_140d22ea0 (294 bytes)
// likely: that there is no result (heuristic)
void sub_140d22ea0(struct s_140d22ea0_0 *a1, int32_t a2)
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
    a1->f0x8_32 = 0;
    if (a1->f0xc_32 != (uint32_t)a2) {
        a1->f0xc_32 = a2;
        v16 = a1->f0x0_64;
        if (v16 != 0 || a2 >= 1) {
            a1->f0x0_64 = sub_140324c10(v16, (uint32_t)(a2 * 216), 8) /* likely */;
        }
    }
    return;
}
