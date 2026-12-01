/* sub_140ebc560 @ 0x140ebc560
 * 245 bytes, 5 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ebc58c sub_1402d7bd0
 *   0x140ebc5ab sub_140324c10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ebc560(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ebc560_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebc560_0) == 16, "");

struct s_140ebc560_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebc560_1) == 60, "");

// 0x140ebc560 sub_140ebc560 (245 bytes)
// likely: that there is no result (heuristic)
void sub_140ebc560(struct s_140ebc560_0 *a1, struct s_140ebc560_1 *a2)
{
    int32_t v1, v2, v3, v4;
    uint64_t v5, v6;
    void *v7;
    uint32_t v8, v9;

    v1 = a1->f0x8_32;
    v2 = a1->f0xc_32;
    v3 = v1 + 1;
    a1->f0x8_32 = v3;
    if (v3 > v2) {
        v4 = (uint32_t)sub_1402d7bd0((uint32_t)v3, (uint32_t)v2, 64);
        a1->f0xc_32 = v4;
        v5 = a1->f0x0_64;
        if (v5 != 0 || v4 >= 1) {
            a1->f0x0_64 = sub_140324c10(v5, (uint32_t)(v4 << 6), 8) /* likely */;
        }
    }
    v6 = ((int64_t)v1 << 6) + a1->f0x0_64;
    *(uint32_u *)v6 = a2->f0x0_32;
    *(uint32_u *)(v6 + 4) = a2->f0x4_32;
    *(uint32_u *)(v6 + 8) = a2->f0x8_32;
    *(uint32_u *)(v6 + 12) = a2->f0xc_32;
    v7 = (void *)(v6 + 56);
    v8 = *(uint32_u *)v7;
    *(uint64_u *)(v6 + 16) = a2->f0x10_64;
    *(uint32_u *)(v6 + 24) = a2->f0x18_32;
    *(uint64_u *)(v6 + 28) = a2->f0x1c_64;
    *(uint32_u *)(v6 + 36) = a2->f0x24_32;
    *(uint64_u *)(v6 + 40) = a2->f0x28_64;
    *(uint32_u *)(v6 + 48) = a2->f0x30_32;
    *(uint32_u *)(v6 + 52) = a2->f0x34_32;
    v9 = ((v8 ^ a2->f0x38_32) & 1) ^ *(uint32_u *)v7;
    *(uint32_u *)v7 = v9;
    *(uint32_u *)v7 = ((v9 ^ a2->f0x38_32) & 2) ^ v9;
    return;
}
