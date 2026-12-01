/* sub_1416c27e0 @ 0x1416c27e0
 * 91 bytes, 4 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c2812 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416c27e0(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416c2620_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1416c27e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* struct s_1416c27e0_32 * */
    uint8_t _pad_0x128[256];
    uint64_t f0x228_64;
    uint8_t _pad_0x230[8];
    uint64_t f0x238_64;
    uint8_t _pad_0x240[196];
    uint32_t f0x304_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c27e0_0) == 776, "");

struct s_1416c27e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c27e0_32) == 112, "");

// 0x1416c27e0 sub_1416c27e0 (91 bytes)
// likely: the result (heuristic)
int32_t sub_1416c27e0(struct s_1416c27e0_0 *a1)
{
    uint64_t v1, v2;
    struct s_1416c27e0_32 *v3;

    v1 = a1->f0x228_64;
    if (v1 != 0) {
        v2 = a1->f0x238_64;
        if (v1 >= v2) {
            v3 = (struct s_1416c27e0_32 *)a1->f0x120_64;
            ((fn_t)v3->f0x68_64)(v3, v2, v1, (void *)a1 + 768) /* likely */;
            a1->f0x238_64 = a1->f0x228_64;
            return a1->f0x304_32;
        }
    }
    return a1->f0x304_32;
}
