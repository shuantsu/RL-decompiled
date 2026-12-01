/* sub_1405f22e0 @ 0x1405f22e0
 * 265 bytes, 19 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f2313 sub_140324c10
 *   0x1405f2382 sub_1402d7bd0
 *   0x1405f23a3 sub_140324c10
 * structure: 11 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1405f22e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405d89c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1405f22e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f22e0_1) == 16, "");

struct s_1405f22e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64; /* pointer */
    uint32_t f0x1b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f22e0_0) == 436, "");

struct s_1405f22e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* struct s_1405f22e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f22e0_32) == 248, "");

// 0x1405f22e0 sub_1405f22e0 (265 bytes)
// likely: that there is no result (heuristic)
void sub_1405f22e0(struct s_1405f22e0_0 *a1, struct s_1405f22e0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v12, v13;
    int32_t v4, v6, v8, v9, v10, v11, v14;
    struct s_1405f22e0_32 *v5;
    void *v7;

    v1 = a2->f0xc_32;
    a2->f0x8_32 = 0;
    if (v1 != 0) {
        a2->f0xc_32 = 0;
        v2 = a2->f0x0_64;
        if (v2 != 0) {
            a2->f0x0_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    if ((int32_t)a1->f0x1b0_32 < 1) {
        return;
    }
    v3 = 0;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(a1->f0x1a8_64 + v3 + 8);
        if (v5 == NULL) goto continue_b16;
        do {
            v6 = a2->f0x8_32;
            if (v6 >= 1) {
                v7 = (void *)a2->f0x0_64;
                v8 = 0;
                do {
                    if (*(uint64_u *)v7 == (uint64_t)v5) goto continue_b15;
                    v9 = v8 + 1;
                    v7 = v7 + 8;
                    v8 = v9;
                } while (v8 < v6);
            }
            v10 = a2->f0xc_32;
            v11 = v6 + 1;
            a2->f0x8_32 = v11;
            if (v11 > v10) {
                v12 = sub_1402d7bd0((uint32_t)v11, (uint32_t)v10, 8);
                a2->f0xc_32 = v12;
                v13 = a2->f0x0_64;
                if (v13 != 0 || (int32_t)v12 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v13, (uint32_t)(v12 << 3), 8) /* likely */;
                }
            }
            *(ptr_u *)(a2->f0x0_64 + ((int64_t)v6 << 3)) = v5;
        continue_b15:
            v5 = (struct s_1405f22e0_32 *)v5->f0xf0_64;
        } while (v5 != NULL);
    continue_b16:
        v14 = v4 + 1;
        v3 = v3 + 24;
        v4 = v14;
    } while (v4 < (int32_t)a1->f0x1b0_32);
    return;
}
