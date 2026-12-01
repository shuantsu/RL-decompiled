/* sub_14152f720 @ 0x14152f720
 * 165 bytes, 7 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14152f776 sub_1415245a0
 *   0x14152f7a5 (indirect)
 *   0x14152f7b5 sub_1414e77a0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14152f720(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14152f720_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14152f720_32 * */
    uint64_t f0x8_64; /* struct s_1415245a0_1 * */
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152f720_2) == 17, "");

struct s_14152f720_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152f720_32) == 28, "");

struct s_1415245a0_1; /* likely: accessed elsewhere (types.h) */

struct s_14152f720_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14152f720_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152f720_33) == 48, "");

struct s_14152f720_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152f720_34) == 32, "");

// 0x14152f720 sub_14152f720 (165 bytes)
// likely: that there is no result (heuristic)
void sub_14152f720(void *a1, void *a2, struct s_14152f720_2 *a3)
{
    struct s_14152f720_32 *v1;
    struct s_1415245a0_1 *v2;
    uint8_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint8_t local_10;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_14152f720_32 *)a3->f0x0_64;
    shadow_0 = 3;
    local_28 = 8;
    local_10 = 0;
    local_20 = (uint64_t)v1;
    if (v1 != NULL) {
        v1->f0x18_32 = v1->f0x18_32 + 1;
        v1->f0x18_32 = v1->f0x18_32 & 0x8fffffff;
    }
    v2 = (struct s_1415245a0_1 *)a3->f0x8_64;
    local_18 = 0;
    if (v2 != NULL) {
        sub_1415245a0(&local_20, v2, a3->f0x10_8 & 1);
    }
    VCALL(a1, 10)(a1, a2, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)a2 + 40) + 24) + 952, &local_28, &shadow_0) /* likely */;
    if (local_28 >= 5) {
        sub_1414e77a0(&local_28);
    }
    return;
}
