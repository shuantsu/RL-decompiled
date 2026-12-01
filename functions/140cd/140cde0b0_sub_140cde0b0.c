/* sub_140cde0b0 @ 0x140cde0b0
 * 256 bytes, 20 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cde157 strcmp (import)
 *   0x140cde16e sub_141373d20
 * structure: 7 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_140cde0b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cde0b0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[7];
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cde0b0_0) == 48, "");

struct s_140cde0b0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[7];
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cde0b0_1) == 48, "");

// 0x140cde0b0 sub_140cde0b0 (256 bytes)
// likely: the result (heuristic)
int8_t sub_140cde0b0(struct s_140cde0b0_0 *a1, struct s_140cde0b0_1 *a2)
{
    uint32_t v1, v2, v3;
    double v4, v5;
    void *v6, *v7;
    bool v8, v9;

    v1 = a1->f0x18_32;
    v2 = a2->f0x18_32;
    v3 = v1 & 0x8f;
    if (v3 != (v2 & 0x8f)) {
        return 0;
    }
    if (v3 > 11) {
        return a1->f0x20_64 == a2->f0x20_64;
    }
    switch ((uint64_t)v3) {
    case 0: case 1:
        return 1;
    case 2:
        return a1->f0x20_8 == a2->f0x20_8;
    case 3: case 4:
        return a1->f0x20_32 == a2->f0x20_32;
    case 5:
        v4 = as_f64(a1->f0x20_64);
        v5 = as_f64(a2->f0x20_64);
        if (f64_unordered(v4, v5) || f64_lessgreater(v4, v5)) {
            return 0;
        }
        return 1;
    case 6:
        if (((uint8_t)v2 & 0x40) == 0) {
            v6 = (void *)a2 + 32;
        } else {
            v6 = (void *)a2->f0x20_64;
        }
        if (((uint8_t)v1 & 0x40) == 0) {
            v7 = (void *)a1 + 32;
        } else {
            v7 = (void *)a1->f0x20_64;
        }
        v8 = (uint32_t)strcmp(*(uint64_u *)v7, *(uint64_u *)v6, a1, v2) /* likely */ == 0;
        return v8;
    case 7:
        v9 = (uint32_t)sub_141373d20(a1->f0x20_64, a2->f0x20_64) == 0;
        return v9;
    case 8: case 9: case 10:
        break;
    case 11:
        if (a1->f0x20_64 != a2->f0x20_64) {
            return 0;
        }
        if (a1->f0x28_64 != a2->f0x28_64) {
            return 0;
        }
        return 1;
    default:
        __unreachable();
    }
    return a1->f0x20_64 == a2->f0x20_64;
}
