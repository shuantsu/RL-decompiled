/* sub_14187dba0 @ 0x14187dba0
 * 208 bytes, 7 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14187dc03 sub_14187aa90
 *   0x14187dc44 sub_141753c30
 *   0x14187dc5a sub_14187de50
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14187dba0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14187dba0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[68];
    uint32_t f0x84_32;
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187dba0_0) == 144, "");

struct s_14187dba0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187dba0_32) == 112, "");

// 0x14187dba0 sub_14187dba0 (208 bytes)
// likely: that there is no result (heuristic)
void sub_14187dba0(struct s_14187dba0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v7, v8, v11;
    void *v3, *v4, *v6, *v9;
    struct s_14187dba0_32 *v10;

    v1 = a2;
    v2 = a1->f0x88_64 + (v1 << 2);
    *(uint32_u *)v2 = *(uint32_u *)v2 | 1;
    v3 = (void *)a1->f0x38_64;
    v4 = (void *)(v3 == NULL ? 0 : (uint64_t)v3 - 8);
    v5 = v1 * 24;
    v6 = v4 + 488;
    v7 = v5 + *(uint64_u *)v6 + 16;
    *(uint32_u *)v7 = *(uint32_u *)v7 + 1;
    if (*(uint32_u *)(v4 + 484) == 2) {
        v8 = v5 + *(uint64_u *)v6;
        if (*(int32_u *)(v8 + 16) >= 1 && *(uint8_t *)(v8 + 21) == 0) {
            sub_14187aa90(v4, a2);
        }
    }
    v9 = (void *)a1->f0x38_64;
    v10 = *(ptr_u *)(*(uint64_u *)(v9 == NULL ? 488 : (uint64_t)v9 + 480) + v5 + 8);
    v11 = v10->f0x60_64;
    if (v10->f0x68_64 <= v11) {
        sub_141753c30((void *)v10 + 88, (uint32_t)(((int64_t)(v11 - v10->f0x58_64) >> 3 << 1) + 2));
    }
    *(ptr_u *)v10->f0x60_64 = a1;
    v10->f0x60_64 = v10->f0x60_64 + 8;
    sub_14187de50(a1, 0);
    a1->f0x84_32 = a1->f0x84_32 + 1;
    return;
}
