/* sub_1416c7100 @ 0x1416c7100
 * 487 bytes, 14 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c7179 (indirect)
 *   0x1416c71a8 sub_1416c4990
 *   0x1416c71d0 sub_1416c3cc0
 *   0x1416c724f (indirect)
 *   0x1416c7282 sub_1416c4990
 *   0x1416c72c8 sub_1416c3cc0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1416c7100(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416c30b0_0 (likely: the first parameter of 36 functions, structs.tsv)
 */
struct s_1416c7100_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* struct s_1416c7100_35 * */
    uint8_t _pad_0x128[152];
    uint64_t f0x1c0_64; /* struct s_1416c7100_34 * */
    uint8_t _pad_0x1c8[80];
    uint64_t f0x218_64; /* pointer */
    uint8_t _pad_0x220[32];
    uint64_t f0x240_64; /* struct s_1416c7100_32 * */
    uint64_t f0x248_64; /* struct s_1416c7100_32 * */
    uint8_t _pad_0x250[296];
    uint64_t f0x378_64;
    uint32_t f0x380_32;
    uint8_t f0x384_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c7100_0) == 901, "");

struct s_1416c7100_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* struct s_1416c7100_33 * */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c7100_32) == 36, "");

struct s_1416c7100_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t _pad_0x18[32];
            uint8_t f0x38_8;
            uint8_t f0x39_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c7100_33) == 58, "");

struct s_1416c7100_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c7100_34) == 8, "");

struct s_1416c7100_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c7100_35) == 8, "");

// 0x1416c7100 sub_1416c7100 (487 bytes)
// likely: the result (heuristic)
uint64_t sub_1416c7100(struct s_1416c7100_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1416c7100_32 *v1;
    struct s_1416c7100_33 *v2;
    uint64_t v3, v4, v5, v8;
    struct s_1416c7100_34 *v6;
    uint32_t v7, v12;
    uint8_t v9;
    struct s_1416c7100_35 *v10, *v11;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1416c7100_32 *)a1->f0x240_64;
    if (v1 == NULL) {
        return (uint32_t)((uint64_t)v1 + 23);
    }
    v2 = (struct s_1416c7100_33 *)v1->f0x18_64;
    v3 = (int32_t)v2->f0x14_32 + v2->f0x8_64;
    v4 = (int32_t)v2->f0x10_32 + v2->f0x8_64;
    if (v2->f0x39_8 == 0) {
        v5 = sub_1416c3cc0(a1, v1->f0x20_32, a1->f0x1c0_64, v3, v4, &shadow_0, 0);
    } else {
        v6 = (struct s_1416c7100_34 *)a1->f0x1c0_64;
        v7 = (uint32_t)((fn_t)v6->f0x0_64)(v6, v3, v4, &shadow_0) /* likely */;
        v5 = sub_1416c4990(a1, a1->f0x1c0_64, v3, v4, v7, shadow_0, &shadow_0, 0);
    }
    if ((uint32_t)v5 != 0) {
        return v5;
    }
    v8 = shadow_0;
    if (v4 == v8 || a1->f0x380_32 != 3) {
        v2->f0x38_8 = 0;
        a1->f0x240_64 = v1->f0x10_64;
        v1->f0x10_64 = a1->f0x248_64;
        a1->f0x248_64 = (uint64_t)v1;
        if (v2->f0x39_8 == 0) {
            v9 = a1->f0x384_8;
            v10 = (struct s_1416c7100_35 *)a1->f0x120_64;
            a1->f0x218_64 = (uint64_t)sub_1416c37e0;
            v5 = sub_1416c3cc0(a1, a1->f0x378_64 != 0, v10, a2, a3, a4, v9 == 0);
        } else {
            a1->f0x218_64 = (uint64_t)sub_1416c84b0;
            v11 = (struct s_1416c7100_35 *)a1->f0x120_64;
            v12 = (uint32_t)((fn_t)v11->f0x0_64)(v11, a2, a3, &shadow_0) /* likely */;
            v5 = sub_1416c4990(a1, a1->f0x120_64, a2, a3, v12, shadow_0, a4, a1->f0x384_8 == 0);
        }
    } else {
        v2->f0x14_32 = (uint32_t)v8 - v2->f0x8_32;
        v5 = 0;
    }
    return v5;
}
