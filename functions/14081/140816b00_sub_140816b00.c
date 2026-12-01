/* sub_140816b00 @ 0x140816b00
 * 356 bytes, 16 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140816b74 memmove (import)
 *   0x140816b91 sub_1402d7bd0
 *   0x140816bc0 sub_140324c10
 *   0x140816c03 sub_1402d7bd0
 *   0x140816c2a sub_140324c10
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140816b00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140816b00_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140816b00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140816b00_1) == 20, "");

struct s_140816b00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1224];
    uint64_t f0x4c8_64; /* pointer */
    uint32_t f0x4d0_32;
    uint32_t f0x4d4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140816b00_0) == 1240, "");

// 0x140816b00 sub_140816b00 (356 bytes)
// likely: that there is no result (heuristic)
void sub_140816b00(struct s_140816b00_0 *a1, struct s_140816b00_1 *a2)
{
    uint64_t v1, v2, v5, v6, v11, v12, v13;
    void *v3;
    int32_t v4, v7, v8, v9, v10;

    if ((int32_t)a1->f0x4d0_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = (void *)a1->f0x4c8_64;
            if (*(uint64_u *)(v3 + v1) != a2->f0x0_64) goto continue_b9;
            v4 = ~(uint32_t)v2 + a1->f0x4d0_32;
            if (v4 != 0) {
                memmove(v3 + (int64_t)(int32_t)v2 * 20, v3 + (int64_t)(int32_t)(v2 + 1) * 20, (int64_t)v4 * 20, v3) /* likely */;
            }
            a1->f0x4d0_32 = a1->f0x4d0_32 - 1;
            v5 = sub_1402d7bd0(a1->f0x4d0_32, a1->f0x4d4_32, 20);
            if ((uint32_t)v5 == a1->f0x4d4_32) goto continue_b9;
            a1->f0x4d4_32 = v5;
            v6 = a1->f0x4c8_64;
            if (v6 != 0 || (int32_t)v5 >= 1) {
                a1->f0x4c8_64 = sub_140324c10(v6, (uint32_t)(v5 * 5) << 2, 8) /* likely */;
            }
        continue_b9:
            v7 = (uint32_t)v2 + 1;
            v1 = v1 + 20;
            v2 = (uint32_t)v7;
        } while (v7 < (int32_t)a1->f0x4d0_32);
    }
    v8 = a1->f0x4d0_32;
    v9 = a1->f0x4d4_32;
    v10 = v8 + 1;
    a1->f0x4d0_32 = v10;
    if (v10 > v9) {
        v11 = sub_1402d7bd0((uint32_t)v10, (uint32_t)v9, 20);
        a1->f0x4d4_32 = v11;
        v12 = a1->f0x4c8_64;
        if (v12 != 0 || (int32_t)v11 >= 1) {
            a1->f0x4c8_64 = sub_140324c10(v12, (uint32_t)(v11 * 5) << 2, 8) /* likely */;
        }
    }
    v13 = a1->f0x4c8_64 + (int64_t)v8 * 20;
    *(uint128_u *)v13 = *(uint128_u *)a2;
    *(uint32_u *)(v13 + 16) = a2->f0x10_32;
    return;
}
