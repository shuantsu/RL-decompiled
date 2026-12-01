/* class_141ffffe0::vf22 @ 0x1400d4920
 * name: class_141ffffe0::vf22 (vtable); C name class_141ffffe0__vf22
 * 349 bytes, 6 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400d493a (indirect)
 *   0x1400d4949 (indirect)
 *   0x1400d498b _byteswap_ulong (import)
 *   0x1400d4995 _byteswap_ulong (import)
 *   0x1400d49a0 _byteswap_ulong (import)
 *   0x1400d49ab _byteswap_ulong (import)
 *   0x1400d49b6 _byteswap_ulong (import)
 *   0x1400d49c1 _byteswap_ulong (import)
 *   0x1400d49cc _byteswap_ulong (import)
 *   0x1400d49d7 _byteswap_ulong (import)
 *   0x1400d49e2 _byteswap_ulong (import)
 *   0x1400d49ed _byteswap_ulong (import)
 *   0x1400d49f8 _byteswap_ulong (import)
 *   0x1400d4a03 _byteswap_ulong (import)
 *   0x1400d4a0e _byteswap_ulong (import)
 *   0x1400d4a19 _byteswap_ulong (import)
 *   0x1400d4a24 _byteswap_ulong (import)
 *   0x1400d4a2f _byteswap_ulong (import)
 *   0x1400d4a5a sub_1400d37f0
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ffffe0 (slot 22, introduced)
 * vtable slots:
 *   slot 22 of 0x141ffffe0 vtable_141ffffe0 [code]
 * interface:
 *   signature: i64@rax class_141ffffe0__vf22(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400d4920_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d4920_1) == 64, "");

struct class_141ffffe0; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

// 0x1400d4920 class_141ffffe0__vf22 (349 bytes)
// likely: the result (heuristic)
uint64_t class_141ffffe0__vf22(struct class_141ffffe0 *this, struct s_1400d4920_1 *a2, uint64_t a3)
{
    uint64_t v1, v3, v4;
    struct s_1400d4920_1 *v2, *v6;
    void *v5;

    v1 = this->vt->vf20(this) /* likely */;
    v2 = (struct s_1400d4920_1 *)this->vt->vf23(this) /* likely */;
    v3 = 63 - a3;
    v4 = a3;
    do {
        if ((uint32_t)v1 == 0) {
            v5 = (void *)this->f0xc8_64;
            v6 = a2;
        } else {
            v2->f0x0_32 = (uint32_t)_byteswap_ulong(a2->f0x0_32) /* likely */;
            v2->f0x4_32 = (uint32_t)_byteswap_ulong(a2->f0x4_32) /* likely */;
            v2->f0x8_32 = (uint32_t)_byteswap_ulong(a2->f0x8_32) /* likely */;
            v2->f0xc_32 = (uint32_t)_byteswap_ulong(a2->f0xc_32) /* likely */;
            v2->f0x10_32 = (uint32_t)_byteswap_ulong(a2->f0x10_32) /* likely */;
            v2->f0x14_32 = (uint32_t)_byteswap_ulong(a2->f0x14_32) /* likely */;
            v2->f0x18_32 = (uint32_t)_byteswap_ulong(a2->f0x18_32) /* likely */;
            v2->f0x1c_32 = (uint32_t)_byteswap_ulong(a2->f0x1c_32) /* likely */;
            v2->f0x20_32 = (uint32_t)_byteswap_ulong(a2->f0x20_32) /* likely */;
            v2->f0x24_32 = (uint32_t)_byteswap_ulong(a2->f0x24_32) /* likely */;
            v2->f0x28_32 = (uint32_t)_byteswap_ulong(a2->f0x28_32) /* likely */;
            v2->f0x2c_32 = (uint32_t)_byteswap_ulong(a2->f0x2c_32) /* likely */;
            v2->f0x30_32 = (uint32_t)_byteswap_ulong(a2->f0x30_32) /* likely */;
            v2->f0x34_32 = (uint32_t)_byteswap_ulong(a2->f0x34_32) /* likely */;
            v2->f0x38_32 = (uint32_t)_byteswap_ulong(a2->f0x38_32) /* likely */;
            v2->f0x3c_32 = (uint32_t)_byteswap_ulong(a2->f0x3c_32) /* likely */;
            v5 = (void *)this->f0xc8_64;
            v6 = v2;
        }
        sub_1400d37f0(v5, v6);
        v4 = v4 - 64;
        a2 = (void *)a2 + 64;
    } while (v4 > 63);
    return a3 - 64 - (((v3 > 0xffffffffffffffc0 ? v3 : 0xffffffffffffffc0) + a3) & 0xffffffffffffffc0);
}
