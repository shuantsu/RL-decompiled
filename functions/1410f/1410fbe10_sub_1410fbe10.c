/* sub_1410fbe10 @ 0x1410fbe10
 * 168 bytes, 14 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410fbe2e EnterCriticalSection (import)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410fbe10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410fbe10_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1410fbe10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct class_3610 * */
    uint64_t f0x20_64; /* struct class_3610 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fbe10_0) == 40, "");

struct class_141f40490; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x64_32, f0x68_64, f0x70_32 */

// 0x1410fbe10 sub_1410fbe10 (168 bytes)
// likely: that there is no result (heuristic)
void sub_1410fbe10(struct s_1410fbe10_0 *a1, struct class_141f40490 *a2)
{
    void *v1;
    struct class_141f40490 *v2, *v6, *v7, *v10;
    uint32_t v3, v5, v9;
    uint64_t v4, v8;

    v1 = (void *)a1 + 40;
    EnterCriticalSection(v1) /* likely */;
    v2 = (struct class_141f40490 *)a1->f0x20_64;
    v3 = a2->f0x64_32;
    v4 = a2->f0x68_64;
    v5 = a2->f0x70_32;
    if (v2 == NULL) {
        v6 = NULL;
        v7 = (struct class_141f40490 *)__clobbered_r8;
    } else {
        v6 = NULL;
        for (;;) {
            v8 = v2->f0x68_64;
            v9 = v2->f0x64_32;
            if (v3 >= v9 && (v3 != v9 || v4 >= v8) && (v4 != v8 || v5 >= v2->f0x70_32)) {
                v7 = v2;
                break;
            }
            v10 = (struct class_141f40490 *)v2->f0x8_64;
            if (v10 == NULL) {
                v6 = v2;
                v7 = v2;
                v2 = v10;
                break;
            }
            v6 = v2;
            v2 = v10;
        }
    }
    a2->f0x8_64 = (uint64_t)v2;
    if (v6 != NULL) {
        v6->f0x8_64 = (uint64_t)a2;
    } else {
        a1->f0x20_64 = (uint64_t)a2;
    }
    if (v2 == NULL) {
        a1->f0x18_64 = (uint64_t)a2;
    }
    a1->f0x10_32 = a1->f0x10_32 + 1;
    LeaveCriticalSection(v1, __noarg, v7, v4) /* likely */; return;
}
