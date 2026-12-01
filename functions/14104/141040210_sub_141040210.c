/* sub_141040210 @ 0x141040210
 * 283 bytes, 7 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141040283 (indirect)
 *   0x1410402d4 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141040210(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141040210_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[72];
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint32_t f0x58_32;
            uint8_t f0x5c_8;
            uint8_t _pad_0x5d[3];
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint64_t f0x78_64;
            uint64_t f0x80_64;
            uint8_t f0x88_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[112];
            uint64_t f0x70_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141040210_1) == 137, "");

struct s_141040210_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t f0x5c_8;
    uint8_t _pad_0x5d[3];
    uint64_t f0x60_64; /* pointer */
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint64_t f0x78_64; /* pointer */
    uint64_t f0x80_64;
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141040210_0) == 137, "");

// 0x141040210 sub_141040210 (283 bytes)
// likely: that there is no result (heuristic)
void sub_141040210(struct s_141040210_0 *a1, struct s_141040210_1 *a2)
{
    uint64_t v1, v4;
    void *v2, *v3, *v5;
    uint8_t v6;

    *(uint128_u *)((void *)a1 + 8) = *(uint128_u *)((void *)a2 + 8);
    *(uint128_u *)((void *)a1 + 24) = *(uint128_u *)((void *)a2 + 24);
    *(uint128_u *)((void *)a1 + 40) = *(uint128_u *)((void *)a2 + 40);
    *(uint128_u *)((void *)a1 + 56) = *(uint128_u *)((void *)a2 + 56);
    a1->f0x48_64 = a2->f0x48_64;
    a1->f0x50_64 = a2->f0x50_64;
    a1->f0x58_32 = a2->f0x58_32;
    a1->f0x5c_8 = a2->f0x5c_8;
    v1 = a1->f0x68_64;
    if (v1 == 0) {
        v2 = (void *)a1 + 116;
    } else {
        v3 = (void *)a1->f0x60_64;
        a1->f0x70_32 = 0;
        VCALL(v3, 2)(v3, v1) /* likely */;
        a1->f0x68_64 = 0;
        a1->f0x74_32 = 0;
        v2 = (void *)a1 + 116;
    }
    a1->f0x68_64 = a2->f0x68_64;
    a1->f0x60_64 = a2->f0x60_64;
    a1->f0x70_32 = a2->f0x70_32;
    *(uint32_u *)v2 = a2->f0x74_32;
    a2->f0x68_64 = 0;
    a2->f0x70_64 = 0;
    v4 = a1->f0x80_64;
    if (v4 != 0) {
        if (a1->f0x88_8 != 0) {
            v5 = (void *)a1->f0x78_64;
            VCALL(v5, 2)(v5, v4) /* likely */;
            a1->f0x88_8 = 0;
        }
    }
    a1->f0x80_64 = 0;
    a1->f0x80_64 = a2->f0x80_64;
    a1->f0x78_64 = a2->f0x78_64;
    v6 = a2->f0x88_8;
    a2->f0x80_64 = 0;
    a1->f0x88_8 = v6;
    a2->f0x88_8 = 0;
    return;
}
