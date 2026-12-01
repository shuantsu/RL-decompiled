/* sub_141862d20 @ 0x141862d20
 * 144 bytes, 4 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141862d49 sub_1418f4c10
 *   0x141862d56 (indirect)
 *   0x141862d65 (indirect)
 *   0x141862d87 sub_1418560e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142090f50 "Invalid handle/type combination: %s\n"
 *   0x142091860 "PxdFluidGetVec"
 * interface:
 *   signature: i64@rax sub_141862d20(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141862d20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141862d20_0) == 12, "");

struct s_141862d20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141862d20_32) == 12, "");

// 0x141862d20 sub_141862d20 (144 bytes)
// likely: the result (heuristic)
struct s_141862d20_0 *sub_141862d20(struct s_141862d20_0 *a1, uint32_t a2, uint64_t a3)
{
    void *v1, *v2;
    uint64_t v3;
    uint32_t v4;
    struct s_141862d20_32 *v5;
    uint8_t local_18[12];

    *(uint32_u *)local_18 = 0;
    *(uint64_u *)&local_18[4] = 0;
    v1 = (void *)sub_1418f4c10(a2);
    v2 = (void *)VCALL(v1, 15)(v1, a2, a3) /* likely */;
    if ((uint32_t)a3 != 13) {
        sub_1418560e0(1, "Invalid handle/type combination: %s\n", "PxdFluidGetVec", __noarg);
        v3 = *(uint64_u *)local_18;
        v4 = *(uint32_u *)&local_18[8];
    } else {
        v5 = (struct s_141862d20_32 *)VCALL(v2, 29)(v2) /* likely */;
        v3 = v5->f0x0_64;
        v4 = v5->f0x8_32;
    }
    a1->f0x0_64 = v3;
    a1->f0x8_32 = v4;
    return a1;
}
