/* sub_141120080 @ 0x141120080
 * 248 bytes, 9 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411200a0 sub_141123280
 *   0x1411200cf sub_141123460
 *   0x1411200e1 (indirect)
 *   0x1411200f2 sub_141124330
 *   0x141120100 sub_141123460
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142398520 g_142398520 read 8
 * interface:
 *   signature: i64@rax sub_141120080(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141120080_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[24];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64; /* pointer */
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141120080_32) == 96, "");

// 0x141120080 sub_141120080 (248 bytes)
// likely: the result (heuristic)
void *sub_141120080(uint64_t a1, int64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    int32_t v1, v2;
    struct s_141120080_32 *v3;
    int64_t v4;

    v1 = a6;
    v2 = a5;
    sub_141123280();
    if (a3 == 0) {
        v3 = (struct s_141120080_32 *)((fn_t)*(uint64_u *)&g_142398520)((int64_t)v2, 16) /* likely */;
        if (v3 == NULL) {
            sub_141124330((int64_t)v2);
        }
        sub_141123460(v3, 160) /* likely */;
        v3->f0x2c_32 = 1;
        v4 = v2;
    } else {
        v4 = a4 - 16;
        if (v4 < v2) {
            return NULL;
        }
        v3 = (struct s_141120080_32 *)((a3 + 15) & 0xfffffffffffffff0);
        sub_141123460(v3, 160) /* likely */;
    }
    v3->f0x8_64 = a2 > -1 ? a2 : 4611686018427387903;
    v3->f0x0_64 = 0;
    v3->f0x18_64 = 0;
    v3->f0x28_32 = 0;
    v3->f0x4c_32 = v4;
    v3->f0x20_64 = 0xabadf00dc0cac01a;
    v3->f0x10_64 = 0xffffffffffffffff;
    v3->f0x48_32 = v1;
    v3->f0x50_64 = (uint64_t)v3 + 160;
    v3->f0x58_64 = v4 - v1;
    return (void *)v3;
}
