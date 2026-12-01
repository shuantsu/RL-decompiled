/* sub_140816a80 @ 0x140816a80
 * 115 bytes, 4 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140816adc sub_1408de450
 *   0x140816ae9 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1424fa1f0 g_1424fa1f0 read 16
 *   0x1424fa200 g_1424fa200 read 16
 * interface:
 *   signature: i64@rax sub_140816a80(i64 a0@rcx, f32 a1@xmm1, v128 a2@xmm2, i32 a3@r9)  [parameters at least these (a call without a summary may also read rdx); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140816a80_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140816a80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1080];
    uint64_t f0x438_64; /* struct s_1408de450_0 * */
    uint8_t _pad_0x440[196];
    uint32_t f0x504_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140816a80_0) == 1288, "");

struct s_1408de450_0; /* likely: accessed elsewhere (types.h) */

// 0x140816a80 sub_140816a80 (115 bytes)
// likely: the result (heuristic)
uint64_t sub_140816a80(struct s_140816a80_0 *a1, float a2, uint128_t a3, uint32_t a4)
{
    uint64_t v1;
    struct s_1408de450_0 *v2;
    uint128_t v3;
    uint8_t local_68[32];
    uint32_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_68;
    a1->f0x504_32 = as_u32(a2);
    if (a4 != 0) {
        v2 = (struct s_1408de450_0 *)a1->f0x438_64;
        if (v2 != NULL) {
            v3 = *(uint128_u *)&g_1424fa200;
            local_38 = *(uint128_u *)&g_1424fa1f0;
            local_28 = v3;
            local_48 = 0;
            v1 = sub_1408de450(v2, a3, &local_38, &local_48);
        }
    }
    return v1;
}
