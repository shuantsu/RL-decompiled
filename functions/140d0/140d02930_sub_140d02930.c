/* sub_140d02930 @ 0x140d02930
 * 408 bytes, 18 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d0298f sub_14038e7a0
 *   0x140d029c7 (indirect)
 *   0x140d029f5 sub_14038f780
 *   0x140d02a22 sub_14038e7a0
 *   0x140d02a5b (indirect)
 *   0x140d02a84 sub_14038f780
 *   0x140d02aa3 (indirect)
 *   0x140d02ab2 __security_check_cookie
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140d02930(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d02930_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d02930_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d02930_0) == 136, "");

struct s_140d02930_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d02930_1) == 12, "");

struct s_140d02930_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d02930_32) == 136, "");

struct s_140d02930_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d02930_33) == 136, "");

// 0x140d02930 sub_140d02930 (408 bytes)
// likely: that there is no result (heuristic)
void sub_140d02930(struct s_140d02930_0 *a1, struct s_140d02930_1 *a2, uint64_t a3)
{
    uint32_t v1, v2;
    void *v3, *v5, *v6, *v7, *v9, *v10, *v11;
    struct s_140d02930_32 *v4;
    struct s_140d02930_33 *v8;
    uint8_t local_168[16];
    uint64_t local_158;
    uint8_t local_150[4];
    uint64_t local_148;
    uint8_t local_138[128];
    uint64_t local_b8;
    uint8_t local_a8[128];
    uint64_t local_28;

    v1 = a1->f0x78_32 & 0x8f;
    if (v1 != 8) {
        if (v1 - 9 > 1) {
            return;
        }
    }
    v2 = a2->f0x8_32;
    if (a3 != 0) {
        if (v2 == 0) {
            v3 = (void *)&g_141a682c0;
        } else {
            v3 = (void *)a2->f0x0_64;
        }
        v4 = (struct s_140d02930_32 *)sub_14038e7a0(local_138, v3);
        v5 = (void *)a1->f0x70_64;
        VCALL(v5, 5)(v5, a1->f0x80_64, v4->f0x80_64, a3 + 96, (uint8_t)(a1->f0x78_32 & 0x8f) == 10) /* likely */;
        v6 = (void *)local_b8;
        if (v6 == NULL) {
            return;
        }
        *(uint8_t *)v6 = 0;
        if (local_b8 == (uint64_t)local_138) {
            return;
        }
        sub_14038f780();
        return;
    }
    local_158 = 0;
    *(uint32_u *)local_150 = 0;
    if (v2 == 0) {
        v7 = (void *)&g_141a682c0;
    } else {
        v7 = (void *)a2->f0x0_64;
    }
    v8 = (struct s_140d02930_33 *)sub_14038e7a0(local_a8, v7);
    v9 = (void *)a1->f0x70_64;
    VCALL(v9, 5)(v9, a1->f0x80_64, v8->f0x80_64, local_168, (uint8_t)(a1->f0x78_32 & 0x8f) == 10) /* likely */;
    v10 = (void *)local_28;
    if (v10 != NULL) {
        *(uint8_t *)v10 = 0;
        if (local_28 != (uint64_t)local_a8) {
            sub_14038f780();
        }
    }
    if ((*(uint8_t *)local_150 & 0x40) == 0) {
        return;
    }
    v11 = (void *)local_158;
    VCALL(v11, 2)(v11, local_168, local_148) /* likely */;
    return;
}
