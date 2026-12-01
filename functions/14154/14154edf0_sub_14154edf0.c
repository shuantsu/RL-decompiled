/* sub_14154edf0 @ 0x14154edf0
 * 283 bytes, 26 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154ee26 sub_141543270
 *   0x14154ee58 sub_141543270
 *   0x14154ee8a sub_141543270
 *   0x14154eebc sub_141543270
 *   0x14154eef9 sub_141543270
 * tail calls:
 *   class_142051bb8::class_142051bb8 (2)
 *   class_142051bb8::class_142051bb8 (2)
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14154edf0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051bb8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_64, f0xd8_64, f0xe0_64, f0xe8_64 */

struct class_142027b40; /* likely: a class, its layout is in types.h; fields used here: f0x20_32 */

struct s_14154edf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154edf0_32) == 36, "");

struct class_142051d18; /* likely: a class, its layout is in types.h; fields used here: f0x20_32 */

// 0x14154edf0 sub_14154edf0 (283 bytes)
// likely: that there is no result (heuristic)
void sub_14154edf0(struct class_142051bb8 *a1)
{
    struct class_142027b40 *v1;
    uint32_t v2, v4, v6, v8, v10;
    struct class_142027b40 *v3;
    struct class_142027b40 *v5;
    struct s_14154edf0_32 *v7;
    struct class_142051d18 *v9;

    v1 = (struct class_142027b40 *)a1->f0xe8_64;
    if (v1 != NULL) {
        if (((uint8_t)(uint64_t)v1 & 1) == 0) {
            v2 = v1->f0x20_32;
            if ((v2 & 0x3fffff) != 0) {
                v1->f0x20_32 = v2 - 1;
                sub_141543270(v1);
            }
        } else {
            a1->f0xe8_64 = (uint64_t)v1 - 1;
        }
    }
    v3 = (struct class_142027b40 *)a1->f0xe0_64;
    if (v3 != NULL) {
        if (((uint8_t)(uint64_t)v3 & 1) == 0) {
            v4 = v3->f0x20_32;
            if ((v4 & 0x3fffff) != 0) {
                v3->f0x20_32 = v4 - 1;
                sub_141543270(v3);
            }
        } else {
            a1->f0xe0_64 = (uint64_t)v3 - 1;
        }
    }
    v5 = (struct class_142027b40 *)a1->f0xd8_64;
    if (v5 != NULL) {
        if (((uint8_t)(uint64_t)v5 & 1) == 0) {
            v6 = v5->f0x20_32;
            if ((v6 & 0x3fffff) != 0) {
                v5->f0x20_32 = v6 - 1;
                sub_141543270(v5);
            }
        } else {
            a1->f0xd8_64 = (uint64_t)v5 - 1;
        }
    }
    v7 = (struct s_14154edf0_32 *)a1->f0xd0_64;
    if (v7 != NULL) {
        if (((uint8_t)(uint64_t)v7 & 1) == 0) {
            v8 = v7->f0x20_32;
            if ((v8 & 0x3fffff) != 0) {
                v7->f0x20_32 = v8 - 1;
                sub_141543270(v7);
            }
        } else {
            a1->f0xd0_64 = (uint64_t)v7 - 1;
        }
    }
    v9 = (struct class_142051d18 *)a1->f0xc8_64;
    if (v9 == NULL) {
        class_142051bb8__ctor_2(a1); return;
    }
    if (((uint8_t)(uint64_t)v9 & 1) != 0) {
        a1->f0xc8_64 = (uint64_t)v9 - 1;
        class_142051bb8__ctor_2(a1); return;
    }
    v10 = v9->f0x20_32;
    if ((v10 & 0x3fffff) != 0) {
        v9->f0x20_32 = v10 - 1;
        sub_141543270(v9);
    }
    class_142051bb8__ctor_2(a1); return;
}
