/* sub_141446060 @ 0x141446060
 * 383 bytes, 10 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414460b8 (indirect)
 *   0x1414460ec sub_14135e0c0
 *   0x1414460f8 EnterCriticalSection (import)
 *   0x141446137 sub_14135e0c0
 *   0x141446172 sub_14135e760
 *   0x141446187 LeaveCriticalSection (import)
 *   0x141446191 sub_14135e760
 *   0x1414461a0 sub_1414458d0
 *   0x1414461a9 sub_14135e0c0
 *   0x1414461ba sub_14135e3e0
 *   0x1414461c3 sub_14135e760
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141446060(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cbf6b0_1 (likely: the first parameter of 64 functions, structs.tsv)
 */
struct s_141446060_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[40];
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[64];
    uint64_t f0xc8_64; /* struct s_141446060_32 * */
    uint64_t f0xd0_64; /* struct s_141446060_32 * */
    uint64_t f0xd8_64; /* struct s_141446060_32 * */
    uint64_t f0xe0_64; /* struct s_141446060_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141446060_0) == 232, "");

struct s_141446060_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141446060_1) == 32, "");

struct s_141446060_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_141446060_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141446060_32) == 16, "");

struct s_141446060_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141446060_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141446060_33) == 16, "");

// 0x141446060 sub_141446060 (383 bytes)
// likely: that there is no result (heuristic)
void sub_141446060(struct s_141446060_0 *a1, struct s_141446060_1 *a2)
{
    void *v1, *v2, *v3;
    struct s_141446060_32 *v4, *v5, *v6, *v7;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[16];
    uint8_t local_20[16];

    if (a1->f0x80_64 == 0 && a2 != NULL) {
        a1->f0x80_64 = a2->f0x18_64;
    }
    v1 = (void *)a1->f0x80_64;
    *(uint128_u *)local_30 = 0;
    *(uint128_u *)local_20 = 0;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1, local_30) /* likely */;
        local_58 = *(uint64_u *)local_20;
        local_50 = *(uint64_u *)&local_30[8];
    }
    local_48 = (uint64_t)a1;
    local_40 = (uint64_t)&local_40;
    v2 = (void *)a1 + 32;
    local_38 = (uint64_t)&local_40;
    sub_14135e0c0(v2);
    v3 = (void *)a1 + 136;
    EnterCriticalSection(v3) /* likely */;
    v4 = (struct s_141446060_32 *)a1->f0xd0_64;
    if ((void *)v4 != &a1->f0xc8_64) {
        v5 = (struct s_141446060_32 *)a1->f0xc8_64;
        a1->f0xc8_64 = (uint64_t)&a1->f0xc8_64;
        a1->f0xd0_64 = (uint64_t)&a1->f0xc8_64;
        v5->f0x8_64 = (uint64_t)&a1->f0xd8_64;
        v4->f0x0_64 = a1->f0xd8_64;
        *(ptr_u *)(a1->f0xd8_64 + 8) = v4;
        a1->f0xd8_64 = (uint64_t)v5;
    }
    sub_14135e0c0(v2);
    v6 = (struct s_141446060_32 *)a1->f0xe0_64;
    if ((void *)v6 != &a1->f0xd8_64) {
        v7 = (struct s_141446060_32 *)a1->f0xd8_64;
        a1->f0xd8_64 = (uint64_t)&a1->f0xd8_64;
        a1->f0xe0_64 = (uint64_t)&a1->f0xd8_64;
        v7->f0x8_64 = (uint64_t)&local_40;
        v6->f0x0_64 = local_40;
        *(ptr_u *)(local_40 + 8) = v6;
        local_40 = (uint64_t)v7;
    }
    sub_14135e760(v2);
    a1->f0x50_64 = (uint64_t)&local_48;
    LeaveCriticalSection(v3) /* likely */;
    sub_14135e760(v2);
    sub_1414458d0(&local_48, &local_58);
    sub_14135e0c0(v2);
    a1->f0x50_64 = 0;
    sub_14135e3e0((void *)a1 + 72);
    sub_14135e760(v2);
    return;
}
