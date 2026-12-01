/* sub_140f76760 @ 0x140f76760
 * 237 bytes, 5 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f76795 sub_140e9c8d0
 *   0x140f767a9 sub_140e9c8d0
 *   0x140f767b3 sub_140eec7f0
 *   0x140f767d0 sub_140e9caf0
 *   0x140f767e3 sub_140e9c8d0
 *   0x140f767ed sub_140eec7f0
 *   0x140f7680b sub_1402d7bd0
 *   0x140f7682d sub_140324c10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f76760(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e9caf0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_140f76760_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f76760_1) == 16, "");

struct s_140f76760_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[18];
    uint8_t f0x46_8;
    uint8_t _pad_0x47[25];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f76760_0) == 112, "");

// 0x140f76760 sub_140f76760 (237 bytes)
// likely: that there is no result (heuristic)
void sub_140f76760(struct s_140f76760_0 *a1, struct s_140f76760_1 *a2)
{
    uint32_t v1;
    uint8_t v2;
    uint16_t v3, v5;
    uint64_t v4, v6, v10, v11;
    int32_t v7, v8, v9;

    v1 = a2->f0xc_32;
    v2 = a2->f0x8_32;
    a1->f0x46_8 = 1;
    v3 = a1->f0x20_32 - a1->f0x30_32 + a1->f0x28_32;
    sub_140e9c8d0(a1, 6, v1 != 0, 0);
    sub_140e9c8d0(a1, 4, v2, 0);
    v4 = sub_140eec7f0(a1, v3);
    a1->f0x46_8 = 1;
    v5 = a1->f0x20_32 - a1->f0x30_32 + a1->f0x28_32;
    sub_140e9caf0(a1, 6, (uint32_t)v4);
    sub_140e9c8d0(a1, 4, 2, 0);
    v6 = sub_140eec7f0(a1, v5);
    v7 = a1->f0x68_32;
    v8 = a1->f0x6c_32;
    v9 = v7 + 1;
    a1->f0x68_32 = v9;
    if (v9 > v8) {
        v10 = sub_1402d7bd0((uint32_t)v9, (uint32_t)v8, 4);
        a1->f0x6c_32 = v10;
        v11 = a1->f0x60_64;
        if (v11 != 0 || (int32_t)v10 >= 1) {
            a1->f0x60_64 = sub_140324c10(v11, (uint32_t)(v10 << 2), 8) /* likely */;
        }
    }
    *(uint32_u *)(a1->f0x60_64 + ((int64_t)v7 << 2)) = v6;
    return;
}
