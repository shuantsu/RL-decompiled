/* sub_141177dc0 @ 0x141177dc0
 * source (likely, from 1 reporter call): v:\devel\projects\oodle2\core\suffixtrie.cpp:161
 * contains code of (likely; no name: none is this function's alone): oo2::SuffixTrie_CreateMatchFinder (v:\devel\projects\oodle2\core\suffixtrie.cpp:161)
 * 291 bytes, 11 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fa9e0
 * calls:
 *   0x141177e12 sub_141123040
 *   0x141177e34 sub_1411236e0
 *   0x141177e50 (indirect)
 *   0x141177e63 sub_141124330
 *   0x141177ec0 class_141f4bf80::class_141f4bf80
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f4bfa8 "sizeA > 0 && sizeA < RR_S32_MAX"
 *   0x141f4bfc8 "oo2::SuffixTrie_CreateMatchFinder"
 *   0x141f4bff0 "v:\\devel\\projects\\oodle2\\core\\suffixtrie.cpp"
 * globals:
 *   0x142398520 g_142398520 read 8
 * interface:
 *   signature: void sub_141177dc0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f4bf80; /* likely: a class, its layout is in types.h */

struct s_1411236e0_0; /* likely: accessed elsewhere (types.h) */

// 0x141177dc0 sub_141177dc0 (291 bytes)
// likely: that there is no result (heuristic)
void sub_141177dc0(void *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1411236e0_0 *v3;
    struct class_141f4bf80 *v4;
    uint64_t local_28;

    v1 = a5;
    v2 = a6;
    v3 = (struct s_1411236e0_0 *)a7;
    local_28 = 0xfffffffffffffffe;
    if (a2 - 1 >= 0x7ffffffe) {
        if ((uint32_t)sub_141123040() != 0) {
            __trap("bp");
        }
    }
    if (v3 == NULL) {
        v4 = (struct class_141f4bf80 *)((fn_t)*(uint64_u *)&g_142398520)(2320, 16) /* likely */;
        if (v4 == NULL) {
            sub_141124330(2320);
        }
    } else {
        v4 = (struct class_141f4bf80 *)sub_1411236e0(v3, 2320, 0);
    }
    if (v4 != NULL) {
        class_141f4bf80__ctor(v4, a1, (uint32_t)a2, a3, a4, v1, v2, (uint32_t)((int32_t)a2 > 8388608) + 2, v3);
    }
    return;
}
