/* sub_1406f8fb0 @ 0x1406f8fb0
 * 300 bytes, 14 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406f8fc0 _fpclass (import)
 *   0x1406f8fd9 _fpclass (import)
 *   0x1406f8ff2 _fpclass (import)
 *   0x1406f900b _fpclass (import)
 *   0x1406f9024 _fpclass (import)
 *   0x1406f903d _fpclass (import)
 *   0x1406f9056 _fpclass (import)
 *   0x1406f906b _fpclass (import)
 *   0x1406f9080 _fpclass (import)
 *   0x1406f9095 _fpclass (import)
 *   0x1406f90aa _fpclass (import)
 *   0x1406f90bf _fpclass (import)
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1406f8fb0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406f8fb0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f8fb0_0) == 48, "");

// 0x1406f8fb0 sub_1406f8fb0 (300 bytes)
// likely: the result (heuristic)
int8_t sub_1406f8fb0(struct s_1406f8fb0_0 *a1)
{
    if (((uint32_t)_fpclass(v_fconvert32to64x2((uint64_t)a1->f0x0_32)) /* likely */ & 0x207) != 0) {
        return 0;
    }
    if (((uint32_t)_fpclass(v_fconvert32to64x2((uint64_t)a1->f0x4_32)) /* likely */ & 0x207) != 0) {
        return 0;
    }
    if (((uint32_t)_fpclass(v_fconvert32to64x2((uint64_t)a1->f0x8_32)) /* likely */ & 0x207) != 0) {
        return 0;
    }
    if (((uint32_t)_fpclass(v_fconvert32to64x2((uint64_t)a1->f0xc_32)) /* likely */ & 0x207) != 0) {
        return 0;
    }
    if (((uint32_t)_fpclass(v_fconvert32to64x2((uint64_t)a1->f0x10_32)) /* likely */ & 0x207) != 0) {
        return 0;
    }
    if (((uint32_t)_fpclass(v_fconvert32to64x2((uint64_t)a1->f0x14_32)) /* likely */ & 0x207) != 0) {
        return 0;
    }
    if (((uint32_t)_fpclass(v_fconvert32to64x2((uint64_t)a1->f0x18_32)) /* likely */ & 0x207) != 0) {
        return 0;
    }
    if (((uint32_t)_fpclass(v_fconvert32to64x2((uint64_t)a1->f0x1c_32)) /* likely */ & 0x207) != 0) {
        return 0;
    }
    if (((uint32_t)_fpclass(v_fconvert32to64x2((uint64_t)a1->f0x20_32)) /* likely */ & 0x207) != 0) {
        return 0;
    }
    if (((uint32_t)_fpclass(v_fconvert32to64x2((uint64_t)a1->f0x24_32)) /* likely */ & 0x207) == 0) {
        if (((uint32_t)_fpclass(v_fconvert32to64x2((uint64_t)a1->f0x28_32)) /* likely */ & 0x207) == 0) {
            if (((uint32_t)_fpclass(v_fconvert32to64x2((uint64_t)a1->f0x2c_32)) /* likely */ & 0x207) == 0) {
                return 1;
            }
        }
    }
    return 0;
}
