/* sub_1413f85e0 @ 0x1413f85e0
 * 139 bytes, 12 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f8602 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413f85e0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413f85e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1413f85e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f85e0_0) == 48, "");

struct s_1413f85e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64; /* pointer */
    uint8_t f0x40_8;
    uint8_t f0x41_8;
    uint8_t f0x42_8;
    uint8_t f0x43_8;
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f85e0_32) == 69, "");

// 0x1413f85e0 sub_1413f85e0 (139 bytes)
// likely: the result (heuristic)
uint64_t sub_1413f85e0(struct s_1413f85e0_0 *a1)
{
    struct s_1413f85e0_32 *v1;
    void *v2;
    uint64_t v3, v4;

    v1 = (struct s_1413f85e0_32 *)a1->f0x28_64;
    v2 = (void *)v1->f0x38_64;
    v3 = VCALL(v2, 10)(v2, (void *)v1 + 65, 2048) /* likely */;
    if ((uint32_t)v3 != 0) {
        v4 = (int32_t)v3;
    } else {
        if (v1->f0x40_8 != (uint8_t)v3) {
            return v3;
        }
        v1->f0x41_8 = 255;
        v1->f0x42_8 = 217;
        v4 = 2;
    }
    if (v1->f0x40_8 != 0 && v4 >= 4) {
        if (v1->f0x41_8 == 255) {
            if (v1->f0x42_8 == 217 && v1->f0x43_8 == 255) {
                if (v1->f0x44_8 == 216) {
                    v1->f0x42_8 = 216;
                    v1->f0x44_8 = 217;
                }
            }
        }
    }
    v1->f0x0_64 = (uint64_t)&v1->f0x41_8;
    v1->f0x8_64 = v4;
    v1->f0x40_8 = 0;
    return (v3 & 0xffffffffffffff00) | 1;
}
