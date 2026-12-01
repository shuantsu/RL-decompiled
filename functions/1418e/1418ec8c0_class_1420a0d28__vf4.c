/* class_1420a0d28::vf4 @ 0x1418ec8c0
 * name: class_1420a0d28::vf4 (vtable); C name class_1420a0d28__vf4
 * 145 bytes, 9 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418ec915 (indirect)
 *   0x1418ec93c sub_141794510
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255b968 g_14255b968 read 8
 * class: class_1420a0d28 (slot 4, overrides class_1420a0bf0::vf4) [likely]
 * vtable slots:
 *   slot 4 of 0x1420a0d28 vtable_1420a0d28 [code]
 * interface:
 *   signature: i8@rax class_1420a0d28__vf4(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a0d28; /* likely: a class, its layout is in types.h; fields used here: f0x2c_32, f0x30_64, f0xa8_32, f0xb0_64, f0xf5_8 */

struct s_1418ec8c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[28];
    uint64_t f0x30_64; /* struct s_1418ec8c0_32 * */
    uint8_t _pad_0x38[4];
    uint16_t f0x3c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ec8c0_1) == 62, "");

struct s_1418ec8c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ec8c0_32) == 24, "");

struct s_141794510_0; /* likely: accessed elsewhere (types.h) */

// 0x1418ec8c0 class_1420a0d28__vf4 (145 bytes)
// likely: the result (heuristic)
int8_t class_1420a0d28__vf4(struct class_1420a0d28 *this, struct s_1418ec8c0_1 *a2)
{
    uint16_t v1, v5;
    uint32_t v2, v6;
    uint64_t v3;
    void *v4;

    this->f0xf5_8 = 1;
    v1 = a2->f0x3c_16;
    if (v1 != 0xffff) {
        v2 = a2->f0x10_32;
        if (((uint8_t)v2 & 2) == 0) {
            a2->f0x10_32 = v2 | 2;
            v3 = *(uint64_u *)&g_14255b968;
            if (v3 != 0) {
                ((fn_t)v3)(a2->f0x8_64, *(uint64_u *)(a2->f0x30_64 + 16) + (uint64_t)v1 * 24) /* likely */;
            }
        }
    }
    v4 = (void *)this->f0xb0_64;
    if (v4 != NULL) {
        v5 = a2->f0x3c_16;
        if (v5 < this->f0xa8_32) {
            v6 = *(uint32_u *)(v4 + ((uint64_t)v5 << 2));
            if (v6 != -1) {
                sub_141794510(this->f0x30_64, v6);
            }
        }
    }
    this->f0x2c_32 = this->f0x2c_32 + 1;
    return 1;
}
