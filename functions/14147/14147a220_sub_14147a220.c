/* sub_14147a220 @ 0x14147a220
 * 455 bytes, 40 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14147a239 sub_14135f720
 *   0x14147a28d sub_14135f680
 *   0x14147a29e sub_14135f700
 *   0x14147a2f9 sub_14135f720
 *   0x14147a33b sub_141477a40
 * structure: 20 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14147a220(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141478300_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14147a220_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14147a220_33 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[68];
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint8_t f0x68_8;
    uint8_t _pad_0x69[7];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint64_t f0x80_64; /* struct s_14147a220_32 * */
    uint64_t f0x88_64; /* struct s_14147a220_32 * */
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147a220_0) == 148, "");

struct s_14147a220_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147a220_32) == 12, "");

struct s_14147a220_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint16_t f0x4_16;
            uint8_t f0x6_8;
            uint8_t _pad_0x7[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[6];
            uint16_t f0x6_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147a220_33) == 8, "");

// 0x14147a220 sub_14147a220 (455 bytes)
// likely: that there is no result (heuristic)
void sub_14147a220(struct s_14147a220_0 *a1)
{
    struct s_14147a220_32 *v1, *v4, *v5, *v9, *v10;
    struct s_14147a220_33 *v2, *v11, *v14;
    uint16_t v3;
    uint64_t v6;
    void *v7;
    uint32_t v8, v13;
    uint8_t v12;

    v1 = (struct s_14147a220_32 *)a1->f0x88_64;
    if (v1 != NULL) {
        sub_14135f720(v1);
    }
    a1->f0x88_64 = 0;
    v2 = (struct s_14147a220_33 *)a1->f0x0_64;
    if (v2 == NULL) {
        return;
    }
    if ((uint64_t)v2 >= a1->f0x8_64) {
        return;
    }
    v3 = v2->f0x6_16;
    if (((uint8_t)(v3 >> 14) & 1) != 0) {
        if (((uint8_t)(v3 >> 13) & 1) != 0) {
            v4 = *(ptr_u *)a1->f0x10_64;
            if (v4 != NULL) {
                sub_14135f680(v4);
            }
            v5 = (struct s_14147a220_32 *)a1->f0x80_64;
            if (v5 != NULL) {
                sub_14135f700(v5);
            }
            a1->f0x80_64 = (uint64_t)v4;
            a1->f0x10_64 = a1->f0x10_64 + 8;
        }
        v6 = a1->f0x0_64 + 6;
        if (((uint8_t)(*(uint16_u *)v6 >> 12) & 1) != 0) {
            v7 = (void *)a1->f0x10_64;
            v8 = *(uint32_u *)v7;
            a1->f0x70_32 = v8;
            a1->f0x74_32 = v8;
            a1->f0x10_64 = (uint64_t)v7 + 8;
        }
        if (((uint8_t)(*(uint16_u *)v6 >> 11) & 1) != 0) {
            v9 = *(ptr_u *)a1->f0x10_64;
            if (v9 != NULL) {
                v9->f0x8_32 = v9->f0x8_32 + 1;
            }
            v10 = (struct s_14147a220_32 *)a1->f0x88_64;
            if (v10 != NULL) {
                sub_14135f720(v10);
            }
            a1->f0x88_64 = (uint64_t)v9;
            a1->f0x10_64 = a1->f0x10_64 + 8;
        }
    }
    if (((uint8_t)(*(uint16_u *)(a1->f0x0_64 + 6) >> 10) & 1) == 0) {
        a1->f0x90_32 = 0;
    } else {
        a1->f0x78_32 = a1->f0x70_32;
        a1->f0x90_32 = 1;
    }
    if ((uint8_t)sub_141477a40((void *)a1 + 24) == 0) {
        a1->f0x70_32 = a1->f0x74_32;
        v11 = (struct s_14147a220_33 *)a1->f0x0_64;
        if ((v11->f0x4_16 & 0xf000) == 0) {
            if (((v11->f0x6_8 >> 3) & 1) == 0) {
                return;
            }
        }
        if ((a1->f0x68_8 & 0x10) != 0) {
            a1->f0x70_32 = a1->f0x60_32;
        }
        v12 = a1->f0x68_8;
        if ((v12 & 7) != 0) {
            a1->f0x90_32 = (uint32_t)v12 & 7;
        }
        if ((a1->f0x68_8 & 0x20) == 0) {
            v13 = a1->f0x70_32;
        } else {
            v13 = a1->f0x64_32;
        }
        a1->f0x78_32 = v13;
        if ((a1->f0x68_8 & 8) == 0) {
            a1->f0x7c_32 = 0;
            return;
        }
        a1->f0x7c_32 = a1->f0x5c_32;
        return;
    }
    v14 = (struct s_14147a220_33 *)a1->f0x0_64;
    a1->f0x7c_32 = 0;
    if (((uint8_t)(v14->f0x6_16 >> 10) & 1) != 0) {
        a1->f0x78_32 = a1->f0x70_32;
        a1->f0x90_32 = 1;
    }
    return;
}
