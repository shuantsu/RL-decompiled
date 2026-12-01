/* sub_140d01560 @ 0x140d01560
 * 388 bytes, 17 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d015c1 (indirect)
 *   0x140d01604 sub_140cfb600
 *   0x140d0161f sub_14038e7a0
 *   0x140d01658 (indirect)
 *   0x140d01675 sub_14038f780
 *   0x140d01693 (indirect)
 *   0x140d016b0 (indirect)
 *   0x140d016c1 sub_140324820
 *   0x140d016d1 __security_check_cookie
 * structure: 10 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140d01560(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d01560_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d01560_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d01560_3) == 32, "");

struct s_140d01560_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d01560_2) == 12, "");

struct s_140d01560_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140d01560_32 * */
    uint8_t _pad_0x48[40];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d01560_0) == 136, "");

struct s_140d01560_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140d01560_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d01560_32) == 104, "");

struct s_140d01560_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141386e80_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d01560_33) == 72, "");

struct s_141386e80_0; /* likely: accessed elsewhere (types.h) */

struct s_140d01560_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d01560_34) == 136, "");

// 0x140d01560 sub_140d01560 (388 bytes)
// likely: that there is no result (heuristic)
void sub_140d01560(struct s_140d01560_0 *a1, uint32_t a2, struct s_140d01560_2 *a3, struct s_140d01560_3 *a4)
{
    void *v1, *v3, *v5, *v6, *v7, *v8;
    uint32_t v2;
    struct s_140d01560_34 *v4;
    uint64_t v9;
    uint8_t local_138[16];
    uint64_t local_128;
    uint8_t local_120[4];
    uint64_t local_118;
    uint8_t local_108[16];
    uint64_t local_f8;
    uint8_t local_f0[4];
    uint64_t local_e8;
    uint64_t local_d8;
    uint8_t local_c8[128];
    uint64_t local_48;

    local_d8 = (uint64_t)a4;
    if ((uint8_t)(a1->f0x78_32 & 0x8f) == 9) {
        local_128 = 0;
        *(uint32_u *)local_120 = 0;
        v1 = (void *)a1->f0x70_64;
        if ((uint8_t)VCALL(v1, 12)(v1, a1->f0x80_64, a2, local_138) /* likely */ != 0) {
            v2 = *(uint32_u *)local_120 & 0x8f;
            if (v2 != 8) {
                if (v2 - 9 > 1) goto L_b12;
            }
            local_f8 = 0;
            *(uint32_u *)local_f0 = 0;
            sub_140cfb600(*(uint64_u *)(*(uint64_u *)(a1->f0x40_64 + 96) + 64), local_108, a4);
            if (a3->f0x8_32 == 0) {
                v3 = (void *)&g_141a682c0;
            } else {
                v3 = (void *)a3->f0x0_64;
            }
            v4 = (struct s_140d01560_34 *)sub_14038e7a0(local_c8, v3);
            v5 = (void *)local_128;
            VCALL(v5, 5)(v5, local_118, v4->f0x80_64, local_108, (uint8_t)(*(uint32_u *)local_120 & 0x8f) == 10) /* likely */;
            v6 = (void *)local_48;
            if (v6 != NULL) {
                *(uint8_t *)v6 = 0;
                if (local_48 != (uint64_t)local_c8) {
                    sub_14038f780();
                }
            }
            if ((*(uint8_t *)local_f0 & 0x40) != 0) {
                v7 = (void *)local_f8;
                VCALL(v7, 2)(v7, local_108, local_e8) /* likely */;
            }
        }
    L_b12:
        if ((*(uint8_t *)local_120 & 0x40) != 0) {
            v8 = (void *)local_128;
            VCALL(v8, 2)(v8, local_138, local_118) /* likely */;
        }
    }
    a4->f0x18_64 = 0;
    v9 = a4->f0x10_64;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        a4->f0x10_64 = 0;
    }
    return;
}
