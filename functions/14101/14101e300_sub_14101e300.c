/* sub_14101e300 @ 0x14101e300
 * 119 bytes, 4 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14101e336 sub_14101f6e0
 *   0x14101e367 sub_141020af0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14101e300(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14101e300_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101e300_0) == 16, "");

struct s_14101bf70_1; /* likely: accessed elsewhere (types.h) */

struct s_14101e300_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14101f6e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101e300_32) == 40, "");

struct s_14101f6e0_0; /* likely: accessed elsewhere (types.h) */

// 0x14101e300 sub_14101e300 (119 bytes)
// likely: that there is no result (heuristic)
void sub_14101e300(struct s_14101e300_0 *a1, void *a2, struct s_14101bf70_1 *a3)
{
    void *v1, *v4;
    uint64_t v2;
    struct s_14101f6e0_0 *v3;
    struct s_14101e300_32 *v5;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a1->f0x8_64;
    v2 = *(uint64_u *)a1->f0x0_64 + (uint64_t)*(uint16_u *)a2 * 40;
    v3 = *(ptr_u *)(*(uint64_u *)v1 + 32);
    if (v3 == NULL) {
        v4 = (void *)(v2 + 32);
    } else {
        v4 = (void *)sub_14101f6e0(v3, shadow_0, a3);
    }
    v5 = *(ptr_u *)v1;
    shadow_1 = *(uint32_u *)v4;
    sub_141020af0(v5, a3, &shadow_1, shadow_0, 0, 0, 0);
    return;
}
