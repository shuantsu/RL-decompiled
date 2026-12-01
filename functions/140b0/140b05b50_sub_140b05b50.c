/* sub_140b05b50 @ 0x140b05b50
 * 48 bytes, 6 blocks, 16 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140b05b50(i64 a0@rcx, i32 a1@rdx, i32 a2@r8 (likely))  [parameters likely, at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b05b50_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b05b50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* pointer */
    uint32_t f0x288_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b05b50_0) == 652, "");

// 0x140b05b50 sub_140b05b50 (48 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_140b05b50(struct s_140b05b50_0 *a1, int32_t a2, uint64_t a3)
{
    int32_t v1;
    void *v2;

    v1 = a1->f0x288_32;
    if (v1 == 0) {
        return;
    }
    if (a2 >= 0 && a2 < v1) {
        v2 = *(ptr_u *)(a1->f0x280_64 + ((int64_t)a2 << 3));
        if (v2 != NULL) {
            VCALL(v2, 2)(v2, (uint32_t)a3, a3) /* likely */; return;
        }
    }
    return;
}
