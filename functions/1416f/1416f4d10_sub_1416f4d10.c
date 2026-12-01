/* sub_1416f4d10 @ 0x1416f4d10
 * 258 bytes, 8 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f4da4 sub_1416f69d0
 *   0x1416f4db1 (indirect)
 *   0x1416f4dd2 sub_1416f2d70
 *   0x1416f4df4 sub_1416f2b30
 *   0x1416f4e04 __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * strings:
 *   0x142062568 "PROXY %s %s %s %li %li\r\n"
 * globals:
 *   0x1423a8770 g_1423a8770 read 8
 * interface:
 *   signature: i32@rax sub_1416f4d10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv)
 */
struct s_1416f4d10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416f4d10_32 * */
    uint8_t _pad_0x8[1007];
    uint8_t f0x3f7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f4d10_0) == 1016, "");

struct s_1416f4d10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[5544];
    uint32_t f0x15a8_32;
    uint8_t _pad_0x15ac[48];
    uint32_t f0x15dc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f4d10_32) == 5600, "");

// 0x1416f4d10 sub_1416f4d10 (258 bytes)
// likely: the result (heuristic)
int32_t sub_1416f4d10(struct s_1416f4d10_0 *a1)
{
    uint8_t v1;
    struct s_1416f4d10_32 *v2;
    uint64_t v3, v4;
    uint64_t local_a8;
    uint32_t local_a0;
    uint8_t local_9c;
    uint8_t local_98[128];

    if (a1->f0x3f7_8 == 0) {
        local_a0 = 0x34504354;
        v1 = 0;
    } else {
        local_a0 = 0x36504354;
        v1 = 0;
    }
    v2 = (struct s_1416f4d10_32 *)a1->f0x0_64;
    local_9c = v1;
    sub_1416f69d0(local_98, 128, "PROXY %s %s %s %li %li\r\n", &local_a0, (void *)v2 + 5548, (void *)v2 + 5496, v2->f0x15dc_32, v2->f0x15a8_32) /* likely */;
    v3 = ((fn_t)*(uint64_u *)&g_1423a8770)(1, 24) /* likely */;
    local_a8 = v3;
    if (v3 != 0) {
        v4 = sub_1416f2d70(&local_a8, local_98) /* likely */;
        if ((uint32_t)v4 == 0) {
            v4 = sub_1416f2b30(&local_a8, a1, a1->f0x0_64 + 5448, 0, (uint32_t)v4);
        }
    } else {
        v4 = 27;
    }
    return v4;
}
