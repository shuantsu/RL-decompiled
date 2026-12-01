/* class_141cbd538::vf98 @ 0x14089ccc0
 * name: class_141cbd538::vf98 (vtable); C name class_141cbd538__vf98
 * 263 bytes, 18 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14089ccfc sub_14094d1d0
 *   0x14089cd55 sub_14094d1d0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141cbd538 (slot 98, overrides class_141c813f8::vf98) [likely]
 * vtable slots:
 *   slot 98 of 0x141cbd538 vtable_141cbd538 [code]
 * interface:
 *   signature: i32@rax class_141cbd538__vf98(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cbd538; /* likely: a class, its layout is in types.h; fields used here: f0xf0_64, f0x100_64, f0x178_8, f0x178_32, f0x180_32, f0x184_32, f0x188_32 */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14089ccc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    uint32_t f0x550_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089ccc0_32) == 1364, "");

struct s_14089ccc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    union { uint32_t f0x550_32; float f0x550_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089ccc0_33) == 1364, "");

struct s_14089ccc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089ccc0_34) == 36, "");

// 0x14089ccc0 class_141cbd538__vf98 (263 bytes)
// likely: the result (heuristic)
int32_t class_141cbd538__vf98(struct class_141cbd538 *this, float a2)
{
    void *v1;
    float v2, v3, v4;
    uint64_t v5;
    uint32_t v6;

    v1 = (void *)this->f0xf0_64;
    if ((*(uint8_t *)(v1 + 16) & 1) == 0) {
        if ((*(uint8_t *)(v1 + 80) & 1) != 0) {
            this->f0x178_32 = this->f0x178_32 & 0xfffffffe;
            return 1;
        }
        if ((*(uint8_t *)(v1 + 144) & 1) != 0) {
            this->f0x178_32 = this->f0x178_32 & 0xfffffffe;
        }
    } else {
        if ((this->f0x178_8 & 2) != 0) {
            this->f0x188_32 = this->f0x180_32;
            this->f0x184_32 = *(uint32_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1360);
        }
        this->f0x178_32 = this->f0x178_32 | 1;
    }
    if ((this->f0x178_8 & 1) == 0) {
        return 0;
    }
    v2 = *(float_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1360);
    v3 = this->f0x184_f32;
    if (!f32_unordered(v2, v3) && !f32_lessgreater(v2, v3)) {
        return 0;
    }
    v4 = this->f0x188_f32 - a2;
    this->f0x188_f32 = v4;
    if (!(0.0f >= v4)) {
        return 0;
    }
    v5 = this->f0x100_64 + 32;
    v6 = *(uint32_u *)v5;
    if (((uint8_t)v6 & 2) == 0 && (((uint8_t)v6 & 4) == 0 || *(uint32_u *)&g_1423b8e00 == 0)) {
        *(uint32_u *)v5 = v6 | 1;
    }
    return 1;
}
