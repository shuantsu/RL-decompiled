/* sub_1403ae760 @ 0x1403ae760
 * 182 bytes, 6 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403ae7cf sub_1403adf90
 *   0x1403ae7f8 sub_1403b9410
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a68418 slot 64, class_141a68688 slot 64, class_141a8a730 slot 64, class_141a8a9a8 slot 64, class_141a8acf0 slot 64, class_141a8afa0 slot 64, class_141a8b210 slot 64, class_141a8b488 slot 64, … (1895 in all)
 * vtable slots:
 *   slot 64 of 0x141a68418 vtable_141a68418 [code]
 *   slot 64 of 0x141a68688 vtable_141a68688 [code]
 *   slot 64 of 0x141a8a730 vtable_141a8a730 [code]
 *   slot 64 of 0x141a8a9a8 vtable_141a8a9a8 [code]
 *   slot 64 of 0x141a8acf0 vtable_141a8acf0 [code]
 *   slot 64 of 0x141a8afa0 vtable_141a8afa0 [code]
 *   slot 64 of 0x141a8b210 vtable_141a8b210 [code]
 *   slot 64 of 0x141a8b488 vtable_141a8b488 [code]
 *   slot 64 of 0x141a8b700 vtable_141a8b700 [code]
 *   slot 64 of 0x141a8b970 vtable_141a8b970 [code]
 *   slot 64 of 0x141a8bc00 vtable_141a8bc00 [code]
 *   slot 64 of 0x141a8c1a8 vtable_141a8c1a8 [code]
 *   slot 64 of 0x141a8c940 vtable_141a8c940 [code]
 *   slot 64 of 0x141b514a8 vtable_141b514a8 [code]
 *   slot 64 of 0x141b51718 vtable_141b51718 [code]
 *   slot 64 of 0x141b54748 vtable_141b54748 [code]
 * interface:
 *   signature: void sub_1403ae760(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403ae760_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct s_1403b9410_1 * */
    uint64_t f0x48_64;
    uint64_t f0x50_64; /* struct s_1403b9410_0 * */
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ae760_0) == 96, "");

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

// 0x1403ae760 sub_1403ae760 (182 bytes)
// likely: that there is no result (heuristic)
void sub_1403ae760(struct s_1403ae760_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a2 == 0) {
        a2 = a1->f0x58_64;
    }
    v1 = a1->f0x10_64;
    v2 = *(uint64_u *)&g_1423b8e68;
    if (a1->f0x38_32 == -1) {
        sub_1403adf90(&shadow_0, u"<uninitialized>", 0, 1, 1);
        v3 = shadow_0;
    } else {
        v3 = a1->f0x48_64;
    }
    sub_1403b9410(a1->f0x50_64, a1->f0x40_64, v3, v1, a2, v2, (v1 >> 9) & 1 ? 0 : (uint64_t)a1, a3);
    return;
}
