/* sub_140d01b80 @ 0x140d01b80
 * 474 bytes, 22 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d01bdf (indirect)
 *   0x140d01c20 sub_14038e7a0
 *   0x140d01c58 (indirect)
 *   0x140d01c7d sub_14038f780
 *   0x140d01ca4 sub_14038e7a0
 *   0x140d01cdd (indirect)
 *   0x140d01d00 sub_14038f780
 *   0x140d01d1e (indirect)
 *   0x140d01d3b (indirect)
 *   0x140d01d49 __security_check_cookie
 * structure: 13 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140d01b80(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d01b80_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d01b80_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d01b80_2) == 12, "");

struct s_140d01b80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d01b80_0) == 136, "");

struct s_140d01b80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d01b80_32) == 136, "");

struct s_140d01b80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d01b80_33) == 136, "");

// 0x140d01b80 sub_140d01b80 (474 bytes)
// likely: that there is no result (heuristic)
void sub_140d01b80(struct s_140d01b80_0 *a1, uint32_t a2, struct s_140d01b80_2 *a3, uint64_t a4)
{
    void *v1, *v4, *v6, *v7, *v8, *v9, *v11, *v12, *v13;
    uint32_t v2, v3;
    struct s_140d01b80_33 *v5;
    struct s_140d01b80_32 *v10;
    uint8_t local_1b8[16];
    uint64_t local_1a8;
    uint8_t local_1a0[4];
    uint64_t local_198;
    uint8_t local_188[16];
    uint64_t local_178;
    uint8_t local_170[4];
    uint64_t local_168;
    uint8_t local_158[128];
    uint64_t local_d8;
    uint8_t local_c8[128];
    uint64_t local_48;

    if ((uint8_t)(a1->f0x78_32 & 0x8f) != 9) {
        return;
    }
    local_1a8 = 0;
    *(uint32_u *)local_1a0 = 0;
    v1 = (void *)a1->f0x70_64;
    if ((uint8_t)VCALL(v1, 12)(v1, a1->f0x80_64, a2, local_1b8) /* likely */ != 0) {
        v2 = *(uint32_u *)local_1a0 & 0x8f;
        if (v2 != 8) {
            if (v2 - 9 > 1) goto L_b19;
        }
        v3 = a3->f0x8_32;
        if (a4 == 0) {
            local_178 = 0;
            *(uint32_u *)local_170 = 0;
            if (v3 == 0) {
                v4 = (void *)&g_141a682c0;
            } else {
                v4 = (void *)a3->f0x0_64;
            }
            v5 = (struct s_140d01b80_33 *)sub_14038e7a0(local_c8, v4);
            v6 = (void *)local_1a8;
            VCALL(v6, 5)(v6, local_198, v5->f0x80_64, local_188, (uint8_t)(*(uint32_u *)local_1a0 & 0x8f) == 10) /* likely */;
            v7 = (void *)local_48;
            if (v7 != NULL) {
                *(uint8_t *)v7 = 0;
                if (local_48 != (uint64_t)local_c8) {
                    sub_14038f780();
                }
            }
            if ((*(uint8_t *)local_170 & 0x40) != 0) {
                v8 = (void *)local_178;
                VCALL(v8, 2)(v8, local_188, local_168) /* likely */;
            }
        } else {
            if (v3 == 0) {
                v9 = (void *)&g_141a682c0;
            } else {
                v9 = (void *)a3->f0x0_64;
            }
            v10 = (struct s_140d01b80_32 *)sub_14038e7a0(local_158, v9);
            v11 = (void *)local_1a8;
            VCALL(v11, 5)(v11, local_198, v10->f0x80_64, a4 + 96, (uint8_t)(*(uint32_u *)local_1a0 & 0x8f) == 10) /* likely */;
            v12 = (void *)local_d8;
            if (v12 != NULL) {
                *(uint8_t *)v12 = 0;
                if (local_d8 != (uint64_t)local_158) {
                    sub_14038f780();
                }
            }
        }
    }
L_b19:
    if ((*(uint8_t *)local_1a0 & 0x40) != 0) {
        v13 = (void *)local_1a8;
        VCALL(v13, 2)(v13, local_1b8, local_198) /* likely */;
    }
    return;
}
