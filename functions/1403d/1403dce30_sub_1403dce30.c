/* sub_1403dce30 @ 0x1403dce30
 * 145 bytes, 7 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403dce7c (indirect)
 *   0x1403dce9c sub_140324820
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1403dce30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403dce30_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403dce30_1) == 16, "");

struct s_1403dce30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[108];
    uint32_t f0x74_32;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403dce30_0) == 124, "");

// 0x1403dce30 sub_1403dce30 (145 bytes)
// likely: that there is no result (heuristic)
void sub_1403dce30(struct s_1403dce30_0 *a1, struct s_1403dce30_1 *a2)
{
    uint64_t v1, v6;
    uint32_t v2;
    int32_t v3, v4, v5;

    if ((a1->f0x78_32 >> 22) & 1) {
        v1 = a2->f0x0_64;
        v2 = a1->f0x74_32;
        if ((int32_t)a2->f0x8_32 >= 1) {
            v3 = 0;
            v4 = 0;
            do {
                VCALL(a1, 98)(a1, v3 + v1) /* likely */;
                v5 = v4 + 1;
                v3 = v3 + v2;
                v4 = v5;
            } while (v4 < (int32_t)a2->f0x8_32);
        }
    }
    a2->f0x8_64 = 0;
    v6 = a2->f0x0_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        a2->f0x0_64 = 0;
    }
    return;
}
