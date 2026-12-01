/* sub_1413b9220 @ 0x1413b9220
 * 119 bytes, 6 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b9253 sub_1413bb260
 *   0x1413b9265 (indirect)
 *   0x1413b9275 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1413b9220(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413b9220_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1413b9220_1 * */
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b9220_0) == 9, "");

struct s_1413b9220_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b9220_1) == 16, "");

// 0x1413b9220 sub_1413b9220 (119 bytes)
// likely: the result (heuristic)
struct s_1413b9220_0 *sub_1413b9220(struct s_1413b9220_0 *a1, struct s_1413b9220_1 *a2)
{
    struct s_1413b9220_1 *v1;
    void *v2, *v3;

    v1 = (struct s_1413b9220_1 *)a1->f0x0_64;
    if (v1 == a2) {
        a1->f0x8_8 = a2 != NULL;
        return a1;
    }
    if (v1 != NULL) {
        if (a1->f0x8_8 != 0) {
            a1->f0x8_8 = 0;
            sub_1413bb260(v1->f0x0_64, v1->f0x8_64);
            v2 = *(ptr_u *)&g_14251f348;
            VCALL(v2, 12)(v2, v1->f0x0_64) /* likely */;
            v3 = *(ptr_u *)&g_14251f348;
            VCALL(v3, 12)(v3, v1) /* likely */;
        }
    }
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_8 = a2 != NULL;
    return a1;
}
