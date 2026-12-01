/* sub_141807410 @ 0x141807410
 * 122 bytes, 6 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe0c0
 * calls:
 *   0x14180743f sub_141808000
 *   0x14180746e class_142080cc8::class_142080cc8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141807410(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141807410_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141807410_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141807410_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141807410_0) == 32, "");

struct s_141807410_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141807410_32) == 8, "");

// 0x141807410 sub_141807410 (122 bytes)
// likely: the result (heuristic)
void *sub_141807410(struct s_141807410_0 *a1, void *a2, void *a3, uint64_t a4)
{
    struct s_141807410_32 *v1;
    uint64_t local_28;
    uint64_t local_20;

    local_28 = 0xfffffffffffffffe;
    if (a1->f0x18_64 == 0) {
        sub_141808000(a1);
    }
    v1 = (struct s_141807410_32 *)a1->f0x18_64;
    a1->f0x18_64 = v1->f0x0_64;
    if (v1 != NULL) {
        local_20 = (uint64_t)v1;
        class_142080cc8__ctor((struct class_142080cc8 *)v1, a2, a3, a4);
    }
    return (void *)v1;
}
