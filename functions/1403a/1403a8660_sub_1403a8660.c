/* sub_1403a8660 @ 0x1403a8660
 * 294 bytes, 13 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403a8697 sub_1403394e0
 *   0x1403a86a3 sub_14033a5e0
 *   0x1403a870b sub_1403adf90
 *   0x1403a873f sub_1403b9410
 *   0x1403a8764 (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423de380 g_1423de380 read|write 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a68418 slot 59, class_141a68688 slot 59, class_141a8a730 slot 59, class_141a8a9a8 slot 59, class_141a8acf0 slot 59, class_141a8afa0 slot 59, class_141a8b210 slot 59, class_141a8b488 slot 59, … (1868 in all)
 * vtable slots:
 *   slot 59 of 0x141a68418 vtable_141a68418 [code]
 *   slot 59 of 0x141a68688 vtable_141a68688 [code]
 *   slot 59 of 0x141a8a730 vtable_141a8a730 [code]
 *   slot 59 of 0x141a8a9a8 vtable_141a8a9a8 [code]
 *   slot 59 of 0x141a8acf0 vtable_141a8acf0 [code]
 *   slot 59 of 0x141a8afa0 vtable_141a8afa0 [code]
 *   slot 59 of 0x141a8b210 vtable_141a8b210 [code]
 *   slot 59 of 0x141a8b488 vtable_141a8b488 [code]
 *   slot 59 of 0x141a8b700 vtable_141a8b700 [code]
 *   slot 59 of 0x141a8c940 vtable_141a8c940 [code]
 *   slot 59 of 0x141b514a8 vtable_141b514a8 [code]
 *   slot 59 of 0x141b51718 vtable_141b51718 [code]
 *   slot 59 of 0x141b54748 vtable_141b54748 [code]
 *   slot 59 of 0x141b549c8 vtable_141b549c8 [code]
 *   slot 59 of 0x141b55360 vtable_141b55360 [code]
 *   slot 59 of 0x141b55608 vtable_141b55608 [code]
 * interface:
 *   signature: void sub_1403a8660(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403a8660_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403a8660_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a8660_2) == 88, "");

struct class_141a8b970; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x58_64 */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403a8660_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1403a8660_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a8660_32) == 136, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

// 0x1403a8660 sub_1403a8660 (294 bytes)
// likely: that there is no result (heuristic)
void sub_1403a8660(struct class_141a8b970 *a1, uint64_t a2, struct s_1403a8660_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v5;
    uint64_t v2, v4;
    struct s_1403a8660_32 *v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)&g_1423de380;
    if (v1 == NULL) {
        *(uint64_u *)&g_1423de380 = sub_1403394e0(u"Core");
        sub_14033a5e0();
        v1 = *(ptr_u *)&g_1423de380;
        if (v1 == NULL) {
            v2 = 0x8000400000400;
            goto L_b8;
        }
    }
    v3 = (struct s_1403a8660_32 *)a3->f0x50_64;
    while (v3 != NULL) {
        if (v3 == v1) {
            v2 = 0x8000400000400;
            goto L_b8;
        }
        v3 = (struct s_1403a8660_32 *)v3->f0x80_64;
    }
    v2 = 0x400000400;
L_b8:
    v4 = *(uint64_u *)&g_1423b8e68;
    sub_1403adf90(&shadow_0, a2, 0, 1, 1);
    v5 = (void *)sub_1403b9410(a1->f0x50_64, a3, shadow_0, v2, a1, v4, 0xffffffffffffffff, a5);
    if (a4 == NULL) {
        a4 = (void *)a1->f0x58_64;
    }
    if (a4 != v5) {
        VCALL(v5, 65)(v5, a4, 0, 0) /* likely */;
    }
    return;
}
