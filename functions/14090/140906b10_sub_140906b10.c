/* sub_140906b10 @ 0x140906b10
 * 127 bytes, 8 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140906b53 sub_140539e00
 *   0x140906b5f sub_14053d840
 *   0x140906b6e sub_1408d8fe0
 *   0x140906b84 sub_14030d350
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424f66e8 g_1424f66e8 read|write 8
 * interface:
 *   signature: void sub_140906b10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140906b10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[624];
    uint64_t f0x270_64; /* struct s_1408d8fe0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140906b10_0) == 632, "");

struct s_1408d8fe0_0; /* likely: accessed elsewhere (types.h) */

struct s_1408d8fe0_1; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140906b10 sub_140906b10 (127 bytes)
// likely: that there is no result (heuristic)
void sub_140906b10(struct s_140906b10_0 *a1, uint64_t a2)
{
    struct s_1408d8fe0_0 *v1;
    struct s_1408d8fe0_1 *v2;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    if (*(uint32_u *)&g_1423b8e00 == 0 || *(uint32_u *)&g_1423c1728 != 0) {
        sub_14030d350((void *)a1 + 688, &shadow_1);
        return;
    }
    v1 = (struct s_1408d8fe0_0 *)a1->f0x270_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_1424f66e8;
        if (v2 == NULL) {
            *(uint64_u *)&g_1424f66e8 = sub_140539e00(u"Engine");
            sub_14053d840();
            v2 = *(ptr_u *)&g_1424f66e8;
        }
        sub_1408d8fe0(v1, v2);
    }
    sub_14030d350((void *)a1 + 688, &shadow_1);
    return;
}
