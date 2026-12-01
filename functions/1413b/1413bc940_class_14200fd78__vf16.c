/* class_14200fd78::vf16 @ 0x1413bc940
 * name: class_14200fd78::vf16 (vtable); C name class_14200fd78__vf16
 * 88 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413bc987 memcpy (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200fd78 (slot 16, introduced)
 * vtable slots:
 *   slot 16 of 0x14200fd78 vtable_14200fd78 [code]
 * interface:
 *   signature: i32@rax class_14200fd78__vf16(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200fd78; /* likely: a class, its layout is in types.h; fields used here: f0x38_64 */

struct s_1413bc940_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1413bc940_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bc940_32) == 32, "");

struct s_1413bc940_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1413bc940_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bc940_33) == 72, "");

struct s_1413bc940_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bc940_34) == 228, "");

// 0x1413bc940 class_14200fd78__vf16 (88 bytes)
// likely: the result (heuristic)
uint32_t class_14200fd78__vf16(struct class_14200fd78 *this, uint64_t a2, uint32_t a3)
{
    struct s_1413bc940_34 *v1;
    uint64_t v2;
    uint32_t v3, v4;

    v1 = *(ptr_u *)(*(uint64_u *)(this->f0x38_64 + 24) + 64);
    if (a2 == 0) {
        return v1->f0xe0_32;
    }
    v2 = v1->f0xd8_64;
    v3 = v1->f0xe0_32;
    v4 = a3 < v3 ? a3 : v3;
    if (v2 != 0) {
        memcpy(a2, v2, v4) /* likely */;
    }
    return v4;
}
