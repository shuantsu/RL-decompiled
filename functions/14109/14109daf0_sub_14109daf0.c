/* sub_14109daf0 @ 0x14109daf0
 * 349 bytes, 19 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109db9a memmove (import)
 *   0x14109dbb2 sub_1410585c0
 *   0x14109dbf4 sub_141058340
 *   0x14109dc2c sub_14109f870
 * structure: 10 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14109daf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14109d0a0_0 (likely: the first parameter of 25 functions, structs.tsv)
 */
struct s_14109daf0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14109daf0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109daf0_1) == 16, "");

struct s_14109daf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109daf0_0) == 36, "");

struct s_14109daf0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64; /* pointer */
            uint16_t f0x28_16;
            uint8_t _pad_0x2a[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint32_t f0x28_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109daf0_32) == 44, "");

struct s_14109daf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109daf0_33) == 36, "");

struct s_14109daf0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109daf0_34) == 32, "");

// 0x14109daf0 sub_14109daf0 (349 bytes)
// likely: that there is no result (heuristic)
void sub_14109daf0(struct s_14109daf0_0 *a1, struct s_14109daf0_1 *a2)
{
    struct s_14109daf0_32 *v1;
    void *v2, *v3, *v6, *v8, *v9, *v11;
    uint16_t v4, v13, v14;
    struct s_14109daf0_33 *v5;
    uint32_t v7, v12;
    uint64_t v10;

    v1 = (struct s_14109daf0_32 *)a2->f0x8_64;
    v2 = (void *)v1->f0x20_64;
    v3 = v2 + ((uint64_t)v1->f0x28_32 << 3);
    if (v2 == v3) {
        v4 = 0;
    } else {
        v4 = 0;
        while (*(uint64_u *)v2 != (uint64_t)a2) {
            v4 = v4 + 1;
            v2 = v2 + 8;
            if (v2 == v3) break;
        }
    }
    v5 = *(ptr_u *)(a1->f0x18_64 + (uint64_t)a1->f0x20_32 * 24 - 8);
    if (v5 == NULL) {
        return;
    }
    v6 = (void *)v5->f0x18_64;
    v7 = v5->f0x20_32;
    v8 = v6 + ((uint64_t)v7 << 1);
    if (v6 != v8) {
        v9 = v6;
        while (*(uint16_u *)v9 != v4) {
            v9 = v9 + 2;
            if (v9 == v8) goto L_b12;
        }
        v10 = (uint64_t)v6 + ((uint64_t)(v7 - 1) << 1);
        if ((uint64_t)v9 < v10) {
            memmove(v9, v9 + 2, (uint32_t)((int64_t)(v10 - (uint64_t)v9) >> 1 << 1), v3) /* likely */;
        }
        v5->f0x20_32 = v5->f0x20_32 - 1;
    }
L_b12:
    v5->f0x12_16 = v1->f0x28_16;
    sub_1410585c0(v5, v1->f0x28_32);
    v11 = (void *)v5->f0x18_64;
    v12 = v5->f0x8_32;
    v13 = v5->f0x10_16;
    if ((uint64_t)v11 != (uint64_t)v11 + ((uint64_t)v5->f0x20_32 << 1)) {
        do {
            v14 = *(uint16_u *)v11;
            v13 = v13 - 1;
            v12 = v12 - *(uint32_u *)(*(uint64_u *)(v1->f0x20_64 + ((uint64_t)v14 << 3)) + 28);
            sub_141058340(v5, v14);
            v11 = v11 + 2;
        } while ((uint64_t)v11 != v5->f0x18_64 + ((uint64_t)v5->f0x20_32 << 1));
    }
    v5->f0xc_32 = v12;
    v5->f0x10_16 = v13;
    sub_14109f870(a1, v1, v4, (void *)v1 + 32, v5);
    return;
}
