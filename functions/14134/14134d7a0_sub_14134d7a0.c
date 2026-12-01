/* sub_14134d7a0 @ 0x14134d7a0
 * 223 bytes, 7 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134d7ac __chkstk
 *   0x14134d7e7 sub_14134dc80
 *   0x14134d832 sub_1411f59d0
 *   0x14134d851 sub_1411f6680
 *   0x14134d86f __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_14134d7a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410a6bb0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14134d7a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1411f6680_0 * */
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134d7a0_0) == 64, "");

struct s_1411f6680_0; /* likely: accessed elsewhere (types.h) */

// 0x14134d7a0 sub_14134d7a0 (223 bytes)
// likely: the result (heuristic)
int32_t sub_14134d7a0(struct s_14134d7a0_0 *a1, uint64_t a2, void *a3, uint64_t a4)
{
    uint32_t v1;
    uint128_t v2;
    struct s_1411f6680_0 *v3;
    uint32_t local_48;
    uint8_t local_40[16];

    __chkstk();
    v1 = a1->f0x3c_32;
    if (v1 == 0) {
        return 0;
    }
    a1->f0x3c_32 = v1 - 1;
    if ((uint32_t)sub_14134dc80(a1, local_40, a2, a4) != 0) {
        v2 = *(uint128_u *)local_40;
        v3 = (struct s_1411f6680_0 *)a1->f0x20_64;
        *(uint8_t *)&local_40[12] = *(uint8_t *)&local_40[12] & 0x7f;
        *(uint128_u *)((void *)a1 + 16) = v2;
        local_48 = a4;
        *(uint8_t *)&local_40[8] = (uint8_t)v_shuffle8x16(v2, v2, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) & 0x7f;
        if ((uint32_t)sub_1411f59d0(v3, 0, 0, 0, local_40, 1) != 0) {
            if ((uint32_t)sub_1411f6680(v3, a3, &local_48, a2, local_48) != 0) {
                a1->f0x38_32 = 0;
                return a4;
            }
        }
    }
    return 0;
}
