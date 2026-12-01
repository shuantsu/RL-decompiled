/* class_141b900a8::vf61 @ 0x140450490
 * name: class_141b900a8::vf61 (vtable); C name class_141b900a8__vf61
 * 295 bytes, 10 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140450555 (indirect)
 *   0x140450581 sub_14044ea70
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a688f8 g_141a688f8 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1424f1f14 g_1424f1f14 read 4
 *   0x1424f20d8 g_1424f20d8 read 4
 * class: class_141b900a8 (slot 61, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 61 of 0x141b900a8 vtable_141b900a8 [code]
 *   slot 61 of 0x141eb1d00 vtable_141eb1d00 [code]
 * interface:
 *   signature: i32@rax class_141b900a8__vf61(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b900a8; /* likely: a class, its layout is in types.h; fields used here: f0x310_64, f0x318_32 */

struct s_14044ea70_0; /* likely: accessed elsewhere (types.h) */

// 0x140450490 class_141b900a8__vf61 (295 bytes)
// likely: the result (heuristic)
int32_t class_141b900a8__vf61(struct class_141b900a8 *this)
{
    uint32_t v1;
    uint64_t v2;
    int32_t v3, v5;
    struct s_14044ea70_0 *v4;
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

    if (*(uint32_u *)&g_1424f1f14 != 0) {
        v1 = 0;
    } else {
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
        if (this != NULL) {
            this->vt->vf13(this, &local_a8) /* likely */;
        }
        v1 = *(uint32_u *)local_18;
    }
    if ((int32_t)this->f0x318_32 < 1) {
        return v1;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + this->f0x310_64 + 8);
        if (v4 != NULL) {
            v1 = v1 + (uint32_t)sub_14044ea70(v4);
        }
        v5 = v3 + 1;
        v2 = v2 + 16;
        v3 = v5;
    } while (v3 < (int32_t)this->f0x318_32);
    return v1;
}
