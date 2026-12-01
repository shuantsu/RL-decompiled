/* sub_14119c7b0 @ 0x14119c7b0
 * 191 bytes, 6 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119c7b7 __chkstk
 *   0x14119c7f3 memcpy (import)
 *   0x14119c806 sub_1411ecbf0
 *   0x14119c827 sub_1411f1750
 *   0x14119c83d sub_1411eccb0
 *   0x14119c861 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_14119c7b0(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_14119c7b0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[2940];
    uint64_t f0xb80_64; /* struct s_14119c7b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119c7b0_0) == 2952, "");

struct s_14119c7b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1411f1750_0 * */
    uint8_t _pad_0x38[888];
    uint64_t f0x3b0_64; /* struct s_1411eccb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119c7b0_32) == 952, "");

struct s_1411f1750_0; /* likely: accessed elsewhere (types.h) */

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

// 0x14119c7b0 sub_14119c7b0 (191 bytes)
// likely: the result (heuristic)
int32_t sub_14119c7b0(struct s_14119c7b0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint32_t local_3a8;
    uint64_t local_158;
    uint8_t local_150[312];

    __chkstk();
    if (a3 <= 32) {
        v1 = a1->f0x0_32;
        v2 = a3;
        local_158 = v2;
        local_3a8 = v1;
        memcpy(local_150, a2, v2) /* likely */;
        if ((uint32_t)sub_1411ecbf0() != 0) {
            v3 = sub_1411f1750(*(uint64_u *)(a1->f0xb80_64 + 48), &local_3a8) /* likely */;
            sub_1411eccb0(*(uint64_u *)(a1->f0xb80_64 + 944));
            return (uint32_t)(v3 != 0);
        }
    }
    return 0;
}
