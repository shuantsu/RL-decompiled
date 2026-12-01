/* sub_1416c8040 @ 0x1416c8040
 * 375 bytes, 14 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c80ce (indirect)
 *   0x1416c80fd sub_1416c4990
 *   0x1416c8109 (indirect)
 *   0x1416c814e sub_1416c3cc0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416c8040(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416c30b0_0 (likely: the first parameter of 36 functions, structs.tsv)
 */
struct s_1416c8040_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[416];
    uint64_t f0x1c0_64; /* pointer */
    uint8_t _pad_0x1c8[80];
    uint64_t f0x218_64; /* pointer */
    uint8_t _pad_0x220[32];
    uint64_t f0x240_64; /* struct s_1416c8040_32 * */
    uint64_t f0x248_64; /* struct s_1416c8040_32 * */
    uint8_t _pad_0x250[4];
    uint32_t f0x254_32;
    uint8_t _pad_0x258[296];
    uint32_t f0x380_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c8040_0) == 900, "");

struct s_1416c8040_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[32];
    uint8_t f0x38_8;
    uint8_t f0x39_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c8040_1) == 58, "");

struct s_1416c8040_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* struct s_1416c8040_1 * */
    uint32_t f0x20_32;
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c8040_32) == 37, "");

// 0x1416c8040 sub_1416c8040 (375 bytes)
// likely: the result (heuristic)
int32_t sub_1416c8040(struct s_1416c8040_0 *a1, struct s_1416c8040_1 *a2, uint8_t a3)
{
    struct s_1416c8040_32 *v1;
    uint32_t v2, v7;
    uint64_t v3, v4, v5, v8;
    void *v6;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1416c8040_32 *)a1->f0x248_64;
    if (v1 == NULL) {
        v1 = (struct s_1416c8040_32 *)((fn_t)a1->f0x18_64)(40) /* likely */;
        if (v1 == NULL) {
            return (uint64_t)v1 + 1;
        }
    } else {
        a1->f0x248_64 = v1->f0x10_64;
    }
    a2->f0x38_8 = 1;
    a2->f0x14_32 = 0;
    v1->f0x10_64 = a1->f0x240_64;
    a1->f0x240_64 = (uint64_t)v1;
    v1->f0x18_64 = (uint64_t)a2;
    v2 = a1->f0x254_32;
    v1->f0x24_8 = a3;
    v1->f0x20_32 = v2;
    v1->f0x0_64 = 0;
    v1->f0x8_64 = 0;
    v3 = a2->f0x8_64;
    v4 = (int32_t)a2->f0x10_32 + v3;
    if (a2->f0x39_8 == 0) {
        v5 = sub_1416c3cc0(a1, a1->f0x254_32, a1->f0x1c0_64, v3, v4, &shadow_0, 0) /* likely */;
    } else {
        v6 = (void *)a1->f0x1c0_64;
        v7 = (uint32_t)((fn_t)*(uint64_u *)v6)(v6, v3, v4, &shadow_0) /* likely */;
        v5 = sub_1416c4990(a1, a1->f0x1c0_64, v3, v4, v7, shadow_0, &shadow_0, 0) /* likely */;
    }
    if ((uint32_t)v5 != 0) {
        return v5;
    }
    v8 = shadow_0;
    if (v4 == v8 || a1->f0x380_32 != 3) {
        a2->f0x38_8 = 0;
        a1->f0x240_64 = v1->f0x10_64;
        v1->f0x10_64 = a1->f0x248_64;
        a1->f0x248_64 = (uint64_t)v1;
    } else {
        a2->f0x14_32 = (uint32_t)v8 - (uint32_t)v3;
        a1->f0x218_64 = (uint64_t)sub_1416c7100;
    }
    return v5;
}
