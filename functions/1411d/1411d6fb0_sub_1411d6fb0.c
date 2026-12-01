/* sub_1411d6fb0 @ 0x1411d6fb0
 * 166 bytes, 13 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d6fc1 __chkstk
 *   0x1411d700c memcmp (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1411d6fb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411d6fb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1411d6fb0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d6fb0_1) == 24, "");

// 0x1411d6fb0 sub_1411d6fb0 (166 bytes)
// likely: the result (heuristic)
uint64_t sub_1411d6fb0(void *a1, struct s_1411d6fb0_1 *a2)
{
    struct s_1411d6fb0_1 *v1, *v2, *v4;
    int32_t v3;

    __chkstk();
    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        *(ptr_u *)a1 = a2;
        return (uint64_t)a2;
    }
    v2 = NULL;
    for (;;) {
        v3 = (uint32_t)memcmp(v1, a2, 8) /* likely */;
        if (v3 <= 0) {
            if (v3 != 0) goto continue_1411d701a;
            a2 = NULL;
            break;
        }
        a2->f0x10_64 = (uint64_t)v1;
        if (v2 == NULL) {
            *(ptr_u *)a1 = a2;
            return (uint64_t)a2;
        }
        v1 = v2;
        v1->f0x10_64 = (uint64_t)a2;
        return (uint64_t)a2;
    continue_1411d701a:
        v4 = (struct s_1411d6fb0_1 *)v1->f0x10_64;
        if (v4 == NULL) {
            a2->f0x10_64 = (uint64_t)v4;
            v1->f0x10_64 = (uint64_t)a2;
            return (uint64_t)a2;
        }
        v2 = v1;
        v1 = v4;
    }
    return (uint64_t)a2;
}
