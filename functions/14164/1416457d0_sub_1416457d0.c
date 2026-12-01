/* sub_1416457d0 @ 0x1416457d0
 * 463 bytes, 35 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416458bc modf (import)
 *   0x141645941 sub_14163b4d0
 *   0x14164596d sub_14163b090
 * tail calls:
 *   sub_1416455f0
 *   sub_1416455f0
 * structure: 21 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1416457d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416457d0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64; /* struct s_1416457d0_32 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416457d0_1) == 24, "");

struct s_1416457d0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416457d0_2) == 124, "");

struct s_1416457d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416457d0_0) == 488, "");

struct s_1416455f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1416457d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14163b090_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416457d0_32) == 48, "");

struct s_14163b090_0; /* likely: accessed elsewhere (types.h) */

struct s_1416457d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416455f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416457d0_33) == 48, "");

// 0x1416457d0 sub_1416457d0 (463 bytes)
// likely: the result (heuristic)
int32_t sub_1416457d0(struct s_1416457d0_0 *a1, struct s_1416457d0_1 *a2, struct s_1416457d0_2 *a3)
{
    uint32_t v1, v2;
    uint64_t v3;
    bool v4;
    double v5, v6, v7;
    struct s_1416455f0_0 *v8;
    struct s_1416457d0_32 *v9;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a3->f0x78_32;
    v2 = a2->f0x0_32 & 0x1f;
    if (v2 > 17) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 0;
    }
    v3 = (uint64_t)*(uint32_u *)(((uint64_t)v2 << 2) + 0x1416459a0) + 0x140000000;
    switch ((uint64_t)v2) {
    case 0: case 5: case 6: case 7: case 8: case 9:
        return ((uint64_t)v2 & 0xffffffffffffff00) | 0;
    case 1:
        if (v1 == 1 || (uint64_t)a3 == a1->f0x1e0_64) {
            return 1;
        }
        return 0;
    case 2:
        if (v1 == 3) {
            return ~a2->f0x10_32 >> 31;
        }
        if (v1 != 4) {
            v4 = v1 == 2;
            if (v4 || (uint64_t)a3 == a1->f0x1e0_64) {
                return 1;
            }
            return 0;
        }
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    case 3:
        if (v1 == 2) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(a2->f0x10_32 < 0x80000000);
        }
        if (v1 == 4) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
        v4 = v1 == 3;
        if (v4 || (uint64_t)a3 == a1->f0x1e0_64) {
            return 1;
        }
        return 0;
    case 4:
        v5 = as_f64((uint64_t)modf(0x140000000, &shadow_1, a3, v3) /* likely */);
        if (f64_unordered(v5, 0.0) || f64_lessgreater(v5, 0.0)) {
            v4 = v1 == 4;
            if (v4 || (uint64_t)a3 == a1->f0x1e0_64) {
                return 1;
            }
            return 0;
        }
        if (v1 == 3) {
            v6 = as_f64(shadow_1);
            if (!(v6 >= 0.0)) {
                return 0;
            }
            if (!(4294967295.0 >= v6)) {
                return 0;
            }
            return 1;
        }
        if (v1 == 2) {
            v7 = as_f64(shadow_1);
            if (!(v7 >= -2147483648.0)) {
                return 0;
            }
            if (!(2147483647.0 >= v7)) {
                return 0;
            }
            return 1;
        }
        v4 = v1 == 4;
        if (v4 || (uint64_t)a3 == a1->f0x1e0_64) {
            return 1;
        }
        return 0;
    case 10:
        if (a2->f0x10_64 == 0) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | 0;
        }
        v4 = v1 == 5;
        if (v4 || (uint64_t)a3 == a1->f0x1e0_64) {
            return 1;
        }
        return 0;
    case 12:
        if (a2->f0x10_64 == 0) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | 0;
        }
    case 11: case 14: case 15: case 16: case 17:
        v8 = (struct s_1416455f0_0 *)sub_14163b4d0(a1, a2);
        return sub_1416455f0(v8, a3);
    case 13:
        v9 = (struct s_1416457d0_32 *)a2->f0x10_64;
        if (v9 == NULL) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | 0;
        }
        return sub_1416455f0(*(uint64_u *)(sub_14163b090(v9->f0x28_64) + 40), a3);
    default:
        __unreachable();
    }
}
