/* sub_1404af6f0 @ 0x1404af6f0
 * 384 bytes, 18 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404af715 sub_1404b8660
 *   0x1404af7d5 sub_1404b3980
 *   0x1404af7e9 sub_1404b86f0
 *   0x1404af814 sub_1404a4fb0
 *   0x1404af860 __security_check_cookie
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1404af6f0(i64 a0@rcx, f64 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404af6f0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1404af6f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1404af6f0_32 * */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404af6f0_0) == 60, "");

struct s_1404af6f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404af6f0_32) == 40, "");

// 0x1404af6f0 sub_1404af6f0 (384 bytes)
// likely: the result (heuristic)
int8_t sub_1404af6f0(struct s_1404af6f0_0 *a1, uint128_t a2)
{
    uint64_t v1, v5, v6, v7, v9, v10, v11, v13, v14;
    int64_t v2;
    uint32_t v3;
    uint128_t v4;
    struct s_1404af6f0_32 *v8;
    uint8_t v12, v15;
    uint8_t local_58[8];
    uint32_t local_50;
    uint8_t local_48;
    uint8_t local_47[31];

    sub_1404b8660(a1);
    *(uint64_u *)local_58 = a2;
    v1 = *(uint64_u *)local_58 & 0x7ff0000000000000;
    if (v1 != 0x7ff0000000000000) {
        *(uint64_u *)local_58 = a2;
        v2 = *(uint64_u *)local_58;
        v3 = a1->f0x38_32;
        if (((uint64_t)v2 & 0x7fffffffffffffff) != 0) {
            if (!(0.0 > as_f64((uint64_t)a2))) {
                v4 = a2;
            } else {
                local_48 = 45;
                v4 = a2 ^ u128(0x8000000000000000, 0x8000000000000000);
            }
            v5 = 0.0 > as_f64((uint64_t)a2) ? (uint64_t)local_47 : (uint64_t)&local_48;
            sub_1404b3980(v4, v5, local_58, &local_50);
            v6 = sub_1404b86f0(v5, *(uint32_u *)local_58, local_50, v3);
        } else {
            if (v2 <= -1) {
                local_48 = 45;
            }
            v7 = v2 < 0 ? (uint64_t)local_47 : (uint64_t)&local_48;
            *(uint16_u *)v7 = 0x2e30;
            *(uint8_t *)(v7 + 2) = 48;
            v6 = v7 + 3;
        }
        v8 = (struct s_1404af6f0_32 *)a1->f0x0_64;
        v9 = v6 - (uint64_t)&local_48;
        if (v8->f0x18_64 + v9 > v8->f0x20_64) {
            sub_1404a4fb0(v8, v9);
        }
        if ((uint64_t)&local_48 == v6) {
            v10 = (uint64_t)&local_48;
        } else {
            v11 = (uint64_t)&local_48;
            do {
                v12 = *(uint8_t *)v11;
                v11 = v11 + 1;
                v13 = a1->f0x0_64 + 24;
                v14 = *(uint64_u *)v13;
                v10 = v14 + 1;
                *(uint64_u *)v13 = v10;
                *(uint8_t *)v14 = v12;
            } while (v11 != v6);
        }
        v15 = 1;
    } else {
        v15 = 0;
    }
    return v15;
}
