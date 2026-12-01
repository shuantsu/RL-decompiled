/* sub_1414dee20 @ 0x1414dee20
 * 306 bytes, 12 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414deec2 sub_141536760
 *   0x1414deef7 sub_1414e3320
 *   0x1414def0d sub_1415171e0
 * structure: 7 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1414dee20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414dee20_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1414dee20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dee20_1) == 28, "");

struct s_1414dee20_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[8];
            uint64_t f0x30_64; /* pointer */
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[44];
            uint8_t f0x68_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
            uint8_t _pad1_0x20[24];
            uint64_t f0x38_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dee20_0) == 105, "");

// 0x1414dee20 sub_1414dee20 (306 bytes)
// likely: the result (heuristic)
uint64_t sub_1414dee20(struct s_1414dee20_0 *a1, struct s_1414dee20_1 *a2)
{
    uint32_t v1, v6, v11, v12;
    uint64_t v2, v3, v4, v5, v7, v10;
    void *v8, *v9;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    if (a1->f0x38_64 != -1) {
        v1 = a1->f0x38_32;
        a2->f0x18_32 = a2->f0x18_32 | 0x80000000;
        a2->f0x10_32 = v1;
        v2 = a1->f0x38_64;
        v3 = a1->f0x30_64 + (v2 >> 10 << 3);
        v4 = (uint64_t)((uint32_t)v2 & 0x3ff) << 3;
        v5 = *(int64_u *)(*(uint64_u *)v3 + v4) >> 1;
        *(ptr_u *)(*(uint64_u *)v3 + v4) = a2;
        a1->f0x38_64 = v5;
        return v5;
    }
    v6 = a1->f0x18_64;
    a2->f0x18_32 = a2->f0x18_32 | 0x80000000;
    a2->f0x10_32 = v6;
    a1->f0x68_8 = a1->f0x68_8 | 1;
    v7 = a1->f0x18_64 >> 10;
    if (v7 >= a1->f0x20_64) {
        if ((uint8_t)sub_141536760((void *)a1 + 16, v7) == 0) goto L_b6;
    }
    v8 = *(ptr_u *)(a1->f0x30_64 + (v7 << 3));
    v9 = v8 + ((uint64_t)(a1->f0x18_32 & 0x3ff) << 3);
    if (v9 != NULL) {
        *(ptr_u *)v9 = a2;
        a1->f0x18_64 = a1->f0x18_64 + 1;
        a1->f0x68_8 = a1->f0x68_8 & 0xfe;
        return (uint64_t)v8;
    }
L_b6:
    a1->f0x68_8 = a1->f0x68_8 & 0xfe;
    v10 = sub_1414e3320(a1, 0) /* likely */;
    a1->f0x68_8 = a1->f0x68_8 | 1;
    if ((uint8_t)v10 != 0) {
        v8 = (void *)sub_1415171e0((void *)a1 + 16, &shadow_1);
        if ((uint8_t)(uint64_t)v8 != 0) {
            a1->f0x68_8 = a1->f0x68_8 & 0xfe;
            return (uint64_t)v8;
        }
    }
    a2->f0x18_32 = a2->f0x18_32 & 0x7fffffff;
    v11 = a2->f0x18_32;
    v12 = v11 >> 27;
    if (((uint8_t)v12 & 1) == 0) {
        a2->f0x10_32 = 0xffffffff;
    }
    a2->f0x18_32 = v11 & 0x8fffffff;
    v8 = (void *)(uint64_t)v12;
    a1->f0x68_8 = a1->f0x68_8 & 0xfe;
    return (uint64_t)v8;
}
