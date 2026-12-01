/* class_141bd6178::vf98 @ 0x1405015a0
 * name: class_141bd6178::vf98 (vtable); C name class_141bd6178__vf98
 * 116 bytes, 7 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405015d7 sub_1404f66c0
 *   0x1405015f8 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141bd6178 (slot 98, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 98 of 0x141bd6178 vtable_141bd6178 [code]
 *   slot 98 of 0x141bd65c8 vtable_141bd65c8 [code]
 *   slot 98 of 0x141bd6a58 vtable_141bd6a58 [code]
 *   slot 98 of 0x141d5a040 vtable_141d5a040 [code]
 * interface:
 *   signature: i64@rax class_141bd6178__vf98(i64 a0@rcx)  [parameters at least these (a call without a summary or a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd6178; /* likely: a class, its layout is in types.h; fields used here: f0x278_64, f0x280_64, f0x2a8_8 */

struct s_1405015a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405015a0_32) == 448, "");

struct s_1405015a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[680];
    uint32_t f0x2a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405015a0_33) == 684, "");

// 0x1405015a0 class_141bd6178__vf98 (116 bytes)
// likely: the result (heuristic)
uint64_t class_141bd6178__vf98(struct class_141bd6178 *this)
{
    void *v1, *v3;
    uint64_t v2, v4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((this->f0x2a8_8 & 4) != 0) {
        v1 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
        return VCALL(v1, 98)(v1) /* likely */;
    }
    sub_1404f66c0(&shadow_0, this);
    v2 = this->f0x278_64;
    if (v2 == 0) {
        v3 = (void *)this->f0x280_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = VCALL(v3, 98)(v3) /* likely */;
        }
    }
    v4 = shadow_0 + 680;
    *(uint32_u *)v4 = *(uint32_u *)v4 & 0xfffffffb;
    return v2;
}
