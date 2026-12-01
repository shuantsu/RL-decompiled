/* sub_140cde010 @ 0x140cde010
 * 145 bytes, 9 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cde043 (indirect)
 *   0x140cde07d (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140cde010(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cde010_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64; /* pointer */
            uint8_t f0x18_8;
            uint8_t _pad_0x19[7];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cde010_1) == 48, "");

struct s_140cde010_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64; /* pointer */
            uint8_t f0x18_8;
            uint8_t _pad_0x19[7];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cde010_0) == 48, "");

// 0x140cde010 sub_140cde010 (145 bytes)
// likely: the result (heuristic)
struct s_140cde010_0 *sub_140cde010(struct s_140cde010_0 *a1, struct s_140cde010_1 *a2)
{
    void *v1, *v3;
    uint64_t v2;

    if ((void *)a1 == a2) {
        return a1;
    }
    if ((a1->f0x18_8 & 0x40) != 0) {
        v1 = (void *)a1->f0x10_64;
        VCALL(v1, 2)(v1, a1, a1->f0x20_64) /* likely */;
        a1->f0x10_64 = 0;
    }
    a1->f0x18_32 = a2->f0x18_32;
    v2 = a2->f0x20_64;
    a1->f0x20_64 = v2;
    a1->f0x28_64 = a2->f0x28_64;
    if ((a2->f0x18_8 & 0x40) != 0) {
        v3 = (void *)a2->f0x10_64;
        a1->f0x10_64 = (uint64_t)v3;
        VCALL(v3, 1)(v3, a1, v2) /* likely */;
    }
    return a1;
}
