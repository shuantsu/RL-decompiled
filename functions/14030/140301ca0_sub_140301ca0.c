/* sub_140301ca0 @ 0x140301ca0
 * 175 bytes, 10 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140301cf5 sub_1402d7bd0
 *   0x140301d16 sub_140324c10
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140301ca0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140301ca0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140301ca0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140301ca0_3) == 156, "");

struct s_140301ca0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140301ca0_0) == 112, "");

// 0x140301ca0 sub_140301ca0 (175 bytes)
// likely: that there is no result (heuristic)
void sub_140301ca0(struct s_140301ca0_0 *a1, void *a2, void *a3, struct s_140301ca0_3 *a4)
{
    int32_t v1, v2, v3;
    uint64_t v4, v5, v6;

    if (a4 == NULL) {
        return;
    }
    if (*(uint64_u *)(a2 + (int32_t)a4->f0x98_32 + 24) == 0) {
        return;
    }
    v1 = a1->f0x6c_32;
    v2 = a1->f0x68_32;
    v3 = v2 + 1;
    a1->f0x68_32 = v3;
    if (v3 > v1) {
        v4 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v1, 24);
        a1->f0x6c_32 = v4;
        v5 = a1->f0x60_64;
        if (v5 != 0 || (int32_t)v4 >= 1) {
            a1->f0x60_64 = sub_140324c10(v5, (uint32_t)(v4 * 3) << 3, 8) /* likely */;
        }
    }
    v6 = a1->f0x60_64 + (int64_t)v2 * 24;
    *(ptr_u *)v6 = a2;
    *(ptr_u *)(v6 + 8) = a3;
    *(ptr_u *)(v6 + 16) = a4;
    return;
}
