/* sub_1403cb440 @ 0x1403cb440
 * 272 bytes, 10 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403cb46f (indirect)
 *   0x1403cb4bd (indirect)
 *   0x1403cb529 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1403cb440(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403cb440_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[108];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[32];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cb440_0) == 156, "");

// 0x1403cb440 sub_1403cb440 (272 bytes)
// likely: the result (heuristic)
uint64_t sub_1403cb440(struct s_1403cb440_0 *a1, uint32_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    uint64_t v1, v3, v5, v6, v7, v8;
    uint32_t v2, v4;

    v1 = a6;
    v2 = a8;
    v3 = a5;
    v4 = a7;
    if ((int8_t)v4 <= -1) {
        v5 = VCALL(a1, 100)(a1) /* likely */;
        if ((uint32_t)v5 == 0) {
            return v5;
        }
    }
    if ((uint64_t)a4 != v3) {
        v6 = (int32_t)(a2 * a1->f0x74_32 + a1->f0x98_32);
        if ((uint32_t)VCALL(a1, 86)(a1, a4 + v6, v3 == 0 ? 0 : v6 + v3, v4) /* likely */ != 0) {
            return 0;
        }
    }
    v7 = *(uint64_u *)(a1->f0x0_64 + 712);
    if (v3 == 0) {
        v8 = 0;
    } else {
        v8 = (int32_t)a1->f0x98_32 + ((int32_t)(a2 * a1->f0x74_32) + v3);
    }
    ((fn_t)v7)(a1, a3, a4 + (int32_t)(a2 * a1->f0x74_32) + (int32_t)a1->f0x98_32, v8, v1, v4, v2) /* likely */;
    return 1;
}
