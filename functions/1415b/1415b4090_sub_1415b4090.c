/* sub_1415b4090 @ 0x1415b4090
 * 322 bytes, 31 blocks, 80 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_141650b30
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1415b4090(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415b4090_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415b4090_35 * */
    uint8_t _pad_0x30[24];
    uint64_t f0x48_64; /* pointer */
    uint8_t _pad_0x50[16];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b4090_0) == 104, "");

struct s_1415b4090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_1415b4090_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b4090_32) == 736, "");

struct s_1415b4090_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415b4090_34 * */
    uint8_t _pad_0x18[552];
    uint64_t f0x240_64;
    uint8_t _pad_0x248[32];
    uint64_t f0x268_64;
    uint64_t f0x270_64;
    uint64_t f0x278_64;
    uint64_t f0x280_64;
    uint8_t _pad_0x288[56];
    uint64_t f0x2c0_64;
    uint8_t _pad_0x2c8[16];
    uint64_t f0x2d8_64;
    uint64_t f0x2e0_64;
    uint64_t f0x2e8_64;
    uint8_t _pad_0x2f0[8];
    uint64_t f0x2f8_64;
    uint64_t f0x300_64;
    uint64_t f0x308_64;
    uint8_t _pad_0x310[8];
    uint64_t f0x318_64;
    uint64_t f0x320_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b4090_33) == 808, "");

struct s_1415b4090_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17216];
    uint32_t f0x4340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b4090_34) == 17220, "");

struct s_1415b4090_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b4090_35) == 124, "");

// 0x1415b4090 sub_1415b4090 (322 bytes)
// likely: that there is no result (heuristic)
void sub_1415b4090(struct s_1415b4090_0 *a1, void *a2, uint8_t a3, uint64_t a4)
{
    uint64_t v1, v3, v10;
    struct s_1415b4090_33 *v2;
    void *v4, *v5, *v7;
    uint8_t v6, v8;
    int64_t v9;
    struct s_1415b4090_35 *v11;

    v1 = *(uint64_u *)((a1->f0x28_64 & 0xfffffffffffffffe) + 128) + 728;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint64_u *)a2;
    if (v3 != v2->f0x270_64) {
        if (v3 != v2->f0x278_64) {
            if (v3 != v2->f0x280_64) {
                if (v3 != v2->f0x240_64) {
                    if (v3 != v2->f0x268_64) {
                        if (v3 != v2->f0x2c0_64) {
                            if (v2->f0x2e8_64 != v3 && v2->f0x308_64 != v3 && v2->f0x2d8_64 != v3 && v2->f0x2e0_64 != v3 && v2->f0x300_64 != v3 && v2->f0x2f8_64 != v3 && v2->f0x320_64 != v3 && v2->f0x318_64 != v3) {
                                return;
                            }
                            v4 = (void *)a1->f0x48_64;
                            if (a3 == 0) {
                                v5 = v4 + 19;
                                v6 = *(uint8_t *)v5;
                                if (v6 > 254) {
                                    return;
                                }
                                *(uint8_t *)v5 = v6 - 1;
                                return;
                            }
                            v7 = v4 + 18;
                            v8 = *(uint8_t *)v7;
                            if (v8 > 254) {
                                return;
                            }
                            *(uint8_t *)v7 = v8 - 1;
                            return;
                        }
                        v9 = 0x1000013;
                    } else {
                        v9 = 0x1000012;
                    }
                } else {
                    v9 = 0x1000011;
                }
            } else {
                v9 = 0x1000016;
            }
        } else {
            v9 = 0x1000015;
        }
    } else {
        v10 = v2->f0x10_64 + 0x4340;
        *(uint32_u *)v10 = *(uint32_u *)v10 | 0x80000;
        v9 = 2;
    }
    if (a4 == 0) {
        v11 = (struct s_1415b4090_35 *)a1->f0x28_64;
        if (v11->f0x78_32 - 17 <= 12) {
            if ((~(v11->f0x70_8 >> 5) & 1) != 0) {
                sub_141650b30(*(uint64_u *)v1 + 336, v9, a1->f0x60_64); return;
            }
        }
    }
    return;
}
