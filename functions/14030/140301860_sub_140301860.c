/* sub_140301860 @ 0x140301860
 * 412 bytes, 27 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403018aa sub_14038f5c0
 *   0x1403018f3 sub_1402d7bd0
 *   0x14030191e sub_140324c10
 *   0x14030195b sub_1402d7bd0
 *   0x14030197c sub_140324c10
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f2060 g_1424f2060 read|write 8
 *   0x1424f2068 g_1424f2068 read|write 4
 *   0x1424f206c g_1424f206c read|write 4
 * interface:
 *   signature: void sub_140301860(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_140301860_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_140301860_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140301860_0) == 32, "");

struct s_140301860_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_140301860_33 * */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140301860_32) == 16, "");

struct s_140301860_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140301860_33) == 20, "");

// 0x140301860 sub_140301860 (412 bytes)
// likely: that there is no result (heuristic)
void sub_140301860(struct s_140301860_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    struct s_140301860_32 *v1, *v4, *v10;
    struct s_140301860_33 *v2;
    void *v3, *v8;
    int32_t v5, v6, v7, v11, v12, v13;
    uint64_t v9, v14, v15, v16;

    if (a2 == NULL) {
        return;
    }
    if (a3 == 0) {
        return;
    }
    v1 = (struct s_140301860_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        v2 = (struct s_140301860_33 *)v1->f0x0_64;
        v3 = (void *)v2 + (int64_t)(int32_t)v1->f0x8_32 * 24;
        while (v2 != v3) {
            if (v2->f0x0_64 == (uint64_t)a2 && v2->f0x8_64 == a3) {
                v2->f0x10_32 = a4 == 0;
                return;
            }
            v2 = (void *)v2 + 24;
        }
    } else {
        v4 = (struct s_140301860_32 *)sub_14038f5c0(16) /* likely */;
        if (v4 != NULL) {
            *(uint128_u *)v4 = 0;
            v4->f0x0_64 = 0;
            v4->f0x8_64 = 0;
        }
        a1->f0x10_32 = a1->f0x10_32 + 1;
        a1->f0x18_64 = (uint64_t)v4;
        v5 = *(uint32_u *)&g_1424f2068;
        v6 = *(uint32_u *)&g_1424f206c;
        v7 = v5 + 1;
        *(uint32_u *)&g_1424f2068 = v7;
        if (v7 <= v6) {
            v8 = *(ptr_u *)&g_1424f2060;
        } else {
            v9 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v6, 8);
            v8 = *(ptr_u *)&g_1424f2060;
            *(uint32_u *)&g_1424f206c = v9;
            if (v8 != NULL || (int32_t)v9 >= 1) {
                v8 = (void *)sub_140324c10(v8, (uint32_t)(v9 << 3), 8) /* likely */;
                *(ptr_u *)&g_1424f2060 = v8;
            }
        }
        *(uint64_u *)(v8 + ((int64_t)v5 << 3)) = a1->f0x18_64;
    }
    v10 = (struct s_140301860_32 *)a1->f0x18_64;
    v11 = v10->f0x8_32;
    v12 = v10->f0xc_32;
    v13 = v11 + 1;
    v10->f0x8_32 = v13;
    if (v13 > v12) {
        v14 = sub_1402d7bd0((uint32_t)v13, (uint32_t)v12, 24);
        v10->f0xc_32 = v14;
        v15 = v10->f0x0_64;
        if (v15 != 0 || (int32_t)v14 >= 1) {
            v10->f0x0_64 = sub_140324c10(v15, (uint32_t)(v14 * 3) << 3, 8) /* likely */;
        }
    }
    v16 = v10->f0x0_64 + (int64_t)v11 * 24;
    *(uint32_u *)(v16 + 16) = a4 == 0;
    *(ptr_u *)v16 = a2;
    *(uint64_u *)(v16 + 8) = a3;
    return;
}
