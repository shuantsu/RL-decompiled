/* sub_14145f700 @ 0x14145f700
 * 210 bytes, 14 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14145f726 sub_14145e2a0
 *   0x14145f7ac sub_141460830
 *   0x14145f7b4 sub_14135f720
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14145f700(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141366470_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_14145f700_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145f700_0) == 42, "");

struct s_14145f830_1; /* likely: accessed elsewhere (types.h) */

struct s_14145f700_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[32];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145f700_32) == 48, "");

struct s_14145f700_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14145f700_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145f700_33) == 24, "");

struct s_14145f700_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145f700_34) == 44, "");

struct s_14145f700_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145f700_35) == 48, "");

struct s_14145f700_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145f700_36) == 44, "");

// 0x14145f700 sub_14145f700 (210 bytes)
// likely: that there is no result (heuristic)
void sub_14145f700(struct s_14145f700_0 *a1, struct s_14145f830_1 *a2, uint32_t a3, void *a4)
{
    uint64_t v1, v2, v3;
    struct s_14145f700_32 *v4;
    uint32_t v5;
    void *v6;
    struct s_14145f700_33 *v7;

    v1 = a1->f0x8_64;
    v2 = sub_14145e2a0(a1, a3);
    if (v2 >= v1) {
        return;
    }
    v3 = v2 << 4;
    v4 = *(ptr_u *)(a1->f0x0_64 + v3);
    if (v4 != NULL) {
        v4->f0x8_32 = v4->f0x8_32 + 1;
    }
    if (v4->f0x2c_32 != a3) {
        sub_14135f720(v4);
        return;
    }
    a1->f0x28_16 = a1->f0x28_16 + 1;
    a1->f0x20_64 = 0;
    v5 = *(uint32_u *)a4;
    if (v5 != 0x40000) {
        v6 = (void *)a1->f0x0_64;
        v7 = v6 + v3;
        while (*(uint32_u *)(*(uint64_u *)v7 + 40) != v5) {
            v2 = v2 + 1;
            if (v2 >= v1 || *(uint32_u *)(v7->f0x10_64 + 44) != a3) {
                sub_14135f720(v4);
                return;
            }
            v7 = v6 + (v2 << 4);
        }
    }
    sub_141460830(a1, a2, v2);
    sub_14135f720(v4);
    return;
}
