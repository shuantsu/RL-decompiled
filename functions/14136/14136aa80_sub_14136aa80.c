/* sub_14136aa80 @ 0x14136aa80
 * 189 bytes, 9 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136aaf6 (indirect)
 *   0x14136ab28 sub_14136a9e0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420089b8 g_1420089b8 stored
 * interface:
 *   signature: i32@rax sub_14136aa80(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14136aa80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint8_t _pad_0x60[56];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[20];
    uint64_t f0xb0_64; /* struct s_14136aa80_32 * */
    uint64_t f0xb8_64; /* struct s_14136a9e0_2 * */
    uint8_t f0xc0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136aa80_1) == 193, "");

struct s_14136aa80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136aa80_32) == 24, "");

struct s_14136a9e0_2; /* likely: accessed elsewhere (types.h) */

// 0x14136aa80 sub_14136aa80 (189 bytes)
// likely: the result (heuristic)
int32_t sub_14136aa80(uint64_t a1, struct s_14136aa80_1 *a2, uint8_t a3)
{
    uint64_t rax; // = rax at entry
    uint64_t v1, v3;
    void *v2;
    uint32_t v4;
    struct s_14136a9e0_2 *v5;
    uint8_t local_58[48];
    uint32_t local_28;

    if (a2 == NULL || a2->f0xc0_8 != 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    if (a2->f0xb8_64 == 0) {
        v1 = *(uint64_u *)(a2->f0xb0_64 + 16);
        v2 = (void *)a2->f0x58_64;
        v3 = a2->f0x98_32;
        local_28 = 4;
        VCALL(v2, 3)(v2, a2, local_58, v3, &g_1420089b8, a2, a1, v1, a3) /* likely */;
        v4 = local_28;
        if (v4 == 0) {
            return v4;
        }
        if (v4 != 3) {
            rax = v4;
            return (rax & 0xffffffffffffff00) | 1;
        }
        rax = v4;
    }
    v5 = (struct s_14136a9e0_2 *)a2->f0xb8_64;
    if (v5 != NULL) {
        sub_14136a9e0(__noarg, 1, v5, /*out rax*/ &rax);
    }
    return (rax & 0xffffffffffffff00) | 1;
}
