/* sub_140e4c070 @ 0x140e4c070
 * 115 bytes, 6 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e4c0c0 sub_1403a6150
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * interface:
 *   signature: i32@rax sub_140e4c070(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e4c070_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e4c070_32 * */
    uint8_t _pad_0x58[112];
    uint64_t f0xc8_64; /* struct s_140e4c070_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4c070_2) == 208, "");

struct s_140e4c070_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4c070_32) == 492, "");

struct s_140e4c070_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4c070_33) == 80, "");

struct s_140e4c070_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4c070_34) == 8, "");

// 0x140e4c070 sub_140e4c070 (115 bytes)
// likely: the result (heuristic)
int32_t sub_140e4c070(uint64_t a1, uint64_t a2, struct s_140e4c070_2 *a3)
{
    struct s_140e4c070_33 *v1;
    bool v2;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    if (a3 == NULL || (*(uint32_u *)(a3->f0x50_64 + 488) & 0x100000) == 0) {
        return 1;
    }
    v1 = (struct s_140e4c070_33 *)a3->f0xc8_64;
    if (v1->f0x38_32 == -1) {
        v2 = *(uint64_u *)sub_1403a6150(shadow_2, u"<uninitialized>", 1) != 1117;
        return v2;
    }
    return v1->f0x48_64 != 1117;
}
