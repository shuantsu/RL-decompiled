/* class_141c49ad8::vf94 @ 0x140616ff0
 * name: class_141c49ad8::vf94 (vtable); C name class_141c49ad8__vf94
 * 377 bytes, 25 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406170a6 (indirect)
 *   0x140617149 sub_140337730
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a688f8 g_141a688f8 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1424f20d8 g_1424f20d8 read 4
 * class: class_141c49ad8 (slot 94, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 94 of 0x141c49ad8 vtable_141c49ad8 [code]
 *   slot 94 of 0x141c49e10 vtable_141c49e10 [code]
 * interface:
 *   signature: i32@rax class_141c49ad8__vf94(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c49ad8; /* likely: a class, its layout is in types.h; fields used here: f0x81_8, f0x138_32 */

struct s_140337730_0; /* likely: accessed elsewhere (types.h) */

// 0x140616ff0 class_141c49ad8__vf94 (377 bytes)
// likely: the result (heuristic)
int32_t class_141c49ad8__vf94(struct class_141c49ad8 *this, uint32_t a2)
{
    uint32_t v1;
    struct s_140337730_0 *v2;
    uint64_t v3;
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
    if ((a2 & 0x3063) == 0) {
        if (((uint8_t)a2 & 8) == 0) {
            if (((uint8_t)a2 & 0x10) == 0) {
                if (((uint8_t)a2 & 4) == 0) {
                    if ((a2 >> 14) & 1) {
                        v2 = (void *)this + 496;
                    } else if ((a2 >> 10) & 1) {
                        v2 = (void *)this + 672;
                    } else if ((int8_t)a2 > -1) {
                        if ((a2 >> 11) & 1) {
                            v2 = (void *)this + 848;
                        } else {
                            if (!((a2 >> 15) & 1)) {
                                return v1;
                            }
                            v2 = (void *)this + 1024;
                        }
                    } else {
                        v2 = (void *)this + 760;
                    }
                } else {
                    v2 = (void *)this + 408;
                }
            } else {
                v2 = (void *)this + 936;
            }
        } else {
            v2 = (void *)this + 584;
        }
    } else {
        if (this->f0x81_8 == 3) {
            v3 = this->f0x138_32;
            return (uint32_t)v3 + v1;
        }
        v2 = (void *)this + 320;
    }
    v3 = sub_140337730(v2);
    return (uint32_t)v3 + v1;
}
