/* sub_141532a70 @ 0x141532a70
 * 322 bytes, 29 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141532aa5 sub_1415327a0
 *   0x141532abc sub_1413cd0a0
 *   0x141532b94 sub_141532bf0
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141532a70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414dfeb0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_141532a70_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[8];
            uint64_t f0x8_64; /* struct s_141532a70_32 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141532a70_0) == 16, "");

struct s_141532a70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint8_t f0xf0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141532a70_1) == 241, "");

struct s_141532a70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141532a70_32) == 36, "");

// 0x141532a70 sub_141532a70 (322 bytes)
// likely: the result (heuristic)
int8_t sub_141532a70(struct s_141532a70_0 *a1, struct s_141532a70_1 *a2)
{
    uint8_t v1;
    bool v2;
    double v3, v6;
    uint64_t v4;
    struct s_141532a70_32 *v5;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x0_8;
    if (v1 != 5) {
        if (v1 != 3) {
            if (v1 == 4) {
                return a1->f0x8_32 != 0;
            }
            if (v1 == 2) {
                return a1->f0x8_8;
            }
            if (v1 == 6) {
                return a1->f0x8_64 != 0;
            }
            if (v1 == 7) {
                v2 = sub_141532bf0(a1, a2) != 0;
                return v2;
            }
            if (v1 != 8) {
                return v1 == 11;
            }
            return a1->f0x8_64 != 0;
        }
        v3 = as_f64(a1->f0x8_64);
        shadow_0 = as_u64(v3);
        v4 = shadow_0;
        if ((v4 & 0x7ff0000000000000) == 0x7ff0000000000000 && (v4 & 0xfffffffffffff) != 0) {
            return 0;
        }
        if (f64_unordered(v3, 0.0) || f64_lessgreater(v3, 0.0)) {
            return 1;
        }
        return 0;
    }
    v5 = (struct s_141532a70_32 *)a1->f0x8_64;
    if (v5->f0x20_32 == 0) {
        return 0;
    }
    if (a2->f0xf0_8 > 6) {
        return 1;
    }
    if ((uint8_t)sub_1415327a0(&shadow_0, v5->f0x0_64) == 0) {
        return 0;
    }
    v6 = as_f64(shadow_0);
    if ((uint8_t)sub_1413cd0a0(v6) != 0) {
        return 0;
    }
    if (f64_unordered(v6, 0.0) || f64_lessgreater(v6, 0.0)) {
        return 1;
    }
    return 0;
}
