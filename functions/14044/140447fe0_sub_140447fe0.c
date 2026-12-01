/* sub_140447fe0 @ 0x140447fe0
 * 627 bytes, 31 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140448028 sub_140324c10
 *   0x14044803d sub_14044c310
 *   0x1404480b1 sub_140324c10
 *   0x1404480c0 sub_14044c450
 *   0x140448136 sub_140324c10
 *   0x14044814b sub_14044c590
 *   0x1404481cd sub_140324c10
 *   0x1404481e2 sub_14044c310
 * structure: 21 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b93f28 slot 2, class_141be2960 slot 2, class_141bff810 slot 2, class_141c022b8 slot 2
 * vtable slots:
 *   slot 2 of 0x141b93f28 vtable_141b93f28 [code]
 *   slot 2 of 0x141be2960 vtable_141be2960 [code]
 *   slot 2 of 0x141bff810 vtable_141bff810 [code]
 *   slot 2 of 0x141c022b8 vtable_141c022b8 [code]
 * interface:
 *   signature: void sub_140447fe0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140447fe0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[116];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[64];
    uint64_t f0xd0_64;
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[116];
    uint64_t f0x150_64;
    uint32_t f0x158_32;
    uint32_t f0x15c_32;
    uint8_t _pad_0x160[64];
    uint64_t f0x1a0_64;
    uint32_t f0x1a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140447fe0_32) == 428, "");

// 0x140447fe0 sub_140447fe0 (627 bytes)
// likely: that there is no result (heuristic)
void sub_140447fe0(void *a1)
{
    struct s_140447fe0_32 *v1;
    uint64_t v2, v5, v10, v15, v19, v22, v26, v29, v33;
    void *v3, *v4, *v6, *v13, *v14;
    int32_t v7, v8, v9, v11, v12, v16, v17, v18, v20, v21, v23, v24, v25, v27, v28, v30, v31, v32, v34,
        v35;

    v1 = a1 + 304;
    v2 = 2;
    do {
        *(uint32_u *)((void *)v1 - 280) = 0;
        v3 = (void *)v1 - 276;
        if (*(uint32_u *)v3 != 0) {
            *(uint32_u *)v3 = 0;
            v4 = (void *)v1 - 288;
            v5 = *(uint64_u *)v4;
            if (v5 != 0) {
                *(uint64_u *)v4 = sub_140324c10(v5, 0, 8) /* likely */;
            }
        }
        sub_14044c310((void *)v1 - 272, 0);
        v6 = (void *)v1 - 200;
        v7 = *(uint32_u *)v6;
        if (v7 != 0) {
            if (v7 >= 1) {
                v8 = v7;
                v9 = 0;
                do {
                    v10 = *(uint64_u *)((void *)v1 - 208);
                    v11 = v9 + 1;
                    *(uint32_u *)(((v10 == 0 ? (uint64_t)v1 - 216 : 0) | v10) + ((((int64_t)v8 - 1) & v9) << 2)) = 0xffffffff;
                    v12 = *(uint32_u *)v6;
                    v8 = v12;
                    v9 = v11;
                } while (v9 < v8);
            }
        }
        *(uint32_u *)((void *)v1 - 72) = 0;
        v13 = (void *)v1 - 68;
        if (*(uint32_u *)v13 != 0) {
            *(uint32_u *)v13 = 0;
            v14 = (void *)v1 - 80;
            v15 = *(uint64_u *)v14;
            if (v15 != 0) {
                *(uint64_u *)v14 = sub_140324c10(v15, 0, 8) /* likely */;
            }
        }
        sub_14044c450((void *)v1 - 64, 0);
        v16 = v1->f0x8_32;
        if (v16 != 0) {
            if (v16 >= 1) {
                v17 = v16;
                v18 = 0;
                do {
                    v19 = v1->f0x0_64;
                    v20 = v18 + 1;
                    *(uint32_u *)(((v19 == 0 ? (uint64_t)v1 - 8 : 0) | v19) + ((((int64_t)v17 - 1) & v18) << 2)) = 0xffffffff;
                    v21 = v1->f0x8_32;
                    v17 = v21;
                    v18 = v20;
                } while (v18 < v17);
            }
        }
        v1->f0x88_32 = 0;
        if (v1->f0x8c_32 != 0) {
            v1->f0x8c_32 = 0;
            v22 = v1->f0x80_64;
            if (v22 != 0) {
                v1->f0x80_64 = sub_140324c10(v22, 0, 8) /* likely */;
            }
        }
        sub_14044c590((void *)v1 + 144, 0);
        v23 = v1->f0xd8_32;
        if (v23 != 0) {
            if (v23 >= 1) {
                v24 = v23;
                v25 = 0;
                do {
                    v26 = v1->f0xd0_64;
                    v27 = v25 + 1;
                    *(uint32_u *)(((v26 == 0 ? (uint64_t)v1 + 200 : 0) | v26) + ((((int64_t)v24 - 1) & v25) << 2)) = 0xffffffff;
                    v28 = v1->f0xd8_32;
                    v24 = v28;
                    v25 = v27;
                } while (v25 < v24);
            }
        }
        v1->f0x158_32 = 0;
        if (v1->f0x15c_32 != 0) {
            v1->f0x15c_32 = 0;
            v29 = v1->f0x150_64;
            if (v29 != 0) {
                v1->f0x150_64 = sub_140324c10(v29, 0, 8) /* likely */;
            }
        }
        sub_14044c310((void *)v1 + 352, 0);
        v30 = v1->f0x1a8_32;
        if (v30 == 0) goto continue_b29;
        if (v30 < 1) goto continue_b29;
        v31 = v30;
        v32 = 0;
        do {
            v33 = v1->f0x1a0_64;
            v34 = v32 + 1;
            *(uint32_u *)(((v33 == 0 ? (uint64_t)v1 + 408 : 0) | v33) + ((((int64_t)v31 - 1) & v32) << 2)) = 0xffffffff;
            v35 = v1->f0x1a8_32;
            v31 = v35;
            v32 = v34;
        } while (v32 < v31);
    continue_b29:
        v1 = (void *)v1 + 104;
        v2 = v2 - 1;
    } while (v2 != 0);
    return;
}
