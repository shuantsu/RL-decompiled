/* sub_140651360 @ 0x140651360
 * 264 bytes, 11 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406513b3 sub_1408460b0
 *   0x1406513c4 sub_140660ef0
 *   0x1406513d3 sub_14083ded0
 *   0x140651438 sub_140852160
 *   0x14065144f sub_140660ef0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140651360(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140651360_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_140651360_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* struct s_140651360_33 * */
    uint8_t _pad_0x138[328];
    uint64_t f0x280_64; /* struct s_140651360_32 * */
    uint8_t _pad_0x288[24];
    uint32_t f0x2a0_32;
    uint8_t _pad_0x2a4[328];
    uint32_t f0x3ec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140651360_0) == 1008, "");

struct s_140852160_1; /* likely: accessed elsewhere (types.h) */

struct s_140651360_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140651360_1) == 12, "");

struct s_140651360_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[721];
    uint8_t f0x2d1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140651360_32) == 722, "");

struct s_140651360_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    uint32_t f0x550_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140651360_33) == 1364, "");

// 0x140651360 sub_140651360 (264 bytes)
// likely: the result (heuristic)
uint64_t sub_140651360(struct s_140651360_0 *a1, struct s_140651360_1 *a2, struct s_140852160_1 *a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    struct s_140651360_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3, v7, v8;
    uint128_t v6;
    uint64_t local_28;
    uint32_t local_20;

    v1 = (struct s_140651360_32 *)a1->f0x280_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint32_u *)(a1->f0x130_64 + 1360);
    a1->f0x2a0_32 = a1->f0x2a0_32 & 0xfffffbff;
    a1->f0x3ec_32 = v2;
    if (v1->f0x2d1_8 != 3) {
        v3 = a2->f0x0_64;
        local_20 = a2->f0x8_32;
        v4 = a6;
        v5 = a5;
        local_28 = v3;
        sub_140852160(v1, a3, &local_28, 0, 0, a4, v5, v4, 200, /*out xmm0*/ &v6);
        if (!(as_f32((uint32_t)v6) > 0.0f)) {
            v7 = 0;
        } else {
            v7 = sub_140660ef0(a1, 1);
        }
        return v7;
    }
    if ((uint32_t)sub_1408460b0(v1) == 0) {
        v8 = 0;
    } else {
        v8 = sub_140660ef0(a1, 1);
    }
    sub_14083ded0(a1->f0x280_64);
    return v8;
}
