/* sub_140f7ba70 @ 0x140f7ba70
 * 391 bytes, 21 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f7baa9 sub_140f7b240
 *   0x140f7bab4 sub_140f7b240
 *   0x140f7bac1 sub_140f7a190
 *   0x140f7bad2 sub_140f79b30
 *   0x140f7baf6 sub_140f79b30
 *   0x140f7bb37 sub_14038f5c0
 *   0x140f7bb6c sub_140f7ab80
 *   0x140f7bb77 sub_140f79880
 *   0x140f7bb83 sub_140f7a6a0
 *   0x140f7bb94 sub_140f7de50
 *   0x140f7bbdb void std::_Xregex_error(enum std::regex_constants::error_type) (import)
 *   0x140f7bbe6 sub_140f7a730
 *   0x140f7bbf1 sub_140f7a730
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ef1190 g_141ef1190 stored
 * interface:
 *   signature: i8@rax sub_140f7ba70(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f78680_0 (likely: the first parameter of 17 functions, structs.tsv)
 */
struct s_140f7ba70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[72];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[8];
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7ba70_0) == 132, "");

struct class_141ef1190; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_32 */

struct s_140f7ba70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7ba70_32) == 36, "");

// 0x140f7ba70 sub_140f7ba70 (391 bytes)
// likely: the result (heuristic)
int8_t sub_140f7ba70(struct s_140f7ba70_0 *a1)
{
    uint32_t v1, v2, v3, v7;
    struct class_141ef1190 *v4;
    void *v5;
    struct s_140f7ba70_32 *v6;
    uint64_t v8;

    a1->f0x1c_32 = a1->f0x1c_32 + 1;
    v1 = a1->f0x80_32;
    if (!((v1 >> 27) & 1) && a1->f0x7c_32 == 41) {
        sub_140f7a730(__noarg, 5) /* likely */;
        __trap("bp");
    }
    if (((uint8_t)v1 & 0x20) != 0) {
        if (a1->f0x7c_32 == 63) {
            sub_140f7b240(a1);
            v2 = a1->f0x7c_32;
            sub_140f7b240(a1);
            if (v2 == 58) {
                sub_140f7a190(a1) /* likely */;
                a1->f0x1c_32 = a1->f0x1c_32 - 1;
                return 1;
            }
            if (v2 == 33) {
                sub_140f79b30(a1, 1) /* likely */;
                a1->f0x1c_32 = a1->f0x1c_32 - 1;
                return 0;
            }
            if (v2 != 61) {
                sub_140f7a730(a1, 14) /* likely */;
                __trap("bp");
            }
            sub_140f79b30(a1, 0) /* likely */;
            a1->f0x1c_32 = a1->f0x1c_32 - 1;
            return 0;
        }
    }
    if ((a1->f0x70_32 & 0x200) != 0) {
        sub_140f7a190(a1) /* likely */;
        a1->f0x1c_32 = a1->f0x1c_32 - 1;
        return 1;
    }
    v3 = a1->f0x18_32 + 1;
    a1->f0x18_32 = v3;
    if (v3 > 999) {
        std__Xregex_error(12) /* likely */;
        __trap("bp");
    }
    v4 = (struct class_141ef1190 *)sub_14038f5c0(40) /* likely */;
    if (v4 != NULL) {
        v4->f0x10_64 = 0;
        v4->f0x18_64 = 0;
        v4->vt = (void *)&g_141ef1190;
        v4->f0x8_64 = 13;
        v4->f0x20_32 = v3;
    }
    v5 = (void *)a1 + 64;
    v6 = (struct s_140f7ba70_32 *)sub_140f7ab80(v5, v4);
    sub_140f79880(a1) /* likely */;
    sub_140f7a6a0(v5, v6);
    sub_140f7de50((void *)a1 + 32, a1->f0x18_32 + 1, 0);
    v7 = v6->f0x20_32;
    v8 = a1->f0x20_64 + ((uint64_t)v7 >> 5 << 2);
    *(uint32_u *)v8 = *(uint32_u *)v8 | ((uint32_t)1 << (v7 & 0x1f));
    a1->f0x1c_32 = a1->f0x1c_32 - 1;
    return 1;
}
