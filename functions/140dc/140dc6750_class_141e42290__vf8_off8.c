/* class_141e42290::vf8_off8 @ 0x140dc6750
 * name: class_141e42290::vf8_off8 (vtable); C name class_141e42290__vf8_off8
 * 183 bytes, 18 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc675f sub_1406e4490
 *   0x140dc6780 sub_140d2b260
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250dd10 g_14250dd10 read 8
 * class: class_141e42290 (slot 8 of its table at +0x8, overrides _purecall)
 * vtable slots:
 *   slot 8 of 0x141e422a8 vtable_141e422a8 [code]
 * interface:
 *   signature: i32@rax class_141e42290__vf8_off8(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e42290::vf9_off8 at 0x140dc9a47, through class_141c4b9c0::vf8 (vf8__purecall)
 */
struct class_141c4b9c0; /* likely: a class, its layout is in types.h */

struct s_140dc6750_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[624];
    uint8_t f0x270_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc6750_32) == 625, "");

struct s_140dc6750_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc6750_33) == 132, "");

// 0x140dc6750 class_141e42290__vf8_off8 (183 bytes)
// likely: the result (heuristic)
int32_t class_141e42290__vf8_off8(struct class_141c4b9c0 *this, uint32_t a2)
{
    struct s_140dc6750_32 *v1;
    uint64_t v2, v5;
    struct s_140dc6750_33 *v3;
    int32_t v4, v7, v9;
    void *v6;
    uint32_t v8;

    v1 = (struct s_140dc6750_32 *)sub_1406e4490();
    if (v1 != NULL && v1->f0x270_8 == 1) {
        if (*(uint64_u *)&g_14250dd10 != 0) {
            v2 = sub_140d2b260(__noarg, a2);
            if ((uint32_t)v2 != 0) {
                return v2;
            }
        }
    }
    v3 = *(ptr_u *)((void *)this + 176);
    v4 = v3->f0x80_32;
    if (v4 < 1) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | 0;
    }
    v6 = (void *)v3->f0x78_64;
    v5 = 0;
    for (;;) {
        v7 = *(uint32_u *)(v6 + 12);
        if ((uint32_t)v7 != a2) goto continue_140dc67c0;
        if (v7 < 0 || *(uint32_u *)(v6 + 496) == 0 || *(uint32_u *)(v6 + 504) == 0) goto continue_140dc67c0;
        v8 = *(uint32_u *)(v6 + 8);
        if (v8 == 3 || v8 == 4) {
            return (v5 & 0xffffffffffffff00) | 1;
        }
        if (v8 != 6) break;
        return (v5 & 0xffffffffffffff00) | 3;
    continue_140dc67c0:
        v9 = (uint32_t)v5 + 1;
        if (v9 >= v4) {
            v5 = (uint32_t)v9;
            break;
        }
        v6 = v6 + 512;
        v5 = (uint32_t)v9;
    }
    return (v5 & 0xffffffffffffff00) | 0;
}
