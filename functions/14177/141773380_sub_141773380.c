/* sub_141773380 @ 0x141773380
 * 61 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14177339e (indirect)
 *   0x1417733ae InitializeCriticalSection (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_141773380(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417ea430_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141773380_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141773380_32) == 44, "");

// 0x141773380 sub_141773380 (61 bytes)
// likely: the result (heuristic)
void *sub_141773380(void *a1)
{
    void *v1;
    struct s_141773380_32 *v2;

    v1 = *(ptr_u *)&g_1425578d0;
    v2 = (struct s_141773380_32 *)VCALL(v1, 2)(v1, 48, 288) /* likely */;
    *(ptr_u *)a1 = v2;
    v2->f0x28_32 = 0;
    InitializeCriticalSection(*(uint64_u *)a1) /* likely */;
    return a1;
}
