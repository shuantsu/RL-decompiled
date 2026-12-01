/* class_141e76010::vf81 @ 0x140e37fe0
 * name: class_141e76010::vf81 (vtable); C name class_141e76010__vf81
 * 102 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e3800a sub_1403a9c70
 *   0x140e3801d (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142512f58 g_142512f58 read 8
 * class: class_141e76010 (slot 81, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 81 of 0x141e76010 vtable_141e76010 [code]
 * interface:
 *   signature: i64@rax class_141e76010__vf81(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e76010; /* likely: a class, its layout is in types.h */

struct s_140e37fe0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e37fe0_16) == 216, "");

// 0x140e37fe0 class_141e76010__vf81 (102 bytes)
// likely: the result (heuristic)
uint64_t class_141e76010__vf81(struct class_141e76010 *this)
{
    void *v1;
    uint64_t v2, v3;
    struct s_140e37fe0_16 *v4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)(uint64_t)this->vt;
    v2 = *(uint64_u *)&g_142512f58;
    shadow_0 = 0;
    v3 = *(uint64_u *)(v1 + 536);
    ((fn_t)v3)(this, sub_1403a9c70(this, v2, 0), &shadow_0, 0) /* likely */;
    v4 = (struct s_140e37fe0_16 *)shadow_0;
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    return v4->f0xd0_64;
}
