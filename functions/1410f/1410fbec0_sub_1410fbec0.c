/* sub_1410fbec0 @ 0x1410fbec0
 * 125 bytes, 12 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410fbed9 EnterCriticalSection (import)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410fbec0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410fbe10_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1410fbec0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_1410fbec0_32 * */
    uint64_t f0x20_64; /* struct s_1410fbec0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fbec0_0) == 40, "");

struct class_141f40490; /* likely: a class, its layout is in types.h */

struct s_1410fbec0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1410fbec0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fbec0_32) == 16, "");

// 0x1410fbec0 sub_1410fbec0 (125 bytes)
// likely: that there is no result (heuristic)
void sub_1410fbec0(struct s_1410fbec0_0 *a1, struct class_141f40490 *a2)
{
    void *v1;
    struct s_1410fbec0_32 *v2, *v4, *v5, *v6;
    uint64_t v3;

    v1 = (void *)a1 + 40;
    EnterCriticalSection(v1) /* likely */;
    v2 = (struct s_1410fbec0_32 *)a1->f0x20_64;
    if (v2 == NULL) {
        v3 = __clobbered_rdx;
        LeaveCriticalSection(v1, v3, 0, v2) /* likely */; return;
    }
    v4 = v2;
    v5 = NULL;
    while ((void *)v4 != a2) {
        v6 = (struct s_1410fbec0_32 *)v4->f0x8_64;
        if (v6 == NULL) {
            LeaveCriticalSection(v1, __clobbered_rdx, v4, v2) /* likely */; return;
        }
        v5 = v4;
        v4 = v6;
    }
    v3 = v4->f0x8_64;
    if (v4 != v2) {
        v5->f0x8_64 = v3;
    } else {
        a1->f0x20_64 = v3;
    }
    if ((uint64_t)v4 == a1->f0x18_64) {
        a1->f0x18_64 = (uint64_t)v5;
    }
    a1->f0x10_32 = a1->f0x10_32 - 1;
    LeaveCriticalSection(v1, v3, v5, v2) /* likely */; return;
}
