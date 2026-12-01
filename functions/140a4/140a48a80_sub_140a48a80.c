/* sub_140a48a80 @ 0x140a48a80
 * 185 bytes, 6 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a48ac4 sub_1402dae00
 *   0x140a48adb sub_1402dae00
 *   0x140a48b1b memcpy (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140a48a80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2a20_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_140a48a80_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a48a80_0) == 32, "");

struct s_140a48a80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a48a80_1) == 28, "");

// 0x140a48a80 sub_140a48a80 (185 bytes)
// likely: the result (heuristic)
struct s_140a48a80_0 *sub_140a48a80(struct s_140a48a80_0 *a1, struct s_140a48a80_1 *a2)
{
    int32_t v1;
    uint32_t v2, v3;
    uint64_t v4;

    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    if ((void *)a1 == a2) {
        return a1;
    }
    v1 = a2->f0x18_32 + 31;
    v2 = (v1 + ((uint32_t)(v1 >> 31) & 0x1f)) & 0xffffffe0;
    if (v2 != 0) {
        a1->f0x1c_32 = v2;
        sub_1402dae00(a1, 0);
    }
    v3 = a2->f0x18_32;
    a1->f0x1c_32 = v3;
    a1->f0x18_32 = v3;
    if (v3 != 0) {
        sub_1402dae00(a1, 0);
        v4 = a2->f0x10_64;
        memcpy(((-1 - (int64_t)-(int32_t)(a1->f0x10_64 != 0)) & (uint64_t)a1) | a1->f0x10_64, (v4 == 0 ? (uint64_t)a2 : 0) | v4, (int64_t)((int32_t)(v3 + 31) / 32) << 2) /* likely */;
    }
    return a1;
}
