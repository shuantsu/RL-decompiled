/* sub_14145e770 @ 0x14145e770
 * 183 bytes, 13 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14145e797 sub_14145e2a0
 *   0x14145e7e1 sub_14135f720
 *   0x14145e81d sub_14135f720
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14145e770(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141366470_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_14145e770_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145e770_0) == 16, "");

struct s_14145e770_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145e770_32) == 48, "");

struct s_14145e770_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145e770_33) == 48, "");

// 0x14145e770 sub_14145e770 (183 bytes)
// likely: the result (heuristic)
void *sub_14145e770(struct s_14145e770_0 *a1, int32_t a2, void *a3, void *a4)
{
    uint64_t v1, v2, v3;
    struct s_14145e770_33 *v4;

    v1 = sub_14145e2a0(a1, (uint32_t)a2);
    v2 = a1->f0x8_64;
    if (v1 >= v2) {
        return NULL;
    }
    v3 = v1 << 4;
    if (*(uint32_u *)(*(uint64_u *)(v3 + a1->f0x0_64) + 44) != (uint32_t)a2 || v1 == -1) {
        return NULL;
    }
    do {
        v4 = *(ptr_u *)(v3 + a1->f0x0_64);
        if (v4 != NULL) {
            v4->f0x8_32 = v4->f0x8_32 + 1;
        }
        if (v4->f0x2c_32 != (uint32_t)a2 || v4->f0x28_32 != *(uint32_u *)a3) goto continue_14145e7e1;
        if (a4 != NULL) {
            *(uint64_u *)a4 = v1;
        }
        sub_14135f720(v4);
        return (void *)v4;
    continue_14145e7e1:
        sub_14135f720(v4);
        v1 = v1 + 1;
        v3 = v3 + 16;
    } while (v1 < v2);
    return NULL;
}
