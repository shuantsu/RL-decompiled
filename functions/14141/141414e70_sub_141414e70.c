/* sub_141414e70 @ 0x141414e70
 * 136 bytes, 6 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141414eac (indirect)
 *   0x141414ec9 sub_141376750
 *   0x141414eee (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141414e70(i64 a0@rcx, ...)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141414e70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141414e70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141414e70_32) == 32, "");

struct s_141414e70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141414e70_33) == 40, "");

// 0x141414e70 sub_141414e70 (136 bytes)
// likely: the result (heuristic)
uint64_t sub_141414e70(void *a1, ...)
{
    uint64_t rdx; // = rdx at entry
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    uint64_t v1;
    void *v2;
    struct s_141414e70_32 *v3;
    struct s_141414e70_33 *v4;
    uint8_t local_28[24];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = rdx;
    shadow_2 = r8;
    shadow_3 = r9;
    v1 = a1 == NULL ? 0 : (uint64_t)a1 - 32;
    v2 = (void *)((v1 == -32 ? 0 : v1) + 32);
    v3 = (struct s_141414e70_32 *)VCALL(v2, 1)(v2, 0) /* likely */;
    if ((uint8_t)(uint64_t)v3 == 0) {
        return (uint64_t)v3;
    }
    v3 = *(ptr_u *)(v1 + 24);
    v4 = (struct s_141414e70_33 *)v3->f0x18_64;
    if (v4 != NULL) {
        v3 = (struct s_141414e70_32 *)v4->f0x20_64;
        if (v3 == NULL) {
            v3 = (struct s_141414e70_32 *)sub_141376750();
            if (v3 == NULL) {
                return (uint64_t)v3;
            }
        }
        v3 = (struct s_141414e70_32 *)VCALL(v3, 1)(v3, local_28, shadow_1, &shadow_2, 0x24000) /* likely */;
    }
    return (uint64_t)v3;
}
