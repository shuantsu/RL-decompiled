/* sub_140d024c0 @ 0x140d024c0
 * 263 bytes, 11 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d0252c sub_14038e7a0
 *   0x140d02565 (indirect)
 *   0x140d0258b sub_14038f780
 *   0x140d025aa (indirect)
 *   0x140d025b9 __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140d024c0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d024c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d024c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d024c0_0) == 136, "");

struct s_140d024c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d024c0_1) == 12, "");

struct s_140d024c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d024c0_32) == 136, "");

// 0x140d024c0 sub_140d024c0 (263 bytes)
// likely: that there is no result (heuristic)
void sub_140d024c0(struct s_140d024c0_0 *a1, struct s_140d024c0_1 *a2, float a3)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v6;
    struct s_140d024c0_32 *v3;
    uint8_t local_d8[16];
    uint64_t local_c8;
    uint8_t local_c0[4];
    uint64_t local_b8;
    uint8_t local_a8[128];
    uint64_t local_28;

    v1 = a1->f0x78_32 & 0x8f;
    if (v1 != 8) {
        if (v1 - 9 > 1) {
            return;
        }
    }
    local_c8 = 0;
    *(uint32_u *)local_c0 = 5;
    local_b8 = as_u64((double)a3);
    if (a2->f0x8_32 == 0) {
        v2 = (void *)&g_141a682c0;
    } else {
        v2 = (void *)a2->f0x0_64;
    }
    v3 = (struct s_140d024c0_32 *)sub_14038e7a0(local_a8, v2);
    v4 = (void *)a1->f0x70_64;
    VCALL(v4, 5)(v4, a1->f0x80_64, v3->f0x80_64, local_d8, (uint8_t)(a1->f0x78_32 & 0x8f) == 10) /* likely */;
    v5 = (void *)local_28;
    if (v5 != NULL) {
        *(uint8_t *)v5 = 0;
        if (local_28 != (uint64_t)local_a8) {
            sub_14038f780();
        }
    }
    if ((*(uint8_t *)local_c0 & 0x40) == 0) {
        return;
    }
    v6 = (void *)local_c8;
    VCALL(v6, 2)(v6, local_d8, local_b8) /* likely */;
    return;
}
