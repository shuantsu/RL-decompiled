/* class_141b7eaa0::vf85 @ 0x1405cd490
 * name: class_141b7eaa0::vf85 (vtable); C name class_141b7eaa0__vf85
 * 192 bytes, 12 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405cd512 sub_140324c10
 *   0x1405cd52e memcpy (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c0ab88 u"Actor is static"
 *   0x141c0aba8 u"Actor is dead"
 * class: class_141b7eaa0 (slot 85, introduced; also inherited by 263 classes)
 * vtable slots:
 *   slot 85 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 85 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 85 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 85 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 85 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 85 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 85 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 85 of 0x141b99500 vtable_141b99500 [code]
 *   slot 85 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 85 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 85 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 85 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 85 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 85 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 85 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 85 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: i32@rax class_141b7eaa0__vf85(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0xca_8, f0xf8_32, f0x100_32 */

struct s_1405cd490_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cd490_2) == 16, "");

// 0x1405cd490 class_141b7eaa0__vf85 (192 bytes)
// likely: the result (heuristic)
int32_t class_141b7eaa0__vf85(struct class_141b7eaa0 *this, uint64_t a2, struct s_1405cd490_2 *a3)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5;
    int32_t v6;

    v1 = this->f0xf8_32;
    if (((uint8_t)v1 & 1) == 0 || this->f0xca_8 != 0 || (this->f0x100_32 & 0x20000000) != 0) {
        if (!((v1 >> 27) & 1)) {
            return 1;
        }
        v2 = a3->f0x0_64;
        if (v2 == (uint64_t)u"Actor is dead") {
            return 0;
        }
        a3->f0xc_32 = 14;
        a3->f0x8_32 = 14;
        v3 = 28;
        v4 = (uint64_t)u"Actor is dead";
    } else {
        v2 = a3->f0x0_64;
        if (v2 == (uint64_t)u"Actor is static") {
            return 0;
        }
        a3->f0xc_32 = 16;
        a3->f0x8_32 = 16;
        v3 = 32;
        v4 = (uint64_t)u"Actor is static";
    }
    v5 = sub_140324c10(v2, v3, 8) /* likely */;
    v6 = a3->f0x8_32;
    a3->f0x0_64 = v5;
    if (v6 == 0) {
        return 0;
    }
    memcpy(v5, v4, (int64_t)v6 << 1) /* likely */;
    return 0;
}
