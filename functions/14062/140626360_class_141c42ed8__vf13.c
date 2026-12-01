/* class_141c42ed8::vf13 @ 0x140626360
 * name: class_141c42ed8::vf13 (vtable); C name class_141c42ed8__vf13
 * 70 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140626369 sub_1403b6a50
 *   0x14062638d sub_1403a6150
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c3dfe8 u"Ambient"
 * class: class_141c42ed8 (slot 13, overrides sub_1403b6a50; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 13 of 0x141c42ed8 vtable_141c42ed8 [code]
 *   slot 13 of 0x141c43578 vtable_141c43578 [code]
 *   slot 13 of 0x141c43c18 vtable_141c43c18 [code]
 *   slot 13 of 0x141c442b8 vtable_141c442b8 [code]
 * interface:
 *   signature: i64@rax class_141c42ed8__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c42ed8; /* likely: a class, its layout is in types.h; fields used here: f0x288_64 */

struct s_1403b6a50_1; /* likely: accessed elsewhere (types.h) */

struct s_140626360_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140626360_32) == 8, "");

struct s_140626360_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140626360_33) == 104, "");

// 0x140626360 class_141c42ed8__vf13 (70 bytes)
// likely: the result (heuristic)
uint64_t class_141c42ed8__vf13(struct class_141c42ed8 *this, struct s_1403b6a50_1 *a2)
{
    uint64_t v1;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = sub_1403b6a50(this, a2);
    if (this->f0x288_64 != 0) {
        v1 = *(uint64_u *)sub_1403a6150(shadow_0, u"Ambient", 1);
        *(uint64_u *)(this->f0x288_64 + 96) = v1;
    }
    return v1;
}
