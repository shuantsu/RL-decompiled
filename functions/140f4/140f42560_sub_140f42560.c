/* sub_140f42560 @ 0x140f42560
 * 470 bytes, 31 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f42581 sub_140f42560
 *   0x140f425a6 sub_1402d7bd0
 *   0x140f425cc sub_140324c10
 *   0x140f426cf memmove (import)
 *   0x140f426ec sub_1402d7bd0
 *   0x140f4271a sub_140324c10
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f42560(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f42560_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f42560_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f42560_1) == 16, "");

struct s_140f42560_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[512];
    uint64_t f0x200_64; /* pointer */
    uint32_t f0x208_32;
    uint32_t f0x20c_32;
    uint32_t f0x210_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f42560_0) == 532, "");

// 0x140f42560 sub_140f42560 (470 bytes)
// likely: that there is no result (heuristic)
void sub_140f42560(struct s_140f42560_0 *a1, struct s_140f42560_1 *a2, uint32_t a3)
{
    int32_t v1, v2, v3, v4, v18, v19, v20;
    uint64_t v5, v6, v8, v9, v10, v11, v13, v14, v15, v17, v21;
    void *v7, *v12;
    int64_t v16;

    if (a3 != 0) {
        sub_140f42560(a1, a2, 0) /* likely */;
        v1 = a1->f0x208_32;
        v2 = a1->f0x20c_32;
        v3 = v1 + 1;
        a1->f0x208_32 = v3;
        if (v3 > v2) {
            v4 = (uint32_t)sub_1402d7bd0((uint32_t)v3, (uint32_t)v2, 16);
            a1->f0x20c_32 = v4;
            v5 = a1->f0x200_64;
            if (v5 != 0 || v4 >= 1) {
                a1->f0x200_64 = sub_140324c10(v5, (uint32_t)(v4 << 4), 8) /* likely */;
            }
        }
        v6 = ((int64_t)v1 << 4) + a1->f0x200_64;
        *(uint64_u *)v6 = 0;
        v7 = (void *)(v6 + 8);
        *(uint64_u *)v7 = 0;
        *(uint64_u *)v6 = a2->f0x0_64;
        if (a2->f0x0_64 == 0) {
            v8 = 0;
        } else {
            v8 = a2->f0x8_64;
        }
        *(uint64_u *)v7 = v8;
        return;
    }
    v9 = a1->f0x200_64;
    v10 = ((int64_t)(int32_t)a1->f0x208_32 << 4) + v9;
    if (v9 >= v10) {
        return;
    }
    v11 = a2->f0x0_64;
    v12 = (void *)v9;
    do {
        v13 = *(uint64_u *)v12;
        if (v13 == 0) {
            v14 = 0;
        } else {
            v14 = *(uint64_u *)(v12 + 8);
        }
        if (v11 == 0) {
            v15 = 0;
        } else {
            v15 = a2->f0x8_64;
        }
        if (v14 != v15 || v13 != v11) goto continue_140f42661;
        v16 = (uint64_t)v12 - v9;
        v17 = v16 >> 4;
        if ((uint32_t)((uint64_t)v16 >> 4) == -1) {
            return;
        }
        v18 = a1->f0x210_32;
        if (v18 != -1 && (int32_t)(uint32_t)((uint64_t)v16 >> 4) <= v18) {
            a1->f0x210_32 = v18 - 1;
        }
        v19 = ~(uint32_t)((uint64_t)v16 >> 4) + a1->f0x208_32;
        if (v19 != 0) {
            memmove(((int64_t)(int32_t)(uint32_t)((uint64_t)v16 >> 4) << 4) + v9, ((int64_t)(int32_t)(v17 + 1) << 4) + v9, (int64_t)v19 << 4, v17) /* likely */;
        }
        a1->f0x208_32 = a1->f0x208_32 - 1;
        v20 = (uint32_t)sub_1402d7bd0(a1->f0x208_32, a1->f0x20c_32, 16);
        if ((uint32_t)v20 == a1->f0x20c_32) {
            return;
        }
        a1->f0x20c_32 = v20;
        v21 = a1->f0x200_64;
        if (v21 != 0 || v20 >= 1) {
            a1->f0x200_64 = sub_140324c10(v21, (uint32_t)(v20 << 4), 8) /* likely */;
        }
        return;
    continue_140f42661:
        v12 = v12 + 16;
    } while ((uint64_t)v12 < v10);
    return;
}
