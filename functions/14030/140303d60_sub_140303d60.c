/* sub_140303d60 @ 0x140303d60
 * 518 bytes, 31 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140303def sub_14038f5c0
 *   0x140303e3c sub_1402d7bd0
 *   0x140303e67 sub_140324c10
 *   0x140303ea3 sub_1402d7bd0
 *   0x140303ec3 sub_140324c10
 * structure: 13 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f2060 g_1424f2060 read|write 8
 *   0x1424f2068 g_1424f2068 read|write 4
 *   0x1424f206c g_1424f206c read|write 4
 * interface:
 *   signature: void sub_140303d60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_140303d60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_140303d60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140303d60_1) == 32, "");

struct s_140303d60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_140303d60_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140303d60_0) == 32, "");

struct s_140303d60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140303d60_33 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140303d60_32) == 12, "");

struct s_140303d60_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140303d60_33) == 20, "");

struct s_140303d60_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_140303d60_35 * */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140303d60_34) == 16, "");

struct s_140303d60_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140303d60_35) == 20, "");

// 0x140303d60 sub_140303d60 (518 bytes)
// likely: that there is no result (heuristic)
void sub_140303d60(struct s_140303d60_0 *a1, struct s_140303d60_1 *a2)
{
    struct s_140303d60_32 *v1;
    struct s_140303d60_33 *v2;
    void *v3, *v9, *v14;
    uint64_t v4, v6, v15, v20, v21, v22;
    uint32_t v5;
    struct s_140303d60_34 *v7, *v10, *v16;
    struct s_140303d60_35 *v8;
    int32_t v11, v12, v13, v17, v18, v19;

    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_64 = a2->f0x8_64;
    v1 = (struct s_140303d60_32 *)a2->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140303d60_33 *)v1->f0x0_64;
    v3 = (void *)v2 + (int64_t)(int32_t)v1->f0x8_32 * 24;
    if (v2 == v3) {
        return;
    }
    do {
        v4 = v2->f0x0_64;
        v5 = v2->f0x10_32;
        v6 = v2->f0x8_64;
        if (v4 == 0 || v6 == 0) goto continue_b20;
        v7 = (struct s_140303d60_34 *)a1->f0x18_64;
        if (v7 != NULL) {
            v8 = (struct s_140303d60_35 *)v7->f0x0_64;
            v9 = (void *)v8 + (int64_t)(int32_t)v7->f0x8_32 * 24;
            while (v8 != v9) {
                if (v8->f0x0_64 == v4 && v8->f0x8_64 == v6) {
                    v8->f0x10_32 = v5 != 0;
                    goto continue_b20;
                }
                v8 = (void *)v8 + 24;
            }
        } else {
            v10 = (struct s_140303d60_34 *)sub_14038f5c0(16) /* likely */;
            if (v10 != NULL) {
                *(uint128_u *)v10 = 0;
                v10->f0x0_64 = 0;
                v10->f0x8_64 = 0;
            }
            a1->f0x10_32 = a1->f0x10_32 + 1;
            a1->f0x18_64 = (uint64_t)v10;
            v11 = *(uint32_u *)&g_1424f2068;
            v12 = *(uint32_u *)&g_1424f206c;
            v13 = v11 + 1;
            *(uint32_u *)&g_1424f2068 = v13;
            if (v13 <= v12) {
                v14 = *(ptr_u *)&g_1424f2060;
            } else {
                v15 = sub_1402d7bd0((uint32_t)v13, (uint32_t)v12, 8);
                v14 = *(ptr_u *)&g_1424f2060;
                *(uint32_u *)&g_1424f206c = v15;
                if (v14 != NULL || (int32_t)v15 >= 1) {
                    v14 = (void *)sub_140324c10(v14, (uint32_t)(v15 << 3), 8) /* likely */;
                    *(ptr_u *)&g_1424f2060 = v14;
                }
            }
            *(uint64_u *)(v14 + ((int64_t)v11 << 3)) = a1->f0x18_64;
        }
        v16 = (struct s_140303d60_34 *)a1->f0x18_64;
        v17 = v16->f0x8_32;
        v18 = v16->f0xc_32;
        v19 = v17 + 1;
        v16->f0x8_32 = v19;
        if (v19 > v18) {
            v20 = sub_1402d7bd0((uint32_t)v19, (uint32_t)v18, 24);
            v16->f0xc_32 = v20;
            v21 = v16->f0x0_64;
            if (v21 != 0 || (int32_t)v20 >= 1) {
                v16->f0x0_64 = sub_140324c10(v21, (uint32_t)(v20 * 3) << 3, 8) /* likely */;
            }
        }
        v22 = v16->f0x0_64 + (int64_t)v17 * 24;
        *(uint64_u *)v22 = v4;
        *(uint64_u *)(v22 + 8) = v6;
        *(uint32_u *)(v22 + 16) = v5 != 0;
    continue_b20:
        v2 = (void *)v2 + 24;
    } while (v2 != v3);
    return;
}
