/* sub_1406436d0 @ 0x1406436d0
 * 245 bytes, 5 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140643736 (indirect)
 *   0x140643746 sub_14058f830
 *   0x1406437b1 sub_140324c10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_1406436d0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1406340a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1406436d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1406436d0_32 * */
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint64_t f0x34_64;
    uint64_t f0x3c_64;
    uint64_t f0x44_64;
    uint64_t f0x4c_64;
    uint64_t f0x54_64;
    uint64_t f0x5c_64;
    uint64_t f0x64_64;
    uint64_t f0x6c_64;
    uint64_t f0x74_64;
    uint64_t f0x7c_64;
    uint64_t f0x84_64;
    uint64_t f0x8c_64;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406436d0_0) == 156, "");

struct s_1406436d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406436d0_32) == 268, "");

// 0x1406436d0 sub_1406436d0 (245 bytes)
// likely: that there is no result (heuristic)
void sub_1406436d0(struct s_1406436d0_0 *a1, uint32_t a2)
{
    void *v1;
    int32_t v2, v4;
    struct s_1406436d0_32 *v3;
    uint64_t v5;

    a1->f0x30_32 = a2;
    a1->f0x98_32 = 0;
    a1->f0x1c_32 = 0xffffffff;
    a1->f0x34_64 = 0;
    a1->f0x3c_64 = 0;
    a1->f0x44_64 = 0;
    a1->f0x4c_64 = 0;
    a1->f0x54_64 = 0;
    a1->f0x5c_64 = 0;
    a1->f0x64_64 = 0;
    a1->f0x6c_64 = 0;
    a1->f0x74_64 = 0;
    a1->f0x20_32 = 0xffffffff;
    a1->f0x24_32 = 0xffffffff;
    v1 = *(ptr_u *)&g_1424f43b0;
    a1->f0x18_32 = (uint32_t)VCALL(v1, 31)(v1, (void *)a1 + 28, (void *)a1 + 32, (void *)a1 + 36) /* likely */;
    a1->f0x28_32 = 0x300000;
    v2 = (int32_t)sub_14058f830() / 10;
    a1->f0x2c_32 = v2 < 2 ? 1 : v2;
    v3 = (struct s_1406436d0_32 *)a1->f0x0_64;
    a1->f0x7c_64 = 0;
    a1->f0x8c_64 = 0;
    a1->f0x84_64 = 0;
    a1->f0x94_32 = 0;
    v4 = v3->f0x108_32;
    a1->f0x10_32 = 0;
    if (a1->f0x14_32 != (uint32_t)v4) {
        a1->f0x14_32 = v4;
        v5 = a1->f0x8_64;
        if (v5 != 0 || v4 >= 1) {
            a1->f0x8_64 = sub_140324c10(v5, (uint32_t)(v4 << 3), 8) /* likely */;
        }
    }
    return;
}
