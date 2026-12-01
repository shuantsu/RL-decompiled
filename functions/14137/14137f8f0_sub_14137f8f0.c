/* sub_14137f8f0 @ 0x14137f8f0
 * 119 bytes, 4 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137f909 EnterCriticalSection (import)
 *   0x14137f920 (indirect)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14137f8f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14137f8f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14137f8f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_14137f8f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137f8f0_0) == 56, "");

struct class_14200c6a0; /* likely: a class, its layout is in types.h */

struct s_14137f8f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_14137f8f0_32 * */
    uint64_t f0x10_64; /* struct class_3726 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137f8f0_32) == 24, "");

// 0x14137f8f0 sub_14137f8f0 (119 bytes)
// likely: that there is no result (heuristic)
void sub_14137f8f0(struct s_14137f8f0_0 *a1, struct class_14200c6a0 *a2)
{
    void *v1, *v2;
    struct s_14137f8f0_32 *v3;
    uint64_t v4;

    v1 = (void *)a1 + 64;
    EnterCriticalSection(v1) /* likely */;
    v2 = *(ptr_u *)&g_14251f348;
    v3 = (struct s_14137f8f0_32 *)VCALL(v2, 10)(v2, 24, 0) /* likely */;
    if (v3 != NULL) {
        v3->f0x10_64 = (uint64_t)a2;
    }
    v4 = a1->f0x30_64;
    v3->f0x8_64 = (uint64_t)&a1->f0x30_64;
    v3->f0x0_64 = v4;
    *(ptr_u *)(a1->f0x30_64 + 8) = v3;
    a1->f0x30_64 = (uint64_t)v3;
    LeaveCriticalSection(v1, __noarg, v3) /* likely */; return;
}
