/* class_141c08c78::vf61 @ 0x140590190
 * name: class_141c08c78::vf61 (vtable); C name class_141c08c78__vf61
 * 284 bytes, 3 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140590292 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a688f8 g_141a688f8 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1422dc4e8 g_1422dc4e8 read|addr|indexed 4
 *   0x1422dc4ec g_1422dc4ec read|addr|indexed 4
 *   0x1422dc4f4 g_1422dc4f4 read|addr|indexed 4
 *   0x1424f1f14 g_1424f1f14 read 4
 *   0x1424f20d8 g_1424f20d8 read 4
 * class: class_141c08c78 (slot 61, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 61 of 0x141c08c78 vtable_141c08c78 [code]
 *   slot 61 of 0x141c08f88 vtable_141c08f88 [code]
 *   slot 61 of 0x141e62a90 vtable_141e62a90 [code]
 *   slot 61 of 0x141ebdd50 vtable_141ebdd50 [code]
 *   slot 61 of 0x141eea510 vtable_141eea510 [code]
 * interface:
 *   signature: i32@rax class_141c08c78__vf61(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c08c78; /* likely: a class, its layout is in types.h; fields used here: f0x158_32, f0x15c_32, f0x160_8 */

// 0x140590190 class_141c08c78__vf61 (284 bytes)
// likely: the result (heuristic)
int32_t class_141c08c78__vf61(struct class_141c08c78 *this)
{
    uint64_t v1, v2, v3;
    uint32_t v4;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint64_t local_6c;
    uint64_t local_64;
    uint64_t local_5c;
    uint64_t local_54;
    uint64_t local_4c;
    uint64_t local_44;
    uint32_t local_3c;
    uint32_t local_38;
    uint64_t local_34;
    uint64_t local_2c;
    uint64_t local_24;
    uint8_t local_18[8];
    uint64_t local_10;

    v1 = (uint64_t)this->f0x160_8 * 48;
    v2 = v1 + (uint64_t)g_1422dc4ec;
    v3 = v1 + (uint64_t)g_1422dc4e8;
    v4 = (int32_t)(this->f0x15c_32 - 1 + *(uint32_u *)v2) / *(int32_u *)v2 * ((int32_t)(this->f0x158_32 - 1 + *(uint32_u *)v3) / *(int32_u *)v3) * *(uint32_u *)(g_1422dc4f4 + v1);
    if (*(uint32_u *)&g_1424f1f14 == 0) {
        local_a0 = *(uint32_u *)&g_1422b5170;
        local_9c = 0;
        local_98 = *(uint32_u *)&g_1422b5178;
        local_94 = *(uint32_u *)&g_1424f20d8;
        local_90 = 0;
        local_88 = 0;
        local_80 = 0;
        local_6c = 0;
        local_78 = 1;
        local_74 = 1;
        local_70 = 1;
        local_64 = 0;
        local_5c = 0;
        local_54 = 0;
        local_4c = 0;
        local_44 = 1;
        local_3c = 0;
        local_34 = 0;
        local_2c = 0;
        local_24 = 0;
        local_a8 = (uint64_t)&g_141a688f8;
        *(uint64_u *)local_18 = 0;
        local_10 = 0;
        local_38 = 1;
        this->vt->vf13(this, &local_a8) /* likely */;
        return *(uint32_u *)local_18 + v4;
    }
    return v4;
}
