/* sub_1416da540 @ 0x1416da540
 * 131 bytes, 7 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416da570 sub_1402790a0
 *   0x1416da58b sub_1416ef4a0
 *   0x1416da593 sub_1402790a0
 *   0x1416da59b sub_1416eb680
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1416da540(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d9ff0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1416da540_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64; /* struct s_1416da540_32 * */
    uint8_t _pad_0x28[336];
    uint8_t f0x178_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416da540_0) == 377, "");

struct s_1416da540_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416da540_32) == 8, "");

// 0x1416da540 sub_1416da540 (131 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1416da540(struct s_1416da540_0 *a1, void *a2)
{
    struct s_1416da540_32 *v1;
    void *v2;

    *(uint32_u *)a2 = 0;
    if (a1 != NULL && a1->f0x0_32 == 0xbab1e && a1->f0x178_8 == 0) {
        if (sub_1402790a0((void *)a1 + 32) != 0) {
            v1 = (struct s_1416da540_32 *)a1->f0x20_64;
            v2 = (void *)v1->f0x0_64;
            sub_1416ef4a0((void *)a1 + 32, v1, 0) /* likely */;
            *(uint32_u *)a2 = (uint32_t)sub_1416eb680(sub_1402790a0((void *)a1 + 32));
            return v2 + 24;
        }
    }
    return NULL;
}
