/* sub_14072c3c0 @ 0x14072c3c0
 * 352 bytes, 19 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14072c44f memcpy (import)
 *   0x14072c463 sub_1402d7bd0
 *   0x14072c489 sub_140324c10
 *   0x14072c4c8 sub_14072c3c0
 *   0x14072c4e6 sub_1402d7bd0
 *   0x14072c508 sub_140324c10
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14072c3c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14072c3c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072c3c0_0) == 232, "");

struct s_14072c3c0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072c3c0_2) == 16, "");

struct s_14072c3c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072c3c0_1) == 16, "");

// 0x14072c3c0 sub_14072c3c0 (352 bytes)
// likely: that there is no result (heuristic)
void sub_14072c3c0(struct s_14072c3c0_0 *a1, struct s_14072c3c0_1 *a2, struct s_14072c3c0_2 *a3)
{
    int32_t v1, v4, v5, v8, v9, v12, v13, v14, v15, v16;
    uint32_t v2, v7;
    uint64_t v3, v10, v11, v17, v18;
    void *v6;

    if (a1->f0xe0_64 != 0) {
        v1 = a2->f0x8_32;
        if (v1 < 1) {
            v2 = v1;
        } else {
            v3 = 0;
            v4 = 0;
            v5 = v1;
            do {
                v6 = (void *)a2->f0x0_64;
                if (*(uint64_u *)(v6 + v3) != a1->f0xe0_64) goto continue_b10;
                v3 = v3 - 8;
                v7 = v4 - 1;
                v8 = v5 - v4 - 1;
                v9 = v8 > 0 ? 1 : v8;
                if (v9 != 0) {
                    memcpy(v6 + ((int64_t)v4 << 3), v6 + ((int64_t)(v5 - v9) << 3), (int64_t)v9 << 3, v6) /* likely */;
                }
                a2->f0x8_32 = a2->f0x8_32 - 1;
                v10 = sub_1402d7bd0(a2->f0x8_32, a2->f0xc_32, 8);
                if ((uint32_t)v10 == a2->f0xc_32) {
                    v4 = v7;
                    goto continue_b10;
                }
                a2->f0xc_32 = v10;
                v11 = a2->f0x0_64;
                if (v11 != 0 || (int32_t)v10 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v11, (uint32_t)(v10 << 3), 8) /* likely */;
                    v4 = v7;
                } else {
                    v4 = v7;
                }
            continue_b10:
                v12 = a2->f0x8_32;
                v13 = v4 + 1;
                v3 = v3 + 8;
                v4 = v13;
                v5 = v12;
            } while (v4 < v5);
            v2 = v12;
        }
        if ((uint32_t)v1 != v2) {
            sub_14072c3c0(a1->f0xe0_64, a2, a3) /* likely */;
        }
    }
    v14 = a3->f0x8_32;
    v15 = a3->f0xc_32;
    v16 = v14 + 1;
    a3->f0x8_32 = v16;
    if (v16 > v15) {
        v17 = sub_1402d7bd0((uint32_t)v16, (uint32_t)v15, 8);
        a3->f0xc_32 = v17;
        v18 = a3->f0x0_64;
        if (v18 != 0 || (int32_t)v17 >= 1) {
            a3->f0x0_64 = sub_140324c10(v18, (uint32_t)(v17 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a3->f0x0_64 + ((int64_t)v14 << 3)) = a1;
    return;
}
