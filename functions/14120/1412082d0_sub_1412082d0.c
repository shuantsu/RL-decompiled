/* sub_1412082d0 @ 0x1412082d0
 * source (likely, from 2 reporter calls): crypto\bio\bio_print.c:912-917
 * 257 bytes, 7 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412082e5 __chkstk
 *   0x14120834e sub_1412085c0
 *   0x141208369 sub_1411e1720
 *   0x14120838a sub_1411e3460
 *   0x1412083a3 sub_1411e1720
 *   0x1412083af sub_1411e3460
 *   0x1412083c3 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f82f50 "crypto\\bio\\bio_print.c"
 * interface:
 *   signature: i32@rax sub_1412082d0(i64 a0@rcx, i64 a1@rdx, ...)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1411e3820_0; /* likely: accessed elsewhere (types.h) */

// 0x1412082d0 sub_1412082d0 (257 bytes)
// likely: the result (heuristic)
int32_t sub_1412082d0(struct s_1411e3820_0 *a1, uint64_t a2, ...)
{
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    uint32_t v1, v2, v3;
    uint64_t local_848;
    uint32_t local_840;
    uint8_t local_838[8];
    uint64_t local_830;
    uint64_t local_828;
    uint8_t local_818[2048];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    shadow_2 = r8;
    shadow_3 = r9;
    __chkstk();
    local_830 = 2048;
    local_848 = 0;
    local_828 = (uint64_t)local_818;
    if ((uint32_t)sub_1412085c0(&local_828, &local_848, &local_830, &local_840, local_838, a2, &shadow_2) != 0) {
        v1 = local_840;
        if (local_848 == 0) {
            v2 = (uint32_t)sub_1411e3460(a1, local_818, v1);
        } else {
            v2 = (uint32_t)sub_1411e3460(a1, local_848, v1);
            sub_1411e1720();
        }
        v3 = v2;
    } else {
        sub_1411e1720();
        v3 = 0xffffffff;
    }
    return v3;
}
