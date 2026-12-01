/* class_141cb6210::vf211 @ 0x140897790
 * name: class_141cb6210::vf211 (vtable); C name class_141cb6210__vf211
 * 118 bytes, 6 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408977a0 sub_140853020
 *   0x1408977e6 sub_1403a6150
 *   0x1408977f4 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141caf708 u"ScreenTex"
 * class: class_141cb6210 (slot 211, overrides class_141cb5b68::vf211; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 211 of 0x141cb6210 vtable_141cb6210 [code]
 *   slot 211 of 0x141cb68b8 vtable_141cb68b8 [code]
 * interface:
 *   signature: void class_141cb6210__vf211(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141cb68b8::vf18 at 0x14088cb9b, through class_141cb68b8::vf211 (vf211_DumpTempAllocsToFile)
 * virtual caller (likely): class_141cb4780::vf18 at 0x14088cbd3, through class_141cb4780::vf211 (vf211_DumpTempAllocsToFile)
 * virtual caller (likely): class_141cb68b8::vf8 at 0x14088e65c, through class_141cb68b8::vf211 (vf211_DumpTempAllocsToFile)
 * virtual caller (likely): class_141cb68b8::vf8 at 0x14088e67e, through class_141cb68b8::vf211 (vf211_DumpTempAllocsToFile)
 * virtual caller (likely): class_141cb4780::vf8 at 0x14088e6a9, through class_141cb4780::vf211 (vf211_DumpTempAllocsToFile)
 * virtual caller (likely): class_141cb68b8::vf96 at 0x140896514, through class_141cb68b8::vf211 (vf211_DumpTempAllocsToFile)
 */
struct class_141cb6210; /* likely: a class, its layout is in types.h; fields used here: f0x268_64, f0x278_64 */

struct s_140853020_0; /* likely: accessed elsewhere (types.h) */

struct s_140897790_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140897790_32) == 264, "");

struct s_140897790_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140897790_33) == 8, "");

// 0x140897790 class_141cb6210__vf211 (118 bytes)
// likely: that there is no result (heuristic)
void class_141cb6210__vf211(struct class_141cb6210 *this)
{
    struct s_140897790_32 *v1;
    void *v2;
    uint64_t v3, v4;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_140897790_32 *)sub_140853020(this->f0x268_64);
    if (v1 != NULL) {
        v2 = (void *)this->f0x278_64;
        if (v2 != NULL) {
            v3 = v1->f0x100_64;
            v4 = *(uint64_u *)(*(uint64_u *)v2 + 1048);
            ((fn_t)v4)(v2, *(uint64_u *)sub_1403a6150(shadow_0, u"ScreenTex", 1), v3) /* likely */;
        }
    }
    return;
}
