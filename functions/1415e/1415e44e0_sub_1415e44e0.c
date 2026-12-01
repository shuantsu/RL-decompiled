/* sub_1415e44e0 @ 0x1415e44e0
 * 122 bytes, 3 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415e44fa sub_1413c4780
 *   0x1415e452d sub_1413c4780
 *   0x1415e453a sub_1413c4ac0
 *   0x1415e454a sub_1413c5580
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142021c00 "Windows"
 *   0x142043ac0 "Scaleform "
 * interface:
 *   signature: void sub_1415e44e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415e44e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415e44e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e44e0_0) == 48, "");

struct s_1415e44e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415e44e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e44e0_32) == 136, "");

struct s_1415e44e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415e44e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e44e0_33) == 24, "");

struct s_1415e44e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1415e44e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e44e0_34) == 512, "");

struct s_1415e44e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e44e0_35) == 92, "");

struct s_1415e44e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e44e0_36) == 28, "");

// 0x1415e44e0 sub_1415e44e0 (122 bytes)
// likely: that there is no result (heuristic)
void sub_1415e44e0(struct s_1415e44e0_0 *a1, void *a2)
{
    struct s_1415e44e0_35 *v1;
    struct s_1415e44e0_36 *v2;
    uint32_t v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    sub_1413c4780(a2, "Scaleform ");
    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504);
    shadow_0 = (uint64_t)v1 + 64;
    v1->f0x58_32 = v1->f0x58_32 + 1;
    sub_1413c4780(&shadow_0, "Windows");
    sub_1413c4ac0(a2, &shadow_0);
    v2 = (struct s_1415e44e0_36 *)shadow_0;
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_1413c5580(v2);
    }
    return;
}
