/* sub_14135fde0 @ 0x14135fde0
 * 183 bytes, 6 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135fe0f sub_14135fea0
 *   0x14135fe3c sub_14135fea0
 *   0x14135fe7e (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14135fde0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14135f740_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_14135fde0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_14135fde0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135fde0_0) == 24, "");

struct s_14135fde0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14135fea0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135fde0_32) == 32, "");

struct s_14135fea0_0; /* likely: accessed elsewhere (types.h) */

struct s_14135fde0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135fde0_33) == 16, "");

struct s_14135fde0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135fde0_34) == 16, "");

// 0x14135fde0 sub_14135fde0 (183 bytes)
// likely: that there is no result (heuristic)
void sub_14135fde0(struct s_14135fde0_0 *a1)
{
    struct s_14135fde0_32 *v1;
    uint64_t v2, v3, v4;
    void *v5;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_14135fde0_32 *)a1->f0x10_64;
    local_18 = (uint64_t)&local_18;
    local_10 = (uint64_t)&local_18;
    if (v1 == NULL) {
        v2 = (uint64_t)&local_18;
    } else {
        sub_14135fea0(v1->f0x18_64, &local_18);
        v3 = local_18;
        *(ptr_u *)(__clobbered_r9 + 8) = &local_18;
        *(uint64_u *)__clobbered_r9 = v3;
        *(uint64_u *)(local_18 + 8) = __clobbered_r9;
        local_18 = __clobbered_r9;
        sub_14135fea0(*(uint64_u *)(__clobbered_r9 + 32), &local_18);
        v2 = local_10;
    }
    a1->f0x10_64 = 0;
    a1->f0x8_64 = 0;
    while (v2 != (uint64_t)&local_18) {
        v4 = v2 + 8;
        *(uint64_u *)(*(uint64_u *)v2 + 8) = *(uint64_u *)v4;
        *(uint64_u *)*(uint64_u *)v4 = *(uint64_u *)v2;
        v5 = (void *)a1->f0x0_64;
        VCALL(v5, 12)(v5, v2) /* likely */;
        v2 = local_10;
    }
    return;
}
