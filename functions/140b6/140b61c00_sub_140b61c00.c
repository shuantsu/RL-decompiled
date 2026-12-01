/* sub_140b61c00 @ 0x140b61c00
 * 424 bytes, 19 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dcdf0
 * calls:
 *   0x140b61c6c sub_1402d7bd0
 *   0x140b61c8b sub_140324c10
 *   0x140b61ceb wcslen (import)
 *   0x140b61d08 sub_14038f5c0
 *   0x140b61d23 wcscpy_s (import)
 *   0x140b61d50 sub_14038f5c0
 *   0x140b61d63 memcpy (import)
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140b61c00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b61c00_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b61c00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b61c00_1) == 16, "");

struct s_140b61c00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b61c00_0) == 124, "");

// 0x140b61c00 sub_140b61c00 (424 bytes)
// likely: that there is no result (heuristic)
void sub_140b61c00(struct s_140b61c00_0 *a1, struct s_140b61c00_1 *a2)
{
    uint64_t v1, v3, v9, v16, v18, v19, v21;
    int32_t v2, v5, v6, v7, v8, v17, v20, v23, v24;
    void *v4, *v10, *v11, *v12, *v13, *v14, *v22;
    uint8_t v15;

    if ((int32_t)a1->f0x78_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = a1->f0x70_64 + v1;
        v4 = (void *)(v3 + 24);
        if ((uint8_t)(*(uint8_t *)v4 - 2) > 1) goto continue_b17;
        v5 = a2->f0x8_32;
        v6 = v5 + 1;
        a2->f0x8_32 = v6;
        v7 = a2->f0xc_32;
        if (v6 > v7) {
            v8 = (uint32_t)sub_1402d7bd0((uint32_t)v6, (uint32_t)v7, 32);
            a2->f0xc_32 = v8;
            v9 = a2->f0x0_64;
            if (v9 != 0 || v8 >= 1) {
                a2->f0x0_64 = sub_140324c10(v9, (uint32_t)(v8 << 5), 8) /* likely */;
            }
        }
        v10 = (void *)(((int64_t)v5 << 5) + a2->f0x0_64);
        v11 = v10 + 8;
        *(uint8_t *)v11 = 0;
        v12 = v10 + 12;
        *(uint32_u *)v12 = 0;
        v13 = v10 + 16;
        *(uint64_u *)v13 = 0;
        *(uint32_u *)v10 = *(uint32_u *)v3;
        *(uint8_t *)(v10 + 24) = *(uint8_t *)v4;
        v14 = (void *)(v3 + 8);
        if (v11 == v14) goto continue_b17;
        v15 = *(uint8_t *)v14;
        if (v15 != 4) {
            if (v15 != 6) {
                *(uint8_t *)v11 = 0;
                *(uint32_u *)v12 = 0;
                *(uint64_u *)v13 = 0;
                *(uint128_u *)v11 = *(uint128_u *)v14;
            } else {
                v16 = *(uint64_u *)(v3 + 16);
                v17 = *(uint32_u *)(v3 + 12);
                *(uint32_u *)v12 = 0;
                *(uint64_u *)v13 = 0;
                *(uint8_t *)v11 = 6;
                if (v17 != 0) {
                    *(uint32_u *)v12 = v17;
                    v18 = sub_14038f5c0((uint32_t)v17) /* likely */;
                    *(uint64_u *)v13 = v18;
                    memcpy(v18, v16, (int64_t)*(int32_u *)v12) /* likely */;
                }
            }
        } else {
            v19 = *(uint64_u *)(v3 + 16);
            *(uint32_u *)v12 = 0;
            *(uint64_u *)v13 = 0;
            *(uint8_t *)v11 = v15;
            if (v19 == 0) goto continue_b17;
            v20 = (uint32_t)wcslen(v19, v10) /* likely */;
            *(uint32_u *)v12 = v20;
            v21 = (int64_t)v20 + 1;
            v22 = (void *)sub_14038f5c0(mulhi_u64(v21, 2) != 0 ? 0xffffffffffffffff : v21 << 1) /* likely */;
            *(ptr_u *)v13 = v22;
            v23 = *(uint32_u *)v12;
            if (v23 < 1) {
                *(uint16_u *)v22 = 0;
            } else {
                wcscpy_s(v22, (int64_t)(v23 + 1), v19) /* likely */;
            }
        }
    continue_b17:
        v24 = v2 + 1;
        v1 = v1 + 32;
        v2 = v24;
    } while (v2 < (int32_t)a1->f0x78_32);
    return;
}
