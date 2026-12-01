/* sub_1414464c0 @ 0x1414464c0
 * 172 bytes, 6 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414464d9 sub_14135e0c0
 *   0x1414464fb sub_14135e7f0
 *   0x141446511 EnterCriticalSection (import)
 *   0x14144654f LeaveCriticalSection (import)
 * tail calls:
 *   sub_14135e760
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414464c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414464c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[96];
    uint64_t f0xb8_64; /* struct s_1414464c0_32 * */
    uint64_t f0xc0_64; /* struct s_1414464c0_32 * */
    uint64_t f0xc8_64; /* struct s_1414464c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414464c0_0) == 208, "");

struct s_1414464c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1414464c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414464c0_32) == 16, "");

// 0x1414464c0 sub_1414464c0 (172 bytes)
// likely: that there is no result (heuristic)
void sub_1414464c0(struct s_1414464c0_0 *a1)
{
    void *v1, *v2;
    struct s_1414464c0_32 *v3, *v4;

    v1 = (void *)a1 + 32;
    sub_14135e0c0(v1);
    while (a1->f0x50_64 != 0) {
        sub_14135e7f0((void *)a1 + 72, v1, 0xffffffff) /* likely */;
    }
    v2 = (void *)a1 + 136;
    EnterCriticalSection(v2) /* likely */;
    v3 = (struct s_1414464c0_32 *)a1->f0xc0_64;
    if ((void *)v3 != &a1->f0xb8_64) {
        v4 = (struct s_1414464c0_32 *)a1->f0xb8_64;
        a1->f0xb8_64 = (uint64_t)&a1->f0xb8_64;
        a1->f0xc0_64 = (uint64_t)&a1->f0xb8_64;
        v4->f0x8_64 = (uint64_t)&a1->f0xc8_64;
        v3->f0x0_64 = a1->f0xc8_64;
        *(ptr_u *)(a1->f0xc8_64 + 8) = v3;
        a1->f0xc8_64 = (uint64_t)v4;
    }
    LeaveCriticalSection(v2, v3) /* likely */;
    sub_14135e760(v1); return;
}
