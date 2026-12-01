/* sub_14152c5c0 @ 0x14152c5c0
 * 128 bytes, 3 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14152c5f7 sub_1414d6820
 *   0x14152c616 (indirect)
 *   0x14152c625 sub_1414e77a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14152c5c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14152c5c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152c5c0_0) == 40, "");

struct class_14201b090; /* likely: a class, its layout is in types.h */

struct s_14152c5c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14152c5c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152c5c0_32) == 48, "");

struct s_14152c5c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152c5c0_33) == 32, "");

struct s_1414d6820_0; /* likely: accessed elsewhere (types.h) */

// 0x14152c5c0 sub_14152c5c0 (128 bytes)
// likely: that there is no result (heuristic)
void sub_14152c5c0(struct s_14152c5c0_0 *a1, void *a2, struct class_14201b090 *a3)
{
    struct s_14152c5c0_32 *v1;
    void *v2;
    uint64_t v3;
    struct s_1414d6820_0 *v4;
    uint8_t local_28;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)a2;
    v2 = (void *)a1->f0x20_64;
    shadow_0 = 0;
    v3 = *(uint64_u *)(v1->f0x28_64 + 24);
    v4 = (struct s_1414d6820_0 *)sub_1414d6820(&local_28, a3);
    VTCALL(v2, 10)((void *)a1 + 32, a2, v3 + 928, v4, &shadow_0) /* likely */;
    if (local_28 >= 5) {
        sub_1414e77a0(&local_28);
    }
    return;
}
