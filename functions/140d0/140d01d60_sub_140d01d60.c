/* sub_140d01d60 @ 0x140d01d60
 * 393 bytes, 17 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d01dbf (indirect)
 *   0x140d01e23 sub_14038e7a0
 *   0x140d01e5c (indirect)
 *   0x140d01e85 sub_14038f780
 *   0x140d01ea7 (indirect)
 *   0x140d01ec4 (indirect)
 *   0x140d01ed3 __security_check_cookie
 * structure: 10 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140d01d60(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d01d60_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d01d60_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d01d60_3) == 12, "");

struct s_140d01d60_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d01d60_2) == 12, "");

struct s_140d01d60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d01d60_0) == 136, "");

struct s_140d01d60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d01d60_32) == 136, "");

// 0x140d01d60 sub_140d01d60 (393 bytes)
// likely: that there is no result (heuristic)
void sub_140d01d60(struct s_140d01d60_0 *a1, uint32_t a2, struct s_140d01d60_2 *a3, struct s_140d01d60_3 *a4)
{
    void *v1, *v4, *v6, *v7, *v8, *v9;
    uint32_t v2;
    uint64_t v3;
    struct s_140d01d60_32 *v5;
    uint8_t local_108[16];
    uint64_t local_f8;
    uint8_t local_f0[4];
    uint64_t local_e8;
    uint8_t local_d8[16];
    uint64_t local_c8;
    uint8_t local_c0[4];
    uint64_t local_b8;
    uint8_t local_a8[128];
    uint64_t local_28;

    if ((uint8_t)(a1->f0x78_32 & 0x8f) != 9) {
        return;
    }
    local_f8 = 0;
    *(uint32_u *)local_f0 = 0;
    v1 = (void *)a1->f0x70_64;
    if ((uint8_t)VCALL(v1, 12)(v1, a1->f0x80_64, a2, local_108) /* likely */ != 0) {
        v2 = *(uint32_u *)local_f0 & 0x8f;
        if (v2 != 8) {
            if (v2 - 9 > 1) goto L_b14;
        }
        if (a4->f0x8_32 == 0) {
            v3 = (uint64_t)&g_141a682c0;
        } else {
            v3 = a4->f0x0_64;
        }
        local_c8 = 0;
        *(uint32_u *)local_c0 = 7;
        local_b8 = v3;
        if (a3->f0x8_32 == 0) {
            v4 = (void *)&g_141a682c0;
        } else {
            v4 = (void *)a3->f0x0_64;
        }
        v5 = (struct s_140d01d60_32 *)sub_14038e7a0(local_a8, v4);
        v6 = (void *)local_f8;
        VCALL(v6, 5)(v6, local_e8, v5->f0x80_64, local_d8, (uint8_t)(*(uint32_u *)local_f0 & 0x8f) == 10) /* likely */;
        v7 = (void *)local_28;
        if (v7 != NULL) {
            *(uint8_t *)v7 = 0;
            if (local_28 != (uint64_t)local_a8) {
                sub_14038f780();
            }
        }
        if ((*(uint8_t *)local_c0 & 0x40) != 0) {
            v8 = (void *)local_c8;
            VCALL(v8, 2)(v8, local_d8, local_b8) /* likely */;
        }
    }
L_b14:
    if ((*(uint8_t *)local_f0 & 0x40) != 0) {
        v9 = (void *)local_f8;
        VCALL(v9, 2)(v9, local_108, local_e8) /* likely */;
    }
    return;
}
