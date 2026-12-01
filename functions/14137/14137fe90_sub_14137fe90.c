/* sub_14137fe90 @ 0x14137fe90
 * 124 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137feac EnterCriticalSection (import)
 *   0x14137fef0 (indirect)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14137fe90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14137f8f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14137fe90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14137fe90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137fe90_0) == 64, "");

struct class_141dfa7f0; /* likely: a class, its layout is in types.h */

struct s_14137fe90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14137fe90_33 * */
    uint64_t f0x8_64; /* struct s_14137fe90_32 * */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137fe90_32) == 24, "");

struct s_14137fe90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137fe90_33) == 16, "");

// 0x14137fe90 sub_14137fe90 (124 bytes)
// likely: that there is no result (heuristic)
void sub_14137fe90(struct s_14137fe90_0 *a1, struct class_141dfa7f0 *a2)
{
    void *v1, *v3, *v4;
    struct s_14137fe90_32 *v2;

    v1 = (void *)a1 + 64;
    EnterCriticalSection(v1) /* likely */;
    v2 = (struct s_14137fe90_32 *)a1->f0x38_64;
    v3 = (void *)a1 + 48;
    if (v2 == v3) {
        LeaveCriticalSection(v1) /* likely */; return;
    }
    while (v2->f0x10_64 != (uint64_t)a2) {
        v2 = (struct s_14137fe90_32 *)v2->f0x8_64;
        if (v2 == v3) {
            LeaveCriticalSection(v1) /* likely */; return;
        }
    }
    *(uint64_u *)(v2->f0x0_64 + 8) = v2->f0x8_64;
    *(uint64_u *)v2->f0x8_64 = v2->f0x0_64;
    v4 = *(ptr_u *)&g_14251f348;
    VCALL(v4, 12)(v4, v2) /* likely */;
    LeaveCriticalSection(v1) /* likely */; return;
}
