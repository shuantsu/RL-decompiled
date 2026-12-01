/* class_1420159c0::vf88 @ 0x14146b790
 * name: class_1420159c0::vf88 (vtable); C name class_1420159c0__vf88
 * 189 bytes, 14 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146b7b7 (indirect)
 *   0x14146b7db (indirect)
 *   0x14146b815 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420159c0 (slot 88, overrides class_142010d80::vf88) [likely]
 * vtable slots:
 *   slot 88 of 0x1420159c0 vtable_1420159c0 [code]
 * interface:
 *   signature: i64@rax class_1420159c0__vf88(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420159c0; /* likely: a class, its layout is in types.h; fields used here: f0x6d_8, f0xb8_32, f0xd8_64, f0xe0_64 */

struct s_14146b790_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[128];
            uint8_t f0x80_8;
            uint8_t _pad_0x81[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[128];
            uint16_t f0x80_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146b790_32) == 130, "");

struct class_142016588; /* likely: a class, its layout is in types.h; fields used here: f0xd8_64 */

struct class_142016660; /* likely: a class, its layout is in types.h */

// 0x14146b790 class_1420159c0__vf88 (189 bytes)
// likely: the result (heuristic)
uint64_t class_1420159c0__vf88(struct class_1420159c0 *this)
{
    struct s_14146b790_32 *v1;
    struct class_142016660 *v2;
    uint32_t v3;
    uint8_t v4;
    void *v5, *v6;
    uint64_t v7;

    v1 = (struct s_14146b790_32 *)this->f0xd8_64;
    if (((uint8_t)(v1->f0x80_16 >> 12) & 1) != 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 0;
    }
    v1 = (struct s_14146b790_32 *)this->vt->vf59(this) /* likely */;
    if ((uint8_t)(uint64_t)v1 == 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 0;
    }
    v2 = *(ptr_u *)(this->f0xe0_64 + 216);
    if (v2 == NULL) {
        v1 = (struct s_14146b790_32 *)(uint64_t)((*(uint8_t *)(this->f0xd8_64 + 128) >> 3) & 1);
    } else {
        v1 = (struct s_14146b790_32 *)v2->vt->vf2(v2) /* likely */;
    }
    if ((uint8_t)(uint64_t)v1 != 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 0;
    }
    v3 = this->f0xb8_32 & 0x60;
    if (v3 == 0) {
        v4 = this->f0x6d_8;
        if (v4 != 0) {
            v5 = (void *)this + ((uint64_t)v4 << 2);
            v6 = (void *)VCALL(v5, 4)(v5) /* likely */;
            return VCALL(v6, 21)(v6) /* likely */;
        }
    }
    if (v3 != 0) {
        if (v3 != 96) {
            v7 = 1;
            return (v7 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v7 == 0);
        }
    }
    v7 = 0;
    return (v7 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v7 == 0);
}
