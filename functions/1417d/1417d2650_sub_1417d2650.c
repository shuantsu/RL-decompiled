/* sub_1417d2650 @ 0x1417d2650
 * 166 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417d2688 (indirect)
 *   0x1417d26b6 (indirect)
 *   0x1417d26da (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_1417d2650(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417d2650_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    uint64_t f0x550_64; /* pointer */
    uint32_t f0x558_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d2650_0) == 1372, "");

// 0x1417d2650 sub_1417d2650 (166 bytes)
// likely: the result (heuristic)
void *sub_1417d2650(struct s_1417d2650_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v4;
    uint64_t v2;

    if (a1->f0x550_64 == 0) {
        a1->f0x558_32 = 0x20000;
        v1 = *(ptr_u *)&g_1425578d0;
        a1->f0x550_64 = VCALL(v1, 2)(v1, 0x20000, 1) /* likely */;
    }
    if (a2 > a1->f0x558_32) {
        v2 = a1->f0x550_64;
        a1->f0x558_32 = a2;
        if (v2 != 0) {
            v3 = *(ptr_u *)&g_1425578d0;
            VCALL(v3, 5)(v3, v2) /* likely */;
            a1->f0x550_64 = 0;
        }
        v4 = *(ptr_u *)&g_1425578d0;
        a1->f0x550_64 = VCALL(v4, 2)(v4, a1->f0x558_32, 1) /* likely */;
    }
    return (void *)a1->f0x550_64;
}
