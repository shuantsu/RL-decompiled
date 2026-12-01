/* sub_140311650 @ 0x140311650
 * 150 bytes, 10 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140311670 sub_140318590
 *   0x140311683 memcpy (import)
 *   0x1403116ba sub_140ddc960
 *   0x1403116d5 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e90 g_1423b8e90 read 8
 * interface:
 *   signature: void sub_140311650(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140311650_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140311650_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140311650_0) == 16, "");

struct s_140311650_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140311650_1) == 12, "");

// 0x140311650 sub_140311650 (150 bytes)
// likely: that there is no result (heuristic)
void sub_140311650(struct s_140311650_0 *a1, struct s_140311650_1 *a2)
{
    int32_t v1;
    uint64_t v2;
    void *v3;

    if ((void *)a1 == a2) {
        return;
    }
    v1 = a2->f0x8_32;
    if (v1 >= 1) {
        sub_140318590(a1, (uint32_t)v1);
        memcpy(a1->f0x0_64, a2->f0x0_64, (int64_t)(int32_t)a2->f0x8_32 << 3) /* likely */;
        a1->f0x8_32 = a2->f0x8_32;
        return;
    }
    a1->f0x8_32 = 0;
    if (a1->f0xc_32 == 0) {
        return;
    }
    a1->f0xc_32 = 0;
    v2 = a1->f0x0_64;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1423b8e90;
        if (v3 == NULL) {
            sub_140ddc960();
            v3 = *(ptr_u *)&g_1423b8e90;
        }
        a1->f0x0_64 = VCALL(v3, 3)(v3, v2, 0, 8) /* likely */;
    }
    return;
}
