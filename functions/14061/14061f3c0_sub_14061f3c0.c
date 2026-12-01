/* sub_14061f3c0 @ 0x14061f3c0
 * 159 bytes, 4 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14061f3e9 sub_140520bc0
 *   0x14061f402 sub_1402e6280
 *   0x14061f423 sub_14060cf80
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c474a8 slot 78, class_141c47798 slot 78
 * vtable slots:
 *   slot 78 of 0x141c474a8 vtable_141c474a8 [code]
 *   slot 78 of 0x141c47798 vtable_141c47798 [code]
 * interface:
 *   signature: i32@rax sub_14061f3c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14061f3c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14061f3c0_32 * */
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061f3c0_1) == 64, "");

struct s_14061f3c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061f3c0_32) == 232, "");

// 0x14061f3c0 sub_14061f3c0 (159 bytes)
// likely: the result (heuristic)
int32_t sub_14061f3c0(uint64_t a1, struct s_14061f3c0_1 *a2)
{
    struct s_14061f3c0_32 *v1;
    void *v2, *v6;
    uint64_t v3, v4, v7;
    int32_t v5;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = (struct s_14061f3c0_32 *)a2->f0x10_64;
    v2 = (void *)v1 + 240;
    v3 = sub_140520bc0(v2, a1);
    if (v3 != 0) {
        v4 = *(uint32_u *)v3;
    } else {
        v5 = (uint32_t)sub_1402e6280((void *)v1 + 224, 8);
        local_20 = v5;
        local_28 = a1;
        sub_14060cf80(v2, shadow_1, &local_28, 0);
        *(uint32_u *)(v5 + v1->f0xe0_64) = 1;
        v4 = v5;
    }
    v6 = (void *)v1->f0xe0_64;
    a2->f0x38_64 = 1;
    v7 = (int32_t)(v4 + 4) + (uint64_t)v6;
    *(uint32_u *)v7 = *(uint32_u *)v7 + 1;
    return 0;
}
