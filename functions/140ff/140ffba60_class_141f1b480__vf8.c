/* class_141f1b480::vf8 @ 0x140ffba60
 * name: class_141f1b480::vf8 (vtable); C name class_141f1b480__vf8
 * 126 bytes, 6 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ffba78 sub_141000510
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1b480 (slot 8, overrides _purecall; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 8 of 0x141f1b480 vtable_141f1b480 [code]
 *   slot 8 of 0x141f1b4e8 vtable_141f1b4e8 [code]
 *   slot 8 of 0x141f1d1b0 vtable_141f1d1b0 [code]
 *   slot 8 of 0x141f1d238 vtable_141f1d238 [code]
 *   slot 8 of 0x141f1d380 vtable_141f1d380 [code]
 * interface:
 *   signature: i8@rax class_141f1b480__vf8(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1b480; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_140ffba60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141000510_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffba60_32) == 16, "");

struct s_141000510_0; /* likely: accessed elsewhere (types.h) */

struct s_140ffba60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffba60_33) == 28, "");

// 0x140ffba60 class_141f1b480__vf8 (126 bytes)
// likely: the result (heuristic)
int8_t class_141f1b480__vf8(struct class_141f1b480 *this, void *a2, void *a3)
{
    struct s_140ffba60_33 *v1;
    uint32_t v2, v3, v4, v7, v8;
    uint64_t v5, v6;

    v1 = (struct s_140ffba60_33 *)sub_141000510(*(uint64_u *)(this->f0x8_64 + 8));
    if (a2 == NULL) {
        *(uint32_u *)a3 = v1->f0x18_32;
        return 1;
    }
    v2 = v1->f0x18_32;
    v3 = v2 >= *(uint32_u *)a3 ? *(uint32_u *)a3 : v2;
    *(uint32_u *)a3 = v3;
    if (v3 == 0) {
        v4 = v3;
    } else {
        v5 = 0;
        do {
            v6 = v5 << 3;
            v7 = (uint32_t)v5 + 1;
            *(uint64_u *)(a2 + v6) = *(uint64_u *)(v6 + v1->f0x10_64);
            v8 = *(uint32_u *)a3;
            v5 = v7;
        } while (v7 < v8);
        v4 = v8;
    }
    return v4 == v1->f0x18_32;
}
