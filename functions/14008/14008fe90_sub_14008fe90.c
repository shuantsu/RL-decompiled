/* sub_14008fe90 @ 0x14008fe90
 * 237 bytes, 13 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14008ff80
 * calls:
 *   0x14008fecf sub_14008e490
 *   0x14008ff0b sub_140090010
 *   0x14008ff43 sub_14008e710
 *   0x14008ff64 memmove (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14008fe90(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters likely, at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14008fe90_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14008fe90_2 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008fe90_2) == 32, "");

struct s_14008fe90_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[15];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_14008fe90_0 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008fe90_0) == 32, "");

// 0x14008fe90 sub_14008fe90 (237 bytes)
// likely: the result (heuristic)
struct s_14008fe90_0 *sub_14008fe90(struct s_14008fe90_0 *a1, uint8_t a2, struct s_14008fe90_2 *a3)
{
    uint64_t r9; // = r9 at entry
    uint64_t v1, v2, v5, v6, v7, v8;
    struct s_14008fe90_0 *v3, *v9;
    void *v4;

    a1->f0x10_64 = 0;
    a1->f0x18_64 = 15;
    a1->f0x0_8 = 0;
    sub_14008e490(a1, a3->f0x10_64 + 1, a3, r9) /* likely */;
    v1 = a1->f0x10_64;
    v2 = a1->f0x18_64;
    if (v1 >= v2) {
        sub_140090010(a1, 1, __noarg, a2);
    } else {
        a1->f0x10_64 = v1 + 1;
        if (v2 < 16) {
            v3 = a1;
        } else {
            v3 = (struct s_14008fe90_0 *)a1->f0x0_64;
        }
        v4 = (void *)v3 + v1;
        *(uint8_t *)v4 = a2;
        *(uint8_t *)(v4 + 1) = 0;
    }
    v5 = a3->f0x10_64;
    if (a3->f0x18_64 >= 16) {
        a3 = (struct s_14008fe90_2 *)a3->f0x0_64;
    }
    v6 = a1->f0x10_64;
    v7 = a1->f0x18_64;
    if (v7 - v6 >= v5) {
        v8 = v6 + v5;
        a1->f0x10_64 = v8;
        if (v7 < 16) {
            v9 = a1;
        } else {
            v9 = (struct s_14008fe90_0 *)a1->f0x0_64;
        }
        memmove((void *)v9 + v6, a3, v5) /* likely */;
        *(uint8_t *)((void *)v9 + v8) = 0;
    } else {
        sub_14008e710(a1, v5, v5, a3, v5);
    }
    return a1;
}
