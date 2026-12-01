/* sub_14108b2c0 @ 0x14108b2c0
 * 251 bytes, 10 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108b348 (indirect)
 *   0x14108b3a5 sub_14108b3c0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518ee0 g_142518ee0 read|addr|indexed 8
 *   0x142518f20 g_142518f20 read|addr|indexed 8
 *   0x142518f38 g_142518f38 read|addr|indexed 8
 * interface:
 *   signature: i64@rax sub_14108b2c0(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14108b2c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[24];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108b2c0_1) == 96, "");

// 0x14108b2c0 sub_14108b2c0 (251 bytes)
// likely: the result (heuristic)
uint64_t sub_14108b2c0(int32_t a1, struct s_14108b2c0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v7, v9, v10;
    struct s_14108b2c0_1 *v6;
    int32_t v8;

    v1 = a2->f0x28_32;
    v2 = a1;
    if (((uint8_t)v1 & 1) == 0) {
        v3 = a2->f0x2c_32;
        v4 = v2 * 1592;
        v5 = v4 + (uint64_t)g_142518f38;
        v6 = (void *)a2 - a2->f0x34_32 * *(uint64_u *)v5;
        v7 = *(uint64_u *)v5;
        if (v7 >= *(uint64_u *)(g_142518f20 + v4)) {
            ((fn_t)*(uint64_u *)(g_142518ee0 + v4))(a2, v3 * v7, a2->f0x58_64, 0) /* likely */;
        }
        a2 = v6;
    } else {
        v3 = a2->f0x2c_32;
        a2->f0x28_32 = v1 | 0xb;
        v4 = v2 * 1592;
    }
    v8 = a2->f0x38_32 - (uint32_t)v3;
    a2->f0x38_32 = v8;
    if (v8 > 0) {
        v9 = (uint32_t)v8;
    } else {
        v10 = *(uint64_u *)(g_142518f38 + v4);
        v9 = sub_14108b3c0((uint32_t)a1, a2, *(uint32_u *)((void *)a2 + (v10 >= *(uint64_u *)(g_142518f20 + v4) ? (uint32_t)44 : 48)) * v10, a2->f0x3c_32, a2->f0x30_32 * v10, a2->f0x58_64);
    }
    return v9;
}
