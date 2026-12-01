/* sub_140548690 @ 0x140548690
 * 183 bytes, 8 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405486cf sub_14038f5c0
 *   0x1405486f4 (indirect)
 *   0x14054872d (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141beeae0 u"RenderingThread"
 * globals:
 *   0x141bf0e88 g_141bf0e88 stored
 *   0x1424f2858 g_1424f2858 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f68a0 g_1424f68a0 write 4
 *   0x1424f68a4 g_1424f68a4 write 4
 *   0x1424f68a8 g_1424f68a8 read|write 4
 *   0x1424f6978 g_1424f6978 write 8
 *   0x1424f6980 g_1424f6980 read|write 8
 * interface:
 *   signature: void sub_140548690(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140548690_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140548690_0) == 12, "");

struct class_141bf0e88; /* likely: a class, its layout is in types.h */

// 0x140548690 sub_140548690 (183 bytes)
// likely: that there is no result (heuristic)
void sub_140548690(struct s_140548690_0 *a1)
{
    struct class_141bf0e88 *v1;
    void *v2, *v3;

    if (a1->f0x8_32 != 1) {
        *(uint32_u *)&g_1424f68a8 = *(uint32_u *)&g_1424f68a8 - 1;
    } else {
        *(uint32_u *)&g_1424f68a4 = a1->f0x0_32;
        *(uint32_u *)&g_1424f68a8 = *(uint32_u *)&g_1424f68a8 - 1;
        if (a1->f0x0_32 != 0 && a1->f0x4_32 != 0) {
            *(uint32_u *)&g_1424f68a0 = 1;
            v1 = (struct class_141bf0e88 *)sub_14038f5c0(8) /* likely */;
            if (v1 != NULL) {
                v1->vt = (void *)&g_141bf0e88;
            }
            *(ptr_u *)&g_1424f6980 = v1;
            v2 = *(ptr_u *)&g_1424f43b0;
            VCALL(v2, 84)(v2) /* likely */;
            v3 = *(ptr_u *)&g_1424f2858;
            *(uint64_u *)&g_1424f6978 = VCALL(v3, 0)(v3, *(uint64_u *)&g_1424f6980, u"RenderingThread", 0, 0, 0, 0) /* likely */;
            return;
        }
    }
    return;
}
