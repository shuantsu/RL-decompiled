/* sub_1406fbe00 @ 0x1406fbe00
 * 419 bytes, 22 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406fbe93 memcpy (import)
 *   0x1406fbed6 memmove (import)
 *   0x1406fbeee memcpy (import)
 *   0x1406fbf39 sub_14038e730
 *   0x1406fbf5f memcpy (import)
 *   0x1406fbf79 memcpy (import)
 *   0x1406fbf9d sub_14039be60
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1406fbe00(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406fbe00_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[15];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1406fbe00_2 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406fbe00_2) == 32, "");

struct s_1406fbe00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1406fbe00_0 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406fbe00_0) == 32, "");

struct s_1406fbe00_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[15];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1406fbe00_3 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406fbe00_3) == 32, "");

// 0x1406fbe00 sub_1406fbe00 (419 bytes)
// likely: the result (heuristic)
struct s_1406fbe00_0 *sub_1406fbe00(struct s_1406fbe00_0 *a1, uint64_t a2, struct s_1406fbe00_2 *a3, struct s_1406fbe00_3 *a4)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v9;
    struct s_1406fbe00_0 *v8, *v10;

    *(uint128_u *)a1 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    v1 = a3->f0x10_64;
    v2 = a4->f0x10_64;
    v3 = a3->f0x18_64;
    v4 = a4->f0x18_64;
    v5 = v2 + v1;
    if (v2 > v3 - v1 || v4 > v3) {
        if (v1 > v4 - v2) {
            if (0x7fffffffffffffff - v1 < v2) {
                sub_14039be60();
                __trap("bp");
            }
            v6 = v5 | 0xf;
            if (v6 > 0x7fffffffffffffff) {
                v7 = 0x7fffffffffffffff;
            } else {
                v7 = v6 < 22 ? 22 : v6;
            }
            v8 = (struct s_1406fbe00_0 *)sub_14038e730(v7 + 1);
            a1->f0x0_64 = (uint64_t)v8;
            a1->f0x10_64 = v5;
            a1->f0x18_64 = v7;
            if (a3->f0x18_64 >= 16) {
                a3 = (struct s_1406fbe00_2 *)a3->f0x0_64;
            }
            memcpy(v8, a3, v1) /* likely */;
            if (a4->f0x18_64 >= 16) {
                a4 = (struct s_1406fbe00_3 *)a4->f0x0_64;
            }
            memcpy((void *)v8 + v1, a4, v2 + 1) /* likely */;
        } else {
            *(uint128_u *)a1 = *(uint128_u *)a4;
            *(uint128_u *)&a1->f0x10_64 = *(uint128_u *)&a4->f0x10_64;
            a4->f0x10_64 = 0;
            a4->f0x0_8 = 0;
            a4->f0x18_64 = 15;
            v9 = a1->f0x0_64;
            memmove(v9 + v1, v9, v2 + 1) /* likely */;
            if (a3->f0x18_64 >= 16) {
                a3 = (struct s_1406fbe00_2 *)a3->f0x0_64;
            }
            memcpy(v9, a3, v1) /* likely */;
            a1->f0x10_64 = v5;
        }
    } else {
        *(uint128_u *)a1 = *(uint128_u *)a3;
        *(uint128_u *)&a1->f0x10_64 = *(uint128_u *)&a3->f0x10_64;
        a3->f0x10_64 = 0;
        a3->f0x18_64 = 15;
        a3->f0x0_8 = 0;
        if (a1->f0x18_64 < 16) {
            v10 = a1;
        } else {
            v10 = (struct s_1406fbe00_0 *)a1->f0x0_64;
        }
        if (a4->f0x18_64 >= 16) {
            a4 = (struct s_1406fbe00_3 *)a4->f0x0_64;
        }
        memcpy((void *)v10 + v1, a4, v2 + 1) /* likely */;
        a1->f0x10_64 = v5;
    }
    return a1;
}
