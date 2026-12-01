/* sub_141776c20 @ 0x141776c20
 * 301 bytes, 10 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141776c48 (indirect)
 *   0x141776c79 (indirect)
 *   0x141776c9d (indirect)
 *   0x141776cc1 (indirect)
 *   0x141776ce5 (indirect)
 *   0x141776cf9 sub_141776e10
 *   0x141776d0e sub_141776e10
 *   0x141776d23 sub_141776e10
 *   0x141776d38 sub_141776e10
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141776c20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141776c20_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141776c20_1) == 36, "");

// 0x141776c20 sub_141776c20 (301 bytes)
// likely: the result (heuristic)
int8_t sub_141776c20(void *a1, struct s_141776c20_1 *a2)
{
    void *v1, *v2, *v3, *v4, *v5;
    bool v6;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)a1;
    shadow_0 = a2->f0x0_32;
    if ((uint32_t)VTCALL(v1, 3)(a1, &shadow_0, 4) /* likely */ != 4) {
        return 0;
    }
    v2 = *(ptr_u *)a1;
    shadow_0 = a2->f0x4_32;
    if ((uint32_t)VTCALL(v2, 3)(a1, &shadow_0, 4) /* likely */ != 4) {
        return 0;
    }
    v3 = *(ptr_u *)a1;
    shadow_0 = a2->f0x8_32;
    if ((uint32_t)VTCALL(v3, 3)(a1, &shadow_0, 4) /* likely */ != 4) {
        return 0;
    }
    v4 = *(ptr_u *)a1;
    shadow_0 = a2->f0xc_32;
    if ((uint32_t)VTCALL(v4, 3)(a1, &shadow_0, 4) /* likely */ != 4) {
        return 0;
    }
    v5 = *(ptr_u *)a1;
    shadow_0 = a2->f0x10_32;
    if ((uint32_t)VTCALL(v5, 3)(a1, &shadow_0, 4) /* likely */ != 4) {
        return 0;
    }
    if ((uint8_t)sub_141776e10(a1, a2->f0x14_32) != 0) {
        if ((uint8_t)sub_141776e10(a1, a2->f0x18_32) != 0) {
            if ((uint8_t)sub_141776e10(a1, a2->f0x1c_32) != 0) {
                v6 = (uint8_t)sub_141776e10(a1, a2->f0x20_32) != 0;
                return v6;
            }
        }
    }
    return 0;
}
