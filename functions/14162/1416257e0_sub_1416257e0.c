/* sub_1416257e0 @ 0x1416257e0
 * 212 bytes, 14 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141625818 sub_1416258c0
 *   0x141625893 sub_1413c9320
 *   0x14162589a NaN
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1416257e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141550d00_2 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1416257e0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416257e0_0) == 24, "");

// 0x1416257e0 sub_1416257e0 (212 bytes)
// likely: the result (heuristic)
void *sub_1416257e0(struct s_1416257e0_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint128_t v2;

    v1 = a1->f0x0_32 & 0x1f;
    if (v1 == 0) {
        NaN(/*out xmm0*/ &v2);
    } else {
        if (v1 != 1) {
            if (v1 == 2) {
                *(uint64_u *)a3 = v_sitof32to64x2((uint64_t)a1->f0x10_32);
                *(uint8_t *)a2 = 1;
                return a2;
            }
            if (v1 == 3) {
                *(double_u *)a3 = (double)(int64_t)(uint64_t)a1->f0x10_32;
                *(uint8_t *)a2 = 1;
                return a2;
            }
            if (v1 == 4) {
                *(uint64_u *)a3 = a1->f0x10_64;
                *(uint8_t *)a2 = 1;
                return a2;
            }
            sub_1416258c0(a1, a2, a3, v1) /* likely */;
            return a2;
        }
        if (a1->f0x10_8 == 0) {
            sub_1413c9320(/*out xmm0*/ &v2);
        } else {
            v2 = 0x3ff0000000000000;
        }
    }
    *(uint64_u *)a3 = v2;
    *(uint8_t *)a2 = 1;
    return a2;
}
