/* sub_1400f2950 @ 0x1400f2950
 * 176 bytes, 8 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400f2a10
 * calls:
 *   0x1400f29aa sub_14038f5c0
 *   0x1400f29bd sub_14038f5c0
 *   0x1400f29e5 sub_1400f2aa0
 *   0x1400f29fb sub_1400ef010 noreturn
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400f2950(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400f2950_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1400f2950_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct class_3659 * */
    uint64_t f0x8_64; /* struct class_3659 * */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f2950_0) == 24, "");

struct class_142002820; /* likely: a class, its layout is in types.h */

// 0x1400f2950 sub_1400f2950 (176 bytes)
// likely: that there is no result (heuristic)
void sub_1400f2950(struct s_1400f2950_0 *a1, uint64_t a2)
{
    uint64_t v1, v3;
    struct class_142002820 *v2;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    if (a2 == 0) {
        return;
    }
    if (a2 > 0x333333333333333) {
        sub_1400ef010(); /* does not return */
    }
    v1 = (a2 << 4) + (a2 << 6);
    if (v1 < 4096) {
        v2 = (struct class_142002820 *)sub_14038f5c0(v1) /* likely */;
    } else {
        v3 = sub_14038f5c0(v1 < 0xffffffffffffffd9 ? v1 + 39 : 0xffffffffffffffff) /* likely */;
        v2 = (struct class_142002820 *)((v3 + 39) & 0xffffffffffffffe0);
        *(uint64_u *)((void *)v2 - 8) = v3;
    }
    a1->f0x0_64 = (uint64_t)v2;
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x10_64 = a2 * 80 + (uint64_t)v2;
    a1->f0x8_64 = sub_1400f2aa0(a1, v2, a2);
    return;
}
