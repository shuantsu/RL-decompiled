/* sub_140b03f10 @ 0x140b03f10
 * 39 bytes, 5 blocks, 12 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140b03f10(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b03f10_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b03f10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* pointer */
    uint32_t f0x288_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b03f10_0) == 652, "");

// 0x140b03f10 sub_140b03f10 (39 bytes)
// likely: that there is no result (heuristic)
void sub_140b03f10(struct s_140b03f10_0 *a1, int32_t a2)
{
    uint64_t v1;
    void *v2;

    if (a2 >= 0 && a2 < (int32_t)a1->f0x288_32) {
        v1 = a2;
        v2 = *(ptr_u *)(a1->f0x280_64 + (v1 << 3));
        if (v2 != NULL) {
            VCALL(v2, 15)(v2, v1) /* likely */; return;
        }
    }
    return;
}
