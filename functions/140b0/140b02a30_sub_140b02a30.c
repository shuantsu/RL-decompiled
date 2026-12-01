/* sub_140b02a30 @ 0x140b02a30
 * 228 bytes, 5 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b02a76 sub_1402d7bd0
 *   0x140b02a9a sub_140324c10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140b02a30(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b02a30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[872];
    uint64_t f0x368_64; /* pointer */
    uint32_t f0x370_32;
    uint32_t f0x374_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b02a30_0) == 888, "");

struct s_140b02a30_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b02a30_3) == 12, "");

struct s_140b02a30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b02a30_32) == 12, "");

// 0x140b02a30 sub_140b02a30 (228 bytes)
// likely: that there is no result (heuristic)
void sub_140b02a30(struct s_140b02a30_0 *a1, void *a2, float a3, struct s_140b02a30_3 *a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v9;
    struct s_140b02a30_32 *v2;
    int32_t v3, v4, v5, v6;
    uint64_t v7, v8;

    v1 = a6;
    v2 = (struct s_140b02a30_32 *)a5;
    v3 = a1->f0x370_32;
    v4 = a1->f0x374_32;
    v5 = v3 + 1;
    a1->f0x370_32 = v5;
    if (v5 > v4) {
        v6 = (uint32_t)sub_1402d7bd0((uint32_t)v5, (uint32_t)v4, 56);
        a1->f0x374_32 = v6;
        v7 = a1->f0x368_64;
        if (v7 != 0 || v6 >= 1) {
            a1->f0x368_64 = sub_140324c10(v7, (uint32_t)(v6 * 56), 8) /* likely */;
        }
    }
    v8 = (int64_t)v3 * 56 + a1->f0x368_64;
    *(uint32_u *)v8 = 2;
    *(uint64_u *)(v8 + 4) = *(uint64_u *)a2;
    *(float_u *)(v8 + 12) = a3;
    *(uint64_u *)(v8 + 16) = a4->f0x0_64;
    *(uint32_u *)(v8 + 24) = a4->f0x8_32;
    *(uint64_u *)(v8 + 40) = v2->f0x0_64;
    v9 = v2->f0x8_32;
    *(uint32_u *)(v8 + 52) = v1;
    *(uint32_u *)(v8 + 48) = v9;
    return;
}
