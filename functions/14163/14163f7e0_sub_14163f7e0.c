/* sub_14163f7e0 @ 0x14163f7e0
 * 132 bytes, 11 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163f7fd (indirect)
 *   0x14163f832 sub_141543270
 *   0x14163f845 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14163f7e0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14163f7e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64; /* struct s_14163f7e0_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163f7e0_0) == 80, "");

struct s_14163f7e0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163f7e0_16) == 36, "");

// 0x14163f7e0 sub_14163f7e0 (132 bytes)
// likely: the result (heuristic)
struct s_14163f7e0_16 *sub_14163f7e0(struct s_14163f7e0_0 *a1)
{
    uint64_t v1;
    struct s_14163f7e0_16 *v2, *v3;
    uint32_t v4;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (a1->f0x48_64 != 0) {
        return (struct s_14163f7e0_16 *)a1->f0x48_64;
    }
    v1 = VCALL(a1, 24)(a1, shadow_0) /* likely */;
    v2 = (struct s_14163f7e0_16 *)a1->f0x48_64;
    v3 = *(ptr_u *)v1;
    if (v3 == v2) {
        VCALL(a1, 23)(a1, a1->f0x48_64) /* likely */;
        return (struct s_14163f7e0_16 *)a1->f0x48_64;
    }
    if (v2 != NULL) {
        if (((uint8_t)(uint64_t)v2 & 1) == 0) {
            v4 = v2->f0x20_32;
            if ((v4 & 0x3fffff) != 0) {
                v2->f0x20_32 = v4 - 1;
                sub_141543270(v2);
            }
        } else {
            a1->f0x48_64 = (uint64_t)v2 - 1;
        }
    }
    a1->f0x48_64 = (uint64_t)v3;
    VCALL(a1, 23)(a1, a1->f0x48_64) /* likely */;
    return (struct s_14163f7e0_16 *)a1->f0x48_64;
}
