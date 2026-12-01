/* sub_140b9da30 @ 0x140b9da30
 * 274 bytes, 10 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b9da5c sub_140469f40
 *   0x140b9da8f (indirect)
 *   0x140b9dab1 (indirect)
 *   0x140b9dac9 sub_140300940
 *   0x140b9dae8 sub_140c3c520
 *   0x140b9db17 sub_140c3c5c0
 *   0x140b9db22 sub_140300940
 *   0x140b9db32 __security_check_cookie
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_140b9da30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rsi, rdi, r9, r12, r13, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140b9da30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9da30_1) == 96, "");

struct s_140b9da30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9da30_0) == 28, "");

struct s_140b9da30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9da30_32) == 84, "");

// 0x140b9da30 sub_140b9da30 (274 bytes)
// likely: the result (heuristic)
struct s_140b9da30_0 *sub_140b9da30(struct s_140b9da30_0 *a1, struct s_140b9da30_1 *a2)
{
    struct s_140b9da30_32 *v1;
    void *v2;
    int32_t v3, v4;
    uint64_t v5;
    uint64_t local_48;
    uint32_t local_40;
    uint8_t local_3c[8];

    v1 = (struct s_140b9da30_32 *)sub_140469f40(a1, (void *)a2 + 16);
    if (v1->f0x50_32 == 0) {
        VCALL(v1, 1)(v1, (void *)a2 + 92, 4) /* likely */;
    } else {
        v2 = (void *)a2 + 95;
        v3 = 3;
        do {
            VCALL(v1, 1)(v1, v2, 1) /* likely */;
            v4 = v3 - 1;
            v2 = v2 - 1;
            v3 = v4;
        } while (v3 > -1);
    }
    if (a1->f0x18_32 == 0) {
        *(uint32_u *)local_3c = a2->f0x58_32;
        *(uint32_u *)&local_3c[4] = a2->f0x5c_32;
        local_48 = 0;
        local_40 = 0;
        sub_140c3c5c0(&local_48, a2);
        sub_140300940(a1, a2);
    } else {
        sub_140300940(a1, a2);
        local_48 = 0;
        local_40 = 0;
        *(uint64_u *)local_3c = 0;
        v5 = sub_140c3c520(&local_48, a2);
        a2->f0x58_32 = (uint32_t)v5 != 0 ? *(uint32_u *)local_3c : 0;
    }
    return a1;
}
