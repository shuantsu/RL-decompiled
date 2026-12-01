/* sub_1409b5970 @ 0x1409b5970
 * 524 bytes, 26 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409b59e9 (indirect)
 *   0x1409b59fa (indirect)
 *   0x1409b5a7f sub_1402d7bd0
 *   0x1409b5a9f sub_140324c10
 *   0x1409b5ad7 sub_1402d7bd0
 *   0x1409b5af4 sub_140324c10
 *   0x1409b5b46 sub_1409b5970
 * structure: 13 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1409b5970(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409b5970_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[16];
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[64];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b5970_0) == 208, "");

struct s_1409b5970_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b5970_3) == 16, "");

struct s_1409b5970_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b5970_2) == 16, "");

// 0x1409b5970 sub_1409b5970 (524 bytes)
// likely: that there is no result (heuristic)
void sub_1409b5970(struct s_1409b5970_0 *a1, uint64_t a2, struct s_1409b5970_2 *a3, struct s_1409b5970_3 *a4)
{
    uint64_t v1, v2, v3, v8, v9, v10, v15, v20, v21, v22, v26, v27;
    void *v4, *v5, *v6, *v12;
    uint8_t v7;
    int32_t v11, v13, v17, v19, v23, v24, v25, v28;
    uint32_t v14, v16, v18, v29, v30, v31;
    uint64_t local_48;
    uint64_t local_40;

    if ((uint32_t)a2 == -1) {
        return;
    }
    do {
        v1 = ((int64_t)(int32_t)a2 << 6) + a1->f0x68_64;
        local_40 = v1;
        do {
            v2 = ((int64_t)(int32_t)a2 << 6) + a1->f0x68_64;
            v3 = (int64_t)*(int32_u *)(v2 + 20) * 96 + a1->f0xc8_64;
            v4 = *(ptr_u *)v3;
            if (v4 != NULL) {
                if (VCALL(v4, 98)(v4) /* likely */ != 0) {
                    v5 = *(ptr_u *)v3;
                    VCALL(v5, 98)(v5) /* likely */;
                }
            }
            v6 = (void *)(v2 + 54);
            v7 = *(uint8_t *)v6;
            if (v7 == 0 || (*(uint8_t *)(v3 + 8) & 8) != 0) goto continue_b19;
            if (v7 < 3) goto continue_b19;
            v8 = *(int32_u *)(v2 + 16);
            v9 = v8 * 24;
            local_48 = v9;
            v10 = (v8 + 2) * 24;
            v11 = 2;
            do {
                v12 = (void *)a1->f0x80_64;
                v13 = a3->f0x8_32;
                v14 = *(uint32_u *)(v12 + v9);
                v15 = v10 + (uint64_t)v12;
                v16 = *(uint32_u *)(v15 - 24);
                v17 = v13 + 1;
                v18 = *(uint32_u *)v15;
                v19 = a3->f0xc_32;
                a3->f0x8_32 = v17;
                if (v17 > v19) {
                    v20 = sub_1402d7bd0((uint32_t)v17, (uint32_t)v19, 12);
                    a3->f0xc_32 = v20;
                    v21 = a3->f0x0_64;
                    if (v21 != 0 || (int32_t)v20 >= 1) {
                        a3->f0x0_64 = sub_140324c10(v21, (uint32_t)(v20 * 3) << 2, 8) /* likely */;
                    }
                }
                v22 = a3->f0x0_64 + (int64_t)v13 * 12;
                *(uint32_u *)v22 = v14;
                *(uint32_u *)(v22 + 4) = v16;
                *(uint32_u *)(v22 + 8) = v18;
                v23 = a4->f0x8_32;
                v24 = a4->f0xc_32;
                v25 = v23 + 1;
                a4->f0x8_32 = v25;
                if (v25 <= v24) goto continue_b18;
                v26 = sub_1402d7bd0((uint32_t)v25, (uint32_t)v24, 2);
                a4->f0xc_32 = v26;
                v27 = a4->f0x0_64;
                if (v27 != 0 || (int32_t)v26 >= 1) {
                    a4->f0x0_64 = sub_140324c10(v27, (uint32_t)(v26 << 1), 8) /* likely */;
                }
            continue_b18:
                v28 = v11 + 1;
                *(uint16_u *)(a4->f0x0_64 + ((int64_t)v23 << 1)) = 0;
                v10 = v10 + 24;
                v11 = v28;
            } while (v11 < *(uint8_t *)v6);
        continue_b19:
            v29 = *(uint32_u *)(v2 + 44);
            a2 = v29;
        } while (v29 != -1);
        v30 = *(uint32_u *)(v1 + 36);
        if (v30 != -1) {
            sub_1409b5970(a1, v30, a3, a4) /* likely */;
        }
        v31 = *(uint32_u *)(v1 + 40);
        a2 = v31;
    } while (v31 != -1);
    return;
}
