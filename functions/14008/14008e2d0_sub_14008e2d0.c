/* sub_14008e2d0 @ 0x14008e2d0
 * 291 bytes, 13 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14008e400
 * calls:
 *   0x14008e310 strlen (import)
 *   0x14008e322 sub_14008e490
 *   0x14008e35a sub_14008e710
 *   0x14008e37b memmove (import)
 *   0x14008e388 strlen (import)
 *   0x14008e3b2 sub_14008e710
 *   0x14008e3d8 memmove (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14008e2d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14008e2d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14008e2d0_1 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008e2d0_1) == 32, "");

struct s_14008e2d0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[15];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_14008e2d0_0 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008e2d0_0) == 32, "");

// 0x14008e2d0 sub_14008e2d0 (291 bytes)
// likely: the result (heuristic)
struct s_14008e2d0_0 *sub_14008e2d0(struct s_14008e2d0_0 *a1, struct s_14008e2d0_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v7, v8, v9, v10;
    struct s_14008e2d0_0 *v6, *v11;
    uint64_t local_38;

    local_38 = 0xfffffffffffffffe;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 15;
    a1->f0x0_8 = 0;
    v1 = a2->f0x10_64;
    sub_14008e490(a1, v1 + strlen(a3) /* likely */, __noarg, __noarg) /* likely */;
    v2 = a2->f0x10_64;
    if (a2->f0x18_64 >= 16) {
        a2 = (struct s_14008e2d0_1 *)a2->f0x0_64;
    }
    v3 = a1->f0x10_64;
    v4 = a1->f0x18_64;
    if (v4 - v3 >= v2) {
        v5 = v3 + v2;
        a1->f0x10_64 = v5;
        if (v4 < 16) {
            v6 = a1;
        } else {
            v6 = (struct s_14008e2d0_0 *)a1->f0x0_64;
        }
        memmove((void *)v6 + v3, a2, v2) /* likely */;
        *(uint8_t *)((void *)v6 + v5) = 0;
    } else {
        sub_14008e710(a1, v2, v2, a2, v2);
    }
    v7 = strlen(a3) /* likely */;
    v8 = a1->f0x10_64;
    v9 = a1->f0x18_64;
    if (v9 - v8 >= v7) {
        v10 = v7 + v8;
        a1->f0x10_64 = v10;
        if (v9 < 16) {
            v11 = a1;
        } else {
            v11 = (struct s_14008e2d0_0 *)a1->f0x0_64;
        }
        memmove((void *)v11 + v8, a3, v7) /* likely */;
        *(uint8_t *)((void *)v11 + v10) = 0;
    } else {
        sub_14008e710(a1, v7, __noarg, a3, v7);
    }
    return a1;
}
