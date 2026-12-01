/* class_1420a1bd8::vf2 @ 0x1418fed00
 * name: class_1420a1bd8::vf2 (vtable); C name class_1420a1bd8__vf2
 * 119 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418fed22 sub_141802f00
 *   0x1418fed54 sub_141753c30
 * tail calls:
 *   sub_1418f6a10
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420a1bd8 (slot 2, overrides sub_1418f6a10) [likely]
 * vtable slots:
 *   slot 2 of 0x1420a1bd8 vtable_1420a1bd8 [code]
 * interface:
 *   signature: void class_1420a1bd8__vf2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a1bd8; /* likely: a class, its layout is in types.h; fields used here: f0x50_64 */

struct s_1418fed00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64; /* struct s_1418fed00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418fed00_32) == 392, "");

struct s_1418fed00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1418053e0_0 * */
    uint8_t _pad_0x288[1000];
    uint64_t f0x670_64;
    uint64_t f0x678_64;
    uint64_t f0x680_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418fed00_33) == 1672, "");

struct s_1418053e0_0; /* likely: accessed elsewhere (types.h) */

// 0x1418fed00 class_1420a1bd8__vf2 (119 bytes)
// likely: that there is no result (heuristic)
void class_1420a1bd8__vf2(struct class_1420a1bd8 *this)
{
    struct s_1418fed00_33 *v1;
    uint64_t v2;

    sub_141802f00(*(uint64_u *)(*(uint64_u *)(this->f0x50_64 + 384) + 640), this);
    v1 = *(ptr_u *)(this->f0x50_64 + 384);
    v2 = v1->f0x678_64;
    if (v1->f0x680_64 <= v2) {
        sub_141753c30((void *)v1 + 1648, (uint32_t)(((int64_t)(v2 - v1->f0x670_64) >> 3 << 1) + 2));
    }
    *(ptr_u *)v1->f0x678_64 = this;
    v1->f0x678_64 = v1->f0x678_64 + 8;
    sub_1418f6a10(this); return;
}
