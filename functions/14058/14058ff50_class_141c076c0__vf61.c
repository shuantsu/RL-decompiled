/* class_141c076c0::vf61 @ 0x14058ff50
 * name: class_141c076c0::vf61 (vtable); C name class_141c076c0__vf61
 * 305 bytes, 9 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14058ff83 sub_14058a180
 *   0x14059001f (indirect)
 *   0x14059004b sub_140337730
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a688f8 g_141a688f8 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1424f1f14 g_1424f1f14 read 4
 *   0x1424f20d8 g_1424f20d8 read 4
 * class: class_141c076c0 (slot 61, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 61 of 0x141c076c0 vtable_141c076c0 [code]
 *   slot 61 of 0x141c079d0 vtable_141c079d0 [code]
 *   slot 61 of 0x141c94ce8 vtable_141c94ce8 [code]
 *   slot 61 of 0x141cd6df0 vtable_141cd6df0 [code]
 *   slot 61 of 0x141d5eb78 vtable_141d5eb78 [code]
 * interface:
 *   signature: i32@rax class_141c076c0__vf61(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c076c0; /* likely: a class, its layout is in types.h; fields used here: f0x150_64, f0x158_32, f0x228_32 */

struct s_140337730_0; /* likely: accessed elsewhere (types.h) */

// 0x14058ff50 class_141c076c0__vf61 (305 bytes)
// likely: the result (heuristic)
int32_t class_141c076c0__vf61(struct class_141c076c0 *this)
{
    uint32_t v1;
    uint64_t v2, v5;
    int32_t v3, v4;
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
        if (this != NULL) {
            this->vt->vf13(this, &local_a8) /* likely */;
        }
        v1 = *(uint32_u *)local_18;
        if ((int32_t)this->f0x158_32 >= 1) {
            v2 = 0;
            v3 = 0;
            do {
                v1 = v1 + (uint32_t)sub_140337730(*(uint64_u *)(v2 + this->f0x150_64));
                v4 = v3 + 1;
                v2 = v2 + 8;
                v3 = v4;
            } while (v3 < (int32_t)this->f0x158_32);
        }
        v5 = v1;
    } else {
        v5 = sub_14058a180(this, this->f0x228_32);
    }
    return v5;
}
