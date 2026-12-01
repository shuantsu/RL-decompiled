/* sub_1408d2480 @ 0x1408d2480
 * 210 bytes, 7 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408d24b7 (indirect)
 *   0x1408d24bc sub_1408d8ab0
 *   0x1408d24db sub_1405f1a60
 *   0x1408d24e7 sub_1405f52e0
 *   0x1408d24fc sub_1403ada40
 *   0x1408d252a sub_1403b9410
 * tail calls:
 *   sub_1408dc670
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424fa068 g_1424fa068 read|write 8
 * interface:
 *   signature: void sub_1408d2480(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408d2480_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d2480_1) == 48, "");

struct class_141b5d3a0; /* likely: a class, its layout is in types.h; fields used here: f0x298_64 */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x1408d2480 sub_1408d2480 (210 bytes)
// likely: that there is no result (heuristic)
void sub_1408d2480(struct class_141b5d3a0 *a1, struct s_1408d2480_1 *a2)
{
    void *v1, *v2;
    uint64_t v3;
    struct class_141b5e8a8 *v4;
    struct class_141b5d3a0 *v5;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    sub_1408d8ab0(a1);
    v4 = *(ptr_u *)&g_1424fa068;
    if (v4 == NULL) {
        *(uint64_u *)&g_1424fa068 = sub_1405f1a60(u"Engine");
        sub_1405f52e0();
        v4 = *(ptr_u *)&g_1424fa068;
    }
    if ((uint64_t)a1 != 0xffffffffffffffff) {
        v5 = a1;
    } else {
        v5 = (struct class_141b5d3a0 *)sub_1403ada40();
    }
    a1->f0x298_64 = sub_1403b9410(v4, v5, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    sub_1408dc670(a1, 1); return;
}
