/* sub_1402f6370 @ 0x1402f6370
 * 184 bytes, 3 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402f63b9 sub_1402e1cc0
 *   0x1402f63cf sub_1402e57c0
 *   0x1402f63da sub_1402e23b0
 *   0x1402f63ee sub_140324820
 *   0x1402f6412 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_1402f6370(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402e2410_0 (likely: the first parameter of 30 functions, structs.tsv)
 */
struct s_1402f6370_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f6370_0) == 8, "");

struct s_1402f6370_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f6370_1) == 16, "");

struct s_1402e1cc0_1; /* likely: accessed elsewhere (types.h) */

// 0x1402f6370 sub_1402f6370 (184 bytes)
// likely: the result (heuristic)
uint64_t sub_1402f6370(struct s_1402f6370_0 *a1, struct s_1402f6370_1 *a2, struct s_1402e1cc0_1 *a3)
{
    uint64_t v1;
    uint32_t local_88;
    uint64_t local_78;
    uint8_t local_70[8];
    uint8_t local_68[88];

    local_78 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    *(uint32_u *)local_70 = a2->f0x8_32;
    *(uint32_u *)&local_70[4] = a2->f0xc_32;
    a2->f0x8_64 = 0;
    sub_1402e1cc0(local_68, a3);
    sub_1402e57c0(a1, &local_88, &local_78, 0);
    sub_1402e23b0(local_68);
    *(uint64_u *)local_70 = 0;
    v1 = local_78;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
    }
    return a1->f0x0_64 + ((int64_t)(int32_t)local_88 * 104 + 16);
}
