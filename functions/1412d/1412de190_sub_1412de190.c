/* sub_1412de190 @ 0x1412de190
 * 221 bytes, 6 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412de19d __chkstk
 *   0x1412de20a (indirect)
 *   0x1412de233 memcpy (import)
 *   0x1412de247 sub_14000b770
 *   0x1412de25b __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_1412de190(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412dd360_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_14000b770_1; /* likely: accessed elsewhere (types.h) */

struct s_1412de190_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[48];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[40];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412de190_0) == 176, "");

// 0x1412de190 sub_1412de190 (221 bytes)
// likely: the result (heuristic)
uint64_t sub_1412de190(struct s_1412de190_0 *a1, struct s_14000b770_1 *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v2;
    uint64_t local_38;
    uint64_t local_30;

    __chkstk();
    if (a3 - 1 > 15) {
        v1 = 0xffffffff;
    } else {
        v2 = a1->f0x10_64;
        local_38 = a1->f0xa0_64 ^ a1->f0x90_64 ^ a1->f0x48_64;
        local_30 = a1->f0xa8_64 ^ a1->f0x98_64 ^ a1->f0x50_64;
        ((fn_t)a1->f0x0_64)(&local_38, &local_38, v2) /* likely */;
        local_38 = local_38 ^ a1->f0x80_64;
        local_30 = local_30 ^ a1->f0x88_64;
        if (a4 == 0) {
            v1 = sub_14000b770(&local_38, a2, a3);
        } else {
            memcpy(a2, &local_38, a3) /* likely */;
            v1 = 1;
        }
    }
    return v1;
}
