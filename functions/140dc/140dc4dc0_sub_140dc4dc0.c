/* sub_140dc4dc0 @ 0x140dc4dc0
 * 159 bytes, 5 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc4dec sub_1402d7bd0
 *   0x140dc4e0c sub_140324c10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140dc4dc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dc4dc0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[20];
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc4dc0_1) == 40, "");

struct s_140dc4dc0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc4dc0_0) == 16, "");

// 0x140dc4dc0 sub_140dc4dc0 (159 bytes)
// likely: that there is no result (heuristic)
void sub_140dc4dc0(struct s_140dc4dc0_0 *a1, struct s_140dc4dc0_1 *a2)
{
    int32_t v1, v2, v3;
    uint64_t v4, v5, v6;
    void *v7;

    v1 = a1->f0x8_32;
    v2 = v1 + 1;
    a1->f0x8_32 = v2;
    v3 = a1->f0xc_32;
    if (v2 > v3) {
        v4 = sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 40);
        a1->f0xc_32 = v4;
        v5 = a1->f0x0_64;
        if (v5 != 0 || (int32_t)v4 >= 1) {
            a1->f0x0_64 = sub_140324c10(v5, (uint32_t)(v4 * 5) << 3, 8) /* likely */;
        }
    }
    v6 = a1->f0x0_64 + (int64_t)v1 * 40;
    *(uint32_u *)v6 = a2->f0x0_32;
    *(uint128_u *)(v6 + 4) = *(uint128_u *)((void *)a2 + 4);
    v7 = (void *)(v6 + 24);
    *(uint64_u *)v7 = 0;
    *(uint64_u *)v7 = a2->f0x18_64;
    a2->f0x18_64 = 0;
    *(uint32_u *)(v6 + 32) = a2->f0x20_32;
    *(uint32_u *)(v6 + 36) = a2->f0x24_32;
    a2->f0x20_64 = 0;
    return;
}
