/* sub_1413848d0 @ 0x1413848d0
 * 210 bytes, 22 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14138491b sub_14138e2e0
 *   0x141384967 sub_14135f720
 *   0x141384974 sub_14135f720
 *   0x141384988 sub_1413793c0
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413848d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413848d0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413848d0_3) == 12, "");

struct s_1413848d0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413848d0_2) == 16, "");

struct s_1413848d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413848d0_1) == 12, "");

struct s_1413848d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17640];
    uint64_t f0x44e8_64; /* pointer */
    uint64_t f0x44f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413848d0_0) == 17656, "");

// 0x1413848d0 sub_1413848d0 (210 bytes)
// likely: that there is no result (heuristic)
void sub_1413848d0(struct s_1413848d0_0 *a1, struct s_1413848d0_1 *a2, struct s_1413848d0_2 *a3, struct s_1413848d0_3 *a4)
{
    bool v1, v2, v3;
    uint64_t v4, v5;

    v1 = a3 == NULL;
    if (!v1) {
        a3->f0x8_64 = a3->f0x8_64 + 1;
    }
    v2 = a4 == NULL;
    if (!v2) {
        a4->f0x8_32 = a4->f0x8_32 + 1;
    }
    v3 = a2 == NULL;
    if (!v3) {
        a2->f0x8_32 = a2->f0x8_32 + 1;
    }
    sub_14138e2e0((void *)a1 + 0x44e8, (void *)a1 + 0x44e8, a1->f0x44f0_64 + 1);
    v4 = a1->f0x44e8_64 - 32 + (a1->f0x44f0_64 << 5);
    if (v4 != 0) {
        if (!v1) {
            a3->f0x8_64 = a3->f0x8_64 + 1;
        }
        *(ptr_u *)v4 = a3;
        if (!v2) {
            a4->f0x8_32 = a4->f0x8_32 + 1;
        }
        *(ptr_u *)(v4 + 8) = a4;
        if (!v3) {
            a2->f0x8_32 = a2->f0x8_32 + 1;
        }
        *(ptr_u *)(v4 + 16) = a2;
        *(uint32_u *)(v4 + 24) = 0xffffffff;
    }
    if (!v3) {
        sub_14135f720(a2);
    }
    if (!v2) {
        sub_14135f720(a4);
    }
    if (!v1) {
        v5 = a3->f0x8_64;
        a3->f0x8_64 = v5 - 1;
        if (v5 == 1) {
            sub_1413793c0(a3);
        }
    }
    return;
}
