/* sub_140318590 @ 0x140318590
 * 113 bytes, 8 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403185cb sub_140ddc960
 *   0x1403185eb (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e90 g_1423b8e90 read 8
 * interface:
 *   signature: void sub_140318590(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140311650_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140318590_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140318590_0) == 16, "");

// 0x140318590 sub_140318590 (113 bytes)
// likely: that there is no result (heuristic)
void sub_140318590(struct s_140318590_0 *a1, int32_t a2)
{
    uint64_t v1;
    void *v2;

    a1->f0x8_32 = 0;
    if (a1->f0xc_32 == (uint32_t)a2) {
        return;
    }
    a1->f0xc_32 = a2;
    v1 = a1->f0x0_64;
    if (v1 != 0 || a2 >= 1) {
        v2 = *(ptr_u *)&g_1423b8e90;
        if (v2 == NULL) {
            sub_140ddc960();
            v2 = *(ptr_u *)&g_1423b8e90;
        }
        a1->f0x0_64 = VCALL(v2, 3)(v2, v1, (uint32_t)(a2 << 3), 8) /* likely */;
    }
    return;
}
