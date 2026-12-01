/* sub_140ba79b0 @ 0x140ba79b0
 * 496 bytes, 17 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba79fb sub_14037a890
 *   0x140ba7a07 sub_14038f7b0
 *   0x140ba7a13 sub_14038f7b0
 *   0x140ba7a1f sub_14038f7b0
 *   0x140ba7a4f (indirect)
 *   0x140ba7a6b (indirect)
 *   0x140ba7a8f (indirect)
 *   0x140ba7aac (indirect)
 *   0x140ba7ab6 sub_14038f7b0
 *   0x140ba7acb (indirect)
 *   0x140ba7aee sub_1403a6150
 *   0x140ba7b12 sub_1403a6150
 *   0x140ba7b37 sub_1403a6150
 *   0x140ba7b50 sub_140324820
 *   0x140ba7b66 sub_140324820
 *   0x140ba7b7c sub_140324820
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140ba79b0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, rsi, rdi, r8, r9, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ba79b0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[44];
    uint64_t f0x34_64;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba79b0_2) == 88, "");

struct s_140ba79b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba79b0_1) == 84, "");

struct s_140ba79b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba79b0_32) == 8, "");

struct s_140ba79b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba79b0_33) == 8, "");

struct s_140ba79b0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba79b0_34) == 8, "");

// 0x140ba79b0 sub_140ba79b0 (496 bytes)
// likely: that there is no result (heuristic)
void sub_140ba79b0(uint64_t a1, struct s_140ba79b0_1 *a2, struct s_140ba79b0_2 *a3)
{
    void *v1, *v4;
    int32_t v2, v3, v5, v6;
    uint64_t v7, v8, v9;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    sub_14037a890(a2, (void *)a3 + 16) /* likely */;
    sub_14038f7b0(a2, &local_38);
    sub_14038f7b0(a2, &local_48);
    sub_14038f7b0(a2, (void *)a3 + 64);
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)a3 + 48, 4) /* likely */;
    } else {
        v1 = (void *)a3 + 51;
        v2 = 3;
        do {
            VCALL(a2, 1)(a2, v1, 1) /* likely */;
            v3 = v2 - 1;
            v1 = v1 - 1;
            v2 = v3;
        } while (v2 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)a3 + 44, 4) /* likely */;
    } else {
        v4 = (void *)a3 + 47;
        v5 = 3;
        do {
            VCALL(a2, 1)(a2, v4, 1) /* likely */;
            v6 = v5 - 1;
            v4 = v4 - 1;
            v5 = v6;
        } while (v5 > -1);
    }
    sub_14038f7b0(a2, &local_58);
    VCALL(a2, 1)(a2, (void *)a3 + 60, 1) /* likely */;
    a3->f0x0_64 = *(uint64_u *)sub_1403a6150(shadow_1, *(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0, 1);
    a3->f0x50_64 = *(uint64_u *)sub_1403a6150(shadow_1, *(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0, 1);
    a3->f0x34_64 = *(uint64_u *)sub_1403a6150(shadow_1, *(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0, 1);
    *(uint64_u *)local_50 = 0;
    v7 = local_58;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        local_58 = 0;
    }
    *(uint64_u *)local_40 = 0;
    v8 = local_48;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        local_48 = 0;
    }
    *(uint64_u *)local_30 = 0;
    v9 = local_38;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    return;
}
