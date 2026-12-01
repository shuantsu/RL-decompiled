/* class_141cab728::vf42 @ 0x140846560
 * name: class_141cab728::vf42 (vtable); C name class_141cab728__vf42
 * 94 bytes, 4 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140846572 sub_14038f5c0
 *   0x14084658e sub_14032afe0
 *   0x1408465ab sub_140330700
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cab728 (slot 42, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 42 of 0x141cab728 vtable_141cab728 [code]
 * interface:
 *   signature: i64@rax class_141cab728__vf42(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cab728; /* likely: a class, its layout is in types.h; fields used here: f0x58_64, f0x268_64 */

struct s_14032afe0_0; /* likely: accessed elsewhere (types.h) */

struct s_140846560_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140846560_16) == 40, "");

// 0x140846560 class_141cab728__vf42 (94 bytes)
// likely: the result (heuristic)
struct s_140846560_16 *class_141cab728__vf42(struct class_141cab728 *this)
{
    struct s_14032afe0_0 *v1;
    struct s_140846560_16 *v2;

    v1 = (struct s_14032afe0_0 *)sub_14038f5c0(200) /* likely */;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_140846560_16 *)sub_14032afe0(v1, this, this->f0x268_64);
    }
    v2->f0x24_32 = 1;
    sub_140330700(v2, this, this->f0x58_64);
    return v2;
}
