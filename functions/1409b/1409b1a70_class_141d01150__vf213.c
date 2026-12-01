/* class_141d01150::vf213 @ 0x1409b1a70
 * name: class_141d01150::vf213 (vtable); C name class_141d01150__vf213
 * 173 bytes, 4 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409b1a82 sub_14038f5c0
 *   0x1409b1af9 sub_140983f60
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141cfd2f8 g_141cfd2f8 stored
 * class: class_141d01150 (slot 213, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 213 of 0x141d01150 vtable_141d01150 [code]
 * interface:
 *   signature: i64@rax class_141d01150__vf213(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141cfe248::vf144 at 0x1409b84fb, through class_141cfe248::vf213 (vf213_Bytes)
 */
struct class_141d01150; /* likely: a class, its layout is in types.h */

struct class_141cfd2f8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_64, f0x14_64, f0x1c_64, f0x24_64, f0x2c_64, f0x34_64, f0x40_64, f0x48_64, f0x50_32, f0x54_32, f0x58_32 */

struct s_1409b1a70_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b1a70_32) == 12, "");

// 0x1409b1a70 class_141d01150__vf213 (173 bytes)
// likely: the result (heuristic)
struct class_141cfd2f8 *class_141d01150__vf213(struct class_141d01150 *this)
{
    struct class_141cfd2f8 *v1;
    struct s_1409b1a70_32 *v2;
    uint8_t local_18[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct class_141cfd2f8 *)sub_14038f5c0(96) /* likely */;
    shadow_0 = (uint64_t)v1;
    if (v1 != NULL) {
        v1->f0x8_32 = 2;
        v1->vt = (void *)&g_141cfd2f8;
        v1->f0x14_64 = 0;
        v1->f0x24_64 = 0;
        v1->f0x34_64 = 0;
        v1->f0xc_64 = 0x3f800000;
        v1->f0x1c_64 = 0x3f800000;
        v1->f0x2c_64 = 0x3f800000;
        v1->f0x48_64 = 0;
        v1->f0x40_64 = 0;
        v1->f0x50_32 = 0x3f800000;
        v1->f0x54_32 = 0x3f800000;
        v1->f0x58_32 = 0x3f800000;
    }
    v2 = (struct s_1409b1a70_32 *)sub_140983f60(local_18, (void *)this + 872);
    v1->f0x50_32 = v2->f0x0_32;
    v1->f0x54_32 = v2->f0x4_32;
    v1->f0x58_32 = v2->f0x8_32;
    return v1;
}
