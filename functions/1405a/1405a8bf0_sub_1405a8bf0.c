/* sub_1405a8bf0 @ 0x1405a8bf0
 * 140 bytes, 6 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405a8c6a sub_140324820
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1405a8bf0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405a8bf0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405a8bf0_0) == 16, "");

struct s_1405a8bf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[636];
    uint32_t f0x27c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405a8bf0_32) == 640, "");

struct s_1405a8bf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint32_t f0x298_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405a8bf0_33) == 668, "");

struct s_1405a8bf0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1324];
    uint32_t f0x52c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405a8bf0_34) == 1328, "");

// 0x1405a8bf0 sub_1405a8bf0 (140 bytes)
// likely: that there is no result (heuristic)
void sub_1405a8bf0(struct s_1405a8bf0_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v4, v5, v7;
    uint32_t v6;

    v1 = a1->f0x8_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = v2 + a1->f0x0_64;
            v5 = *(uint64_u *)v4 + 636;
            v6 = *(uint32_u *)v5;
            *(uint32_u *)v5 = (((*(uint32_u *)(v4 + 8) << 2) ^ v6) & 4) ^ v6;
            *(uint32_u *)(*(uint64_u *)v4 + 664) = *(uint32_u *)(v4 + 12);
            *(uint32_u *)(*(uint64_u *)v4 + 1324) = *(uint32_u *)(v4 + 16);
            v2 = v2 + 24;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    a1->f0x8_64 = 0;
    v7 = a1->f0x0_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        a1->f0x0_64 = 0;
    }
    return;
}
