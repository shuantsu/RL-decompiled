/* sub_14143e020 @ 0x14143e020
 * 258 bytes, 17 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14143e0e4 sub_14143f4c0
 *   0x14143e0f0 sub_14143e4f0
 *   0x14143e10c sub_14143f4c0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14143e020(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14143e020_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143e020_32) == 16, "");

struct s_14143e020_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
    uint8_t f0x42_8;
    uint8_t f0x43_8;
    uint16_t f0x44_16;
    uint16_t f0x46_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143e020_33) == 72, "");

struct s_14143e020_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143e020_34) == 24, "");

// 0x14143e020 sub_14143e020 (258 bytes)
// likely: that there is no result (heuristic)
void sub_14143e020(void *a1, void *a2)
{
    struct s_14143e020_32 *v1, *v10;
    struct s_14143e020_33 *v2;
    uint64_t v3, v5, v6, v7, v8;
    struct s_14143e020_34 *v4, *v9;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)a2;
    v3 = (v2->f0x46_16 ^ (uint64_t)v2->f0x44_16 ^ v2->f0x43_8 ^ v2->f0x42_8 ^ v2->f0x40_16 ^ (v2->f0x38_64 >> 6) ^ v2->f0x38_64) & v1->f0x8_64;
    v4 = (void *)v1 + ((v3 + ((v3 + 1) << 1)) << 3);
    if (v4->f0x0_64 == -2 || v4->f0x8_64 != v3) {
        return;
    }
    v5 = v3;
    for (v6 = 0xffffffffffffffff; v4->f0x8_64 != v3 || v4->f0x10_64 != (uint64_t)v2; v4 = (uint64_t)v1 + ((v7 + ((v7 + 1) << 1)) << 3), v6 = v5, v5 = v7) {
        v7 = v4->f0x0_64;
        if (v7 == -1) {
            return;
        }
    }
    v8 = v4->f0x0_64;
    if (v3 != v5) {
        *(uint64_u *)((void *)v1 + v6 * 24 + 16) = v8;
    } else if (v8 != -1) {
        sub_14143f4c0(v4);
        v9 = (void *)v1 + v8 * 24 + 16;
        sub_14143e4f0(v4, v9);
        v4 = v9;
    }
    sub_14143f4c0(v4);
    v10 = *(ptr_u *)a1;
    v10->f0x0_64 = v10->f0x0_64 - 1;
    return;
}
