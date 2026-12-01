/* sub_1415c80a0 @ 0x1415c80a0
 * 165 bytes, 16 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415c80d0 sub_141543270
 *   0x1415c80fc sub_141543270
 *   0x1415c8133 sub_141543270
 * tail calls:
 *   class_1420251b0::class_1420251b0 (2)
 *   class_1420251b0::class_1420251b0 (2)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415c80a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420251b0; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x58_64, f0x60_64 */

struct s_1415c80a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c80a0_32) == 36, "");

struct class_14203d500; /* likely: a class, its layout is in types.h; fields used here: f0x20_32 */

// 0x1415c80a0 sub_1415c80a0 (165 bytes)
// likely: that there is no result (heuristic)
void sub_1415c80a0(struct class_1420251b0 *a1)
{
    struct s_1415c80a0_32 *v1;
    uint32_t v2, v4, v6;
    struct class_14203d500 *v3;
    struct class_14203d500 *v5;

    v1 = (struct s_1415c80a0_32 *)a1->f0x60_64;
    if (v1 != NULL) {
        if (((uint8_t)(uint64_t)v1 & 1) == 0) {
            v2 = v1->f0x20_32;
            if ((v2 & 0x3fffff) != 0) {
                v1->f0x20_32 = v2 - 1;
                sub_141543270(v1);
            }
        } else {
            a1->f0x60_64 = (uint64_t)v1 - 1;
        }
    }
    v3 = (struct class_14203d500 *)a1->f0x58_64;
    if (v3 != NULL) {
        if (((uint8_t)(uint64_t)v3 & 1) == 0) {
            v4 = v3->f0x20_32;
            if ((v4 & 0x3fffff) != 0) {
                v3->f0x20_32 = v4 - 1;
                sub_141543270(v3);
            }
        } else {
            a1->f0x58_64 = (uint64_t)v3 - 1;
        }
    }
    v5 = (struct class_14203d500 *)a1->f0x50_64;
    if (v5 == NULL) {
        class_1420251b0__ctor_2(a1); return;
    }
    if (((uint8_t)(uint64_t)v5 & 1) != 0) {
        a1->f0x50_64 = (uint64_t)v5 - 1;
        class_1420251b0__ctor_2(a1); return;
    }
    v6 = v5->f0x20_32;
    if ((v6 & 0x3fffff) != 0) {
        v5->f0x20_32 = v6 - 1;
        sub_141543270(v5);
    }
    class_1420251b0__ctor_2(a1); return;
}
