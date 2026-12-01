/* sub_141654c40 @ 0x141654c40
 * 128 bytes, 8 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141654ca9 sub_141543270
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141654c40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051d18; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x70_32 */

struct s_141654c40_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[112];
            uint32_t f0x70_32;
            uint8_t _pad_0x74[84];
            uint64_t f0xc8_64; /* struct class_4407 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[112];
            uint64_t f0x70_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141654c40_0) == 208, "");

// 0x141654c40 sub_141654c40 (128 bytes)
// likely: that there is no result (heuristic)
void sub_141654c40(struct s_141654c40_0 *a1, struct class_142051d18 *a2)
{
    struct class_142051d18 *v1;
    uint32_t v2;

    a1->f0x70_64 = a1->f0x70_64 ^ (((uint32_t)-(uint64_t)((uint32_t)((uint64_t)a2->f0x70_32 >> 2) & 1) ^ a1->f0x70_32) & 4);
    v1 = (struct class_142051d18 *)a1->f0xc8_64;
    if (a2 == v1) {
        return;
    }
    if (v1 == NULL) {
        a1->f0xc8_64 = (uint64_t)a2;
        return;
    }
    if (((uint8_t)(uint64_t)v1 & 1) != 0) {
        a1->f0xc8_64 = (uint64_t)v1 - 1;
        a1->f0xc8_64 = (uint64_t)a2;
        return;
    }
    v2 = v1->f0x20_32;
    if ((v2 & 0x3fffff) != 0) {
        v1->f0x20_32 = v2 - 1;
        sub_141543270(v1);
    }
    a1->f0xc8_64 = (uint64_t)a2;
    return;
}
