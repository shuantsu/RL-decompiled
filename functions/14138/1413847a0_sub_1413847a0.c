/* sub_1413847a0 @ 0x1413847a0
 * 151 bytes, 3 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141384800 sub_14138af20
 *   0x14138480d sub_141387390
 *   0x14138481c sub_14135f720
 *   0x141384829 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1413847a0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141387390_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x1413847a0 sub_1413847a0 (151 bytes)
// likely: that there is no result (heuristic)
void sub_1413847a0(struct s_141387390_0 *a1, uint8_t a2)
{
    struct s_14135f720_0 *v1;
    uint8_t local_68[4];
    uint32_t local_64;
    uint8_t local_5f;
    uint8_t local_5e;
    uint8_t local_58[16];
    uint32_t local_48;
    uint128_t local_38;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t local_1c;

    local_5e = a2;
    local_48 = 0xffffffff;
    *(uint128_u *)local_58 = 0;
    local_38 = 0;
    local_28 = 0;
    local_20 = 0;
    local_1c = 0;
    local_64 = 9;
    local_5f = 0;
    sub_14138af20(a1, 5, local_68, local_58);
    sub_141387390(a1, local_58);
    v1 = *(ptr_u *)&local_58[8];
    if (v1 != NULL) {
        sub_14135f720(v1);
    }
    return;
}
