/* sub_1403ae300 @ 0x1403ae300
 * 196 bytes, 8 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403ae328 (indirect)
 *   0x1403ae330 sub_14038f5c0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b62628 g_141b62628 stored
 *   0x141b72eb8 g_141b72eb8 stored
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a68418 slot 72, class_141a68688 slot 72, class_141a8a730 slot 72, class_141a8a9a8 slot 72, class_141a8acf0 slot 72, class_141a8afa0 slot 72, class_141a8b210 slot 72, class_141a8b488 slot 72, … (1618 in all)
 * vtable slots:
 *   slot 72 of 0x141a68418 vtable_141a68418 [code]
 *   slot 72 of 0x141a68688 vtable_141a68688 [code]
 *   slot 72 of 0x141a8a730 vtable_141a8a730 [code]
 *   slot 72 of 0x141a8a9a8 vtable_141a8a9a8 [code]
 *   slot 72 of 0x141a8acf0 vtable_141a8acf0 [code]
 *   slot 72 of 0x141a8afa0 vtable_141a8afa0 [code]
 *   slot 72 of 0x141a8b210 vtable_141a8b210 [code]
 *   slot 72 of 0x141a8b488 vtable_141a8b488 [code]
 *   slot 72 of 0x141a8b700 vtable_141a8b700 [code]
 *   slot 72 of 0x141a8b970 vtable_141a8b970 [code]
 *   slot 72 of 0x141a8bc00 vtable_141a8bc00 [code]
 *   slot 72 of 0x141a8c1a8 vtable_141a8c1a8 [code]
 *   slot 72 of 0x141a8c940 vtable_141a8c940 [code]
 *   slot 72 of 0x141b514a8 vtable_141b514a8 [code]
 *   slot 72 of 0x141b51718 vtable_141b51718 [code]
 *   slot 72 of 0x141b54748 vtable_141b54748 [code]
 * interface:
 *   signature: i64@rax sub_1403ae300(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403ae300_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[12];
            uint64_t f0x20_64; /* struct class_169 * */
            uint8_t _pad_0x28[40];
            uint64_t f0x50_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ae300_0) == 88, "");

struct class_141b72eb8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_32, f0x40_64, f0x48_64, f0x50_64, f0x58_32, f0x5e_8, f0x60_64, f0x68_64, f0x70_64 */

// 0x1403ae300 sub_1403ae300 (196 bytes)
// likely: the result (heuristic)
uint64_t sub_1403ae300(struct s_1403ae300_0 *a1)
{
    uint32_t v1;
    struct class_141b72eb8 *v2, *v3;

    v1 = a1->f0x10_32;
    if ((v1 >> 9) & 1) {
        return v1;
    }
    v2 = (struct class_141b72eb8 *)a1->f0x20_64;
    if (v2 != NULL) {
        v2->vt->vf1_deleting_dtor(v2, 1) /* likely */;
    }
    v3 = (struct class_141b72eb8 *)sub_14038f5c0(128) /* likely */;
    if (v3 != NULL) {
        v3->f0x8_64 = 1;
        v3->f0x10_32 = 1;
        v3->vt = (void *)&g_141b62628;
        v3->f0x18_64 = a1->f0x50_64;
        v3->vt = (void *)&g_141b72eb8;
        v3->f0x20_64 = (uint64_t)a1;
        v3->f0x28_64 = 0;
        v3->f0x30_64 = 0;
        v3->f0x38_32 = 0;
        v3->f0x40_64 = 0;
        v3->f0x48_64 = 0;
        v3->f0x50_64 = a1->f0x50_64;
        v3->f0x58_32 = 0xffffffff;
        v3->f0x5e_8 = 0;
        v3->f0x60_64 = 0;
        v3->f0x68_64 = 0;
        v3->f0x70_64 = 0;
    }
    a1->f0x20_64 = (uint64_t)v3;
    a1->f0x10_64 = a1->f0x10_64 | 0x200000000000000;
    return 0x200000000000000;
}
