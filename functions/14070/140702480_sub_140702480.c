/* sub_140702480 @ 0x140702480
 * 359 bytes, 19 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407024d8 sub_1402d7bd0
 *   0x1407024f8 sub_140324c10
 *   0x140702540 sub_1402d7bd0
 *   0x140702564 sub_140324c10
 *   0x1407025b2 sub_1402d7bd0
 *   0x1407025d6 sub_140324c10
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140702480(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140702480_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140702480_0) == 16, "");

// 0x140702480 sub_140702480 (359 bytes)
// likely: that there is no result (heuristic)
void sub_140702480(struct s_140702480_0 *a1, uint64_t a2, float a3)
{
    int32_t v1, v4, v7, v9, v10, v16, v17, v18, v25, v27, v28;
    void *v2, *v3, *v5, *v6, *v8, *v12, *v14, *v24, *v26, *v30;
    uint64_t v11, v13, v15, v19, v20, v21, v22, v23, v29, v31;

    v1 = a1->f0x8_32;
    if (v1 >= 1) {
        v2 = (void *)a1->f0x0_64;
        v3 = v2;
        v4 = 0;
        do {
            if (*(uint64_u *)v3 != a2) goto continue_1407024bb;
            v5 = v2 + (int64_t)v4 * 24;
            v6 = v5 + 16;
            v7 = *(uint32_u *)v6;
            v8 = v5 + 20;
            v9 = *(uint32_u *)v8;
            v10 = v7 + 1;
            *(uint32_u *)v6 = v10;
            if (v10 > v9) {
                v11 = sub_1402d7bd0((uint32_t)v10, (uint32_t)v9, 4);
                *(uint32_u *)v8 = v11;
                v12 = v5 + 8;
                v13 = *(uint64_u *)v12;
                if (v13 != 0 || (int32_t)v11 >= 1) {
                    *(uint64_u *)v12 = sub_140324c10(v13, (uint32_t)(v11 << 2), 8) /* likely */;
                }
            }
            v14 = *(ptr_u *)(v5 + 8);
            v15 = v7;
            *(float_u *)(v14 + (v15 << 2)) = a3;
            return;
        continue_1407024bb:
            v16 = v4 + 1;
            v3 = v3 + 24;
            v4 = v16;
        } while (v4 < v1);
    }
    v17 = a1->f0xc_32;
    v18 = v1 + 1;
    a1->f0x8_32 = v18;
    if (v18 > v17) {
        v19 = sub_1402d7bd0((uint32_t)v18, (uint32_t)v17, 24);
        a1->f0xc_32 = v19;
        v20 = a1->f0x0_64;
        if (v20 != 0 || (int32_t)v19 >= 1) {
            a1->f0x0_64 = sub_140324c10(v20, (uint32_t)(v19 * 3) << 3, 8) /* likely */;
        }
    }
    v21 = (int64_t)v1 * 24;
    v22 = a1->f0x0_64 + v21;
    *(uint128_u *)v22 = 0;
    *(uint64_u *)(v22 + 16) = 0;
    *(uint64_u *)(a1->f0x0_64 + v21) = a2;
    v23 = a1->f0x0_64 + v21;
    v24 = (void *)(v23 + 16);
    v25 = *(uint32_u *)v24;
    v26 = (void *)(v23 + 20);
    v27 = *(uint32_u *)v26;
    v28 = v25 + 1;
    *(uint32_u *)v24 = v28;
    if (v28 > v27) {
        v29 = sub_1402d7bd0((uint32_t)v28, (uint32_t)v27, 4);
        *(uint32_u *)v26 = v29;
        v30 = (void *)(v23 + 8);
        v31 = *(uint64_u *)v30;
        if (v31 != 0 || (int32_t)v29 >= 1) {
            *(uint64_u *)v30 = sub_140324c10(v31, (uint32_t)(v29 << 2), 8) /* likely */;
        }
    }
    v14 = *(ptr_u *)(v23 + 8);
    v15 = v25;
    *(float_u *)(v14 + (v15 << 2)) = a3;
    return;
}
