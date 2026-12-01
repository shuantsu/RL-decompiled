/* class_141d06218::vf78 @ 0x1409b0540
 * name: class_141d06218::vf78 (vtable); C name class_141d06218__vf78
 * 256 bytes, 4 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409b0557 sub_14038f5c0
 *   0x1409b05e4 sub_1403a9c70
 *   0x1409b05f7 (indirect)
 *   0x1409b0617 sub_140983f60
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141cfd2f8 g_141cfd2f8 stored
 *   0x1424fbdd0 g_1424fbdd0 read 8
 * class: class_141d06218 (slot 78, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 78 of 0x141d06218 vtable_141d06218 [code]
 * interface:
 *   signature: i64@rax class_141d06218__vf78(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d06218; /* likely: a class, its layout is in types.h */

struct class_141cfd2f8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_64, f0x14_64, f0x1c_64, f0x24_64, f0x2c_64, f0x34_64, f0x40_64, f0x48_64, f0x50_32, f0x54_32, f0x58_32 */

struct s_1409b0540_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b0540_32) == 12, "");

// 0x1409b0540 class_141d06218__vf78 (256 bytes)
// likely: the result (heuristic)
struct class_141cfd2f8 *class_141d06218__vf78(struct class_141d06218 *this)
{
    struct class_141cfd2f8 *v1;
    uint64_t v2, v3, v4;
    struct s_1409b0540_32 *v5;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t local_1c[20];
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
    v2 = *(uint64_u *)&g_1424fbdd0;
    local_38 = 0;
    local_30 = 0;
    v3 = (uint64_t)this->vt->vf67;
    ((fn_t)v3)(this, sub_1403a9c70(this, v2, 0), &local_38, 0) /* likely */;
    v4 = local_38;
    local_20 = local_30;
    local_28 = v4;
    v5 = (struct s_1409b0540_32 *)sub_140983f60(local_1c, &local_28);
    v1->f0x50_32 = v5->f0x0_32;
    v1->f0x54_32 = v5->f0x4_32;
    v1->f0x58_32 = v5->f0x8_32;
    return v1;
}
