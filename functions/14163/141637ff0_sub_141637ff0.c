/* sub_141637ff0 @ 0x141637ff0
 * 368 bytes, 23 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416380b0 sub_14163fc20
 *   0x1416380c0 sub_14135f680
 *   0x1416380e7 sub_1416246a0
 *   0x141638152 sub_14135f700
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141637ff0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415930d0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_141637ff0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[148];
    uint8_t f0x94_8;
    uint8_t _pad_0x95[19];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[4];
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[24];
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint32_t f0xe0_32;
    uint8_t f0xe4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141637ff0_0) == 229, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x141637ff0 sub_141637ff0 (368 bytes)
// likely: the result (heuristic)
uint64_t sub_141637ff0(struct s_141637ff0_0 *a1, struct s_14135f680_0 *a2, uint32_t a3)
{
    uint32_t v1, v3, v5, v7;
    uint8_t v2, v8;
    bool v4;
    uint64_t v6, v10;
    struct s_14135f700_0 *v9;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_3c;
    uint64_t local_34;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    if (a1->f0xe4_8 != 0) {
        return (uint64_t)ret_addr;
    }
    v1 = a1->f0xd0_32;
    if (v1 == 0) {
        v2 = 0;
        v3 = 0;
    } else {
        if (v1 % a1->f0xdc_32 != 0) {
            v3 = v1 % a1->f0xd8_32 == 0;
        } else {
            v3 = 2;
        }
        v2 = v1 % a1->f0xd4_32 == 0;
    }
    v4 = (a3 & 3) == 0;
    if (v4) {
        v2 = 0;
        if (((uint8_t)a3 & 0x20) != 0) {
            v5 = 2;
        } else if (((uint8_t)a3 & 0x10) == 0) {
            v5 = ((uint8_t)a3 & 8) != 0 ? 0 : v3;
        } else {
            v5 = 1;
        }
    } else {
        a1->f0x94_8 = a1->f0x94_8 | 0x20;
        v5 = 2;
    }
    v6 = sub_14163fc20(a1, v5);
    if (a2 != NULL) {
        sub_14135f680(a2);
    }
    local_48 = (uint64_t)a2;
    local_34 = 0;
    local_3c = 0;
    local_40 = 0;
    sub_1416246a0(a1, v5, v2, &local_48);
    if (!v4) {
        a1->f0xd0_32 = a1->f0xd0_32 + 1;
    }
    v7 = a1->f0xb0_32;
    a1->f0xa8_32 = 0;
    a1->f0xb4_32 = v6;
    v8 = a1->f0x94_8 & 0x10;
    a1->f0xb0_32 = (uint32_t)v6 < v7 ? v7 : (uint32_t)v6;
    if (v8 != 0) {
        a1->f0xe0_32 = (a3 & 0xfffffff8) | 8;
    }
    v9 = (struct s_14135f700_0 *)local_48;
    if (v9 == NULL) {
        v10 = v7;
    } else {
        v10 = sub_14135f700(v9);
    }
    return v10;
}
