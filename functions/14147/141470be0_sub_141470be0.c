/* sub_141470be0 @ 0x141470be0
 * 225 bytes, 8 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141470c19 sub_1413631d0
 *   0x141470c40 sub_1413631d0
 *   0x141470c57 sub_141372750
 *   0x141470c93 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141470be0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141470be0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141470be0_0) == 57, "");

// 0x141470be0 sub_141470be0 (225 bytes)
// likely: the result (heuristic)
struct s_141470be0_0 *sub_141470be0(struct s_141470be0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v5, v7, v8, v9;
    uint32_t v3, v4, v6;
    void *v10;

    v1 = a5;
    v2 = a6;
    a1->f0x0_32 = a2;
    a1->f0x8_32 = a3;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x4_32 = a4 != 0 ? a4 : a2;
    v3 = (uint32_t)sub_1413631d0(a2) * a3;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_8 = 0;
    a1->f0x20_64 = (uint64_t)v3 >> 3;
    v4 = a1->f0x4_32;
    if (a1->f0x0_32 != v4) {
        v5 = sub_1413631d0(v4);
        v6 = a1->f0x0_32;
        a1->f0x28_64 = (uint64_t)((uint32_t)v5 * a3) >> 3;
        v7 = sub_141372750(a1->f0x4_32, v6);
        a1->f0x30_64 = v7;
        if (v7 == 0) {
            return a1;
        }
    }
    v8 = (a1->f0x20_64 + 16) & 0xfffffffffffffff0;
    v9 = a1->f0x28_64 + v8;
    if (v9 > v2) {
        v10 = *(ptr_u *)&g_14251f348;
        v1 = VCALL(v10, 10)(v10, v9, 0) /* likely */;
        a1->f0x38_8 = 1;
    }
    a1->f0x10_64 = v1;
    if (a1->f0x30_64 == 0) {
        return a1;
    }
    a1->f0x18_64 = v1 + v8;
    return a1;
}
