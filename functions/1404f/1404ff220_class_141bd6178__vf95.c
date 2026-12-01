/* class_141bd6178::vf95 @ 0x1404ff220
 * name: class_141bd6178::vf95 (vtable); C name class_141bd6178__vf95
 * 112 bytes, 7 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404ff24e sub_1404f66c0
 *   0x1404ff263 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141bd6178 (slot 95, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 95 of 0x141bd6178 vtable_141bd6178 [code]
 *   slot 95 of 0x141bd65c8 vtable_141bd65c8 [code]
 *   slot 95 of 0x141bd6a58 vtable_141bd6a58 [code]
 *   slot 95 of 0x141d5a040 vtable_141d5a040 [code]
 * interface:
 *   signature: i64@rax class_141bd6178__vf95(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141bd6178::vf102 at 0x1404facfa, through class_141bd6178::vf95
 * virtual caller (likely): class_141bd6178::vf99 at 0x14050404b, through class_141bd6178::vf95
 * virtual caller (likely): class_141bd6178::vf101 at 0x14050710a, through class_141bd6178::vf95
 * virtual caller (likely): class_141bd6178::vf18 at 0x140507522, through class_141bd6178::vf95
 * virtual caller (likely): class_141bd6178::vf18 at 0x140507533, through class_141bd6178::vf95
 * virtual caller (likely): class_141bd6178::vf18 at 0x140507559, through class_141bd6178::vf95
 * virtual caller (likely): class_141bd6178::vf18 at 0x14050756a, through class_141bd6178::vf95
 * virtual caller (likely): class_141bd6178::vf18 at 0x140507590, through class_141bd6178::vf95
 * virtual callers: 15 more (xrefs --function)
 */
struct class_141bd6178; /* likely: a class, its layout is in types.h; fields used here: f0x280_64, f0x2a8_8 */

struct s_1404ff220_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ff220_32) == 448, "");

struct s_1404ff220_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ff220_33) == 448, "");

struct s_1404ff220_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[680];
    uint32_t f0x2a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ff220_34) == 684, "");

// 0x1404ff220 class_141bd6178__vf95 (112 bytes)
// likely: the result (heuristic)
uint64_t class_141bd6178__vf95(struct class_141bd6178 *this)
{
    void *v1;
    struct s_1404ff220_33 *v2;
    uint64_t v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((this->f0x2a8_8 & 4) != 0) {
        return *(uint64_u *)(*(uint64_u *)&g_1424fb810 + 440);
    }
    sub_1404f66c0(&shadow_0, this);
    v1 = (void *)this->f0x280_64;
    if (v1 == NULL) {
        v2 = *(ptr_u *)&g_1424fb810;
        if (v2 != NULL) {
            v2 = (struct s_1404ff220_33 *)v2->f0x1b8_64;
        }
    } else {
        v2 = (struct s_1404ff220_33 *)VCALL(v1, 95)(v1) /* likely */;
    }
    v3 = shadow_0 + 680;
    *(uint32_u *)v3 = *(uint32_u *)v3 & 0xfffffffb;
    return (uint64_t)v2;
}
