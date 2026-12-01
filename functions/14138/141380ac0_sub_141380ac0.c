/* sub_141380ac0 @ 0x141380ac0
 * 259 bytes, 11 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141380ae8 sub_141374040
 *   0x141380b25 sub_141375120
 *   0x141380b3c sub_1413806e0
 *   0x141380b8a (indirect)
 *   0x141380b98 sub_1413743d0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_141380ac0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141380ac0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141380ac0_0) == 32, "");

struct s_141380ac0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141380ac0_1) == 16, "");

struct s_141380ac0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141380ac0_32) == 16, "");

// 0x141380ac0 sub_141380ac0 (259 bytes)
// likely: the result (heuristic)
int8_t sub_141380ac0(struct s_141380ac0_0 *a1, struct s_141380ac0_1 *a2, void *a3)
{
    void *v1, *v6, *v7, *v8, *v10;
    uint64_t v2, v3, v4;
    int64_t v5;
    uint32_t v9;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (a1->f0x18_64 == 0) {
        return 0;
    }
    sub_141374040(&shadow_0, a3);
    v1 = (void *)a1->f0x18_64;
    shadow_3 = (uint64_t)&shadow_0;
    if (*(uint64_u *)v1 == 0) {
        v2 = 0;
    } else {
        v3 = shadow_0 & 0xfffffffffffffffc;
        v4 = sub_141375120(v3 + 12, *(uint64_u *)v3 & 0x7fffffffffffffff, 5381);
        v5 = sub_1413806e0(v1, &shadow_3, *(uint64_u *)(*(uint64_u *)v1 + 8) & v4);
        if (v5 < 0) {
            v2 = 0;
        } else {
            v2 = *(uint64_u *)v1 + ((v5 * 5 + 4) << 3);
        }
    }
    v6 = (void *)(v2 == 0 ? 0 : v2 + 8);
    v7 = (void *)(shadow_0 & 0xfffffffffffffffc);
    v8 = v7 + 8;
    v9 = *(uint32_u *)v8;
    *(uint32_u *)v8 = v9 - 1;
    if (v9 == 1) {
        v10 = *(ptr_u *)&g_14251f348;
        VCALL(v10, 12)(v10, v7) /* likely */;
    }
    if (v6 != NULL) {
        sub_1413743d0(a2, v6);
        a2->f0x8_32 = *(uint32_u *)(v6 + 8);
        a2->f0xc_32 = *(uint32_u *)(v6 + 12);
        return 1;
    }
    return 0;
}
