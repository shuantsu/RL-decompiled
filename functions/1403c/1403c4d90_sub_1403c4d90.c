/* sub_1403c4d90 @ 0x1403c4d90
 * 380 bytes, 19 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403c4db4 wcslen (import)
 *   0x1403c4de7 sub_140324c10
 *   0x1403c4e1e wcslen (import)
 *   0x1403c4e48 sub_1402d7bd0
 *   0x1403c4e65 sub_140324c10
 *   0x1403c4e81 memcpy (import)
 *   0x1403c4ec1 sub_1402d7bd0
 *   0x1403c4ede sub_140324c10
 *   0x1403c4efb sub_1403a23b0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f1f18 g_1424f1f18 read 8
 * interface:
 *   signature: void sub_1403c4d90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402ed6c0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_1403c4d90_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c4d90_0) == 8, "");

struct s_1403c4d90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c4d90_1) == 16, "");

struct s_1403c4d90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c4d90_32) == 26, "");

// 0x1403c4d90 sub_1403c4d90 (380 bytes)
// likely: that there is no result (heuristic)
void sub_1403c4d90(struct s_1403c4d90_0 *a1, struct s_1403c4d90_1 *a2)
{
    uint64_t v1, v5, v8, v13, v14, v18, v19;
    uint32_t v2;
    int32_t v3, v4, v7, v9, v10, v12, v15, v16, v17;
    void *v6;
    bool v11;

    v1 = (int32_t)a1->f0x0_32;
    v2 = (uint32_t)wcslen(*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + (v1 << 3)) + 24, a2, v1) /* likely */;
    v3 = v2 + 6;
    a2->f0x8_32 = 0;
    v4 = v3 < 1 ? (uint32_t)v3 : v2 + 7;
    if (a2->f0xc_32 != (uint32_t)v4) {
        a2->f0xc_32 = v4;
        v5 = a2->f0x0_64;
        if (v5 != 0 || v4 >= 1) {
            a2->f0x0_64 = sub_140324c10(v5, (uint32_t)(v4 << 1), 8) /* likely */;
        }
    }
    v6 = (void *)(*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + ((int64_t)(int32_t)a1->f0x0_32 << 3)) + 24);
    if (*(uint16_u *)v6 != 0) {
        v7 = a2->f0x8_32;
        v8 = wcslen(v6) /* likely */;
        v9 = a2->f0xc_32;
        v10 = v8 + 1;
        v11 = v7 == 0;
        v12 = (v11 ? (uint32_t)v10 : (uint32_t)v8) + v7;
        a2->f0x8_32 = v12;
        if (v12 > v9) {
            v13 = sub_1402d7bd0((uint32_t)v12, (uint32_t)v9, 2);
            a2->f0xc_32 = v13;
            v14 = a2->f0x0_64;
            if (v14 != 0 || (int32_t)v13 >= 1) {
                a2->f0x0_64 = sub_140324c10(v14, (uint32_t)(v13 << 1), 8) /* likely */;
            }
        }
        memcpy(a2->f0x0_64 + ((int64_t)(v11 ? v7 : v7 - 1) << 1), v6, (int64_t)v10 << 1) /* likely */;
    }
    if (a1->f0x4_32 == 0) {
        return;
    }
    v15 = a2->f0x8_32;
    v16 = -(int32_t)(v15 != 0) + (v15 + 2);
    v17 = a2->f0xc_32;
    a2->f0x8_32 = v16;
    if (v16 > v17) {
        v18 = sub_1402d7bd0((uint32_t)v16, (uint32_t)v17, 2);
        a2->f0xc_32 = v18;
        v19 = a2->f0x0_64;
        if (v19 != 0 || (int32_t)v18 >= 1) {
            a2->f0x0_64 = sub_140324c10(v19, (uint32_t)(v18 << 1), 8) /* likely */;
        }
    }
    *(uint32_u *)(a2->f0x0_64 + ((int64_t)(v15 == 0 ? v15 : v15 - 1) << 1)) = 95;
    sub_1403a23b0(a1->f0x4_32 - 1, a2);
    return;
}
