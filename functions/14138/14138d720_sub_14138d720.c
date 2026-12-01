/* sub_14138d720 @ 0x14138d720
 * 297 bytes, 26 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14138d7d1 sub_14138d5f0
 *   0x14138d80b sub_14135f720
 *   0x14138d81d sub_14135f720
 *   0x14138d836 sub_1413793c0
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14138d720(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14138d720_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17640];
    uint64_t f0x44e8_64; /* pointer */
    uint64_t f0x44f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138d720_0) == 17656, "");

struct s_14138d720_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14138d720_34 * */
    uint64_t f0x8_64; /* struct s_14138d720_36 * */
    uint64_t f0x10_64; /* struct s_14138d720_37 * */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138d720_1) == 28, "");

struct s_14138d720_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138d720_32) == 16, "");

struct s_14138d720_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138d720_33) == 12, "");

struct s_14138d720_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138d720_34) == 16, "");

struct s_14138d720_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138d720_35) == 12, "");

struct s_14138d720_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138d720_36) == 12, "");

struct s_14138d720_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138d720_37) == 12, "");

// 0x14138d720 sub_14138d720 (297 bytes)
// likely: the result (heuristic)
struct s_14138d720_1 *sub_14138d720(struct s_14138d720_0 *a1, struct s_14138d720_1 *a2, void *a3)
{
    uint64_t v1, v4, v5, v18;
    void *v2, *v3, *v7, *v10;
    struct s_14138d720_32 *v6;
    struct s_14138d720_33 *v8;
    struct s_14138d720_34 *v9;
    struct s_14138d720_35 *v11;
    struct s_14138d720_36 *v12;
    struct s_14138d720_37 *v13;
    uint32_t v14;
    bool v15, v16, v17;

    v1 = a1->f0x44f0_64;
    if (v1 != 0) {
        v2 = (void *)a1->f0x44e8_64;
        v3 = v2 + 8;
        v4 = 0;
        do {
            if (*(uint64_u *)v3 != (uint64_t)a3) goto continue_14138d755;
            v5 = (v4 << 5) + (uint64_t)v2;
            v6 = *(ptr_u *)v5;
            if (v6 != NULL) {
                v6->f0x8_64 = v6->f0x8_64 + 1;
            }
            v7 = (void *)(v5 + 8);
            v8 = *(ptr_u *)v7;
            v9 = *(ptr_u *)v5;
            if (v8 != NULL) {
                v8->f0x8_32 = v8->f0x8_32 + 1;
            }
            v10 = (void *)(v5 + 16);
            v11 = *(ptr_u *)v10;
            v12 = *(ptr_u *)v7;
            if (v11 != NULL) {
                v11->f0x8_32 = v11->f0x8_32 + 1;
            }
            v13 = *(ptr_u *)v10;
            v14 = *(uint32_u *)(v5 + 24);
            sub_14138d5f0((void *)a1 + 0x44e8, v4);
            v15 = v9 == NULL;
            if (!v15) {
                v9->f0x8_64 = v9->f0x8_64 + 1;
            }
            a2->f0x0_64 = (uint64_t)v9;
            v16 = v12 == NULL;
            if (!v16) {
                v12->f0x8_32 = v12->f0x8_32 + 1;
            }
            a2->f0x8_64 = (uint64_t)v12;
            v17 = v13 == NULL;
            if (!v17) {
                v13->f0x8_32 = v13->f0x8_32 + 1;
            }
            a2->f0x10_64 = (uint64_t)v13;
            a2->f0x18_32 = v14;
            if (!v17) {
                sub_14135f720(v13);
            }
            if (!v16) {
                sub_14135f720(v12);
            }
            if (!v15) {
                v18 = v9->f0x8_64;
                v9->f0x8_64 = v18 - 1;
                if (v18 == 1) {
                    sub_1413793c0(v9);
                }
            }
            return a2;
        continue_14138d755:
            v4 = v4 + 1;
            v3 = v3 + 32;
        } while (v4 < v1);
    }
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    a2->f0x10_64 = 0;
    a2->f0x18_32 = 0xffffffff;
    return a2;
}
