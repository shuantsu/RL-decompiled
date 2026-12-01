/* class_142054740::vf16 @ 0x14164ba00
 * name: class_142054740::vf16 (vtable); C name class_142054740__vf16
 * 157 bytes, 10 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14164ba49 (indirect)
 *   0x14164ba65 sub_141560fd0
 *   0x14164ba73 sub_14161bd80
 *   0x14164ba81 sub_141577b20
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142054740 (slot 16, introduced)
 * vtable slots:
 *   slot 16 of 0x142054740 vtable_142054740 [code]
 * interface:
 *   signature: i8@rax class_142054740__vf16(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142054740; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_14164ba00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164ba00_1) == 68, "");

struct s_14164ba00_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164ba00_2) == 40, "");

struct s_14164ba00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14161bd80_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164ba00_32) == 32, "");

struct s_14161bd80_0; /* likely: accessed elsewhere (types.h) */

struct s_14161bd80_1; /* likely: accessed elsewhere (types.h) */

// 0x14164ba00 class_142054740__vf16 (157 bytes)
// likely: the result (heuristic)
int8_t class_142054740__vf16(struct class_142054740 *this, struct s_14164ba00_1 *a2, struct s_14164ba00_2 *a3)
{
    struct s_14164ba00_32 *v1;
    int32_t v2;
    struct s_14161bd80_0 *v3;
    uint8_t v4;
    uint32_t v5;
    void *v6;

    v1 = (struct s_14164ba00_32 *)this->f0x8_64;
    v2 = a2->f0x40_32;
    v3 = (struct s_14161bd80_0 *)v1->f0x18_64;
    if (v2 > 0) {
        if (a3 != NULL) {
            sub_14161bd80(v3, sub_141560fd0((void *)a2 + 64, (int64_t)(v2 - 1)), a3);
        }
        sub_141577b20((void *)a2 + 64, (int64_t)(v2 - 1));
        v4 = 1;
    } else {
        if (a3 != NULL) {
            v5 = a3->f0x18_32;
            if (((uint8_t)(v5 >> 6) & 1) == 0) {
                v1 = (struct s_14164ba00_32 *)(uint64_t)(v5 >> 6);
            } else {
                v6 = (void *)a3->f0x10_64;
                VCALL(v6, 2)(v6, a3, a3->f0x20_64, /*out rax*/ &v1) /* likely */;
                a3->f0x10_64 = 0;
            }
            a3->f0x18_32 = 0;
        }
        v4 = 0;
    }
    return v4;
}
