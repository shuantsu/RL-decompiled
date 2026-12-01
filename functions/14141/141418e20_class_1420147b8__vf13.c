/* class_1420147b8::vf13 @ 0x141418e20
 * name: class_1420147b8::vf13 (vtable); C name class_1420147b8__vf13
 * 452 bytes, 18 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141418e78 sub_141361820
 *   0x141418ea2 sub_141360d10
 *   0x141418ee7 sub_141370960
 *   0x141418f10 sub_141370900
 *   0x141418f1b sub_141370760
 *   0x141418f2d sub_1413709c0
 *   0x141418f4a __security_check_cookie
 *   0x141418f79 sub_141360d10
 *   0x141418f86 sub_141370bc0
 *   0x141418fb0 sub_141370bc0
 *   0x141418fc1 sub_141370b50
 *   0x141418fda sub_141370ab0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a0ff0 g_1423a0ff0 arg
 *   0x1423a1290 g_1423a1290 addr
 *   0x1423a8840 g_1423a8840 read 8
 * class: class_1420147b8 (slot 13, introduced; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 13 of 0x142011920 vtable_142011920 [code]
 *   slot 13 of 0x1420147b8 vtable_1420147b8 [code]
 *   slot 13 of 0x1420166a8 vtable_1420166a8 [code]
 * interface:
 *   signature: void class_1420147b8__vf13(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142011920::vf4 at 0x1413e1b32, through class_142011920::vf13
 * virtual caller (likely): class_1420166a8::vf4 at 0x1414997b1, through class_1420166a8::vf13
 */
struct class_1420147b8; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0xb0_64 */

struct s_1413709c0_0; /* likely: accessed elsewhere (types.h) */

// 0x141418e20 class_1420147b8__vf13 (452 bytes)
// likely: that there is no result (heuristic)
void class_1420147b8__vf13(struct class_1420147b8 *this, void *a2, int8_t a3)
{
    uint128_t v1, v2, v6, v7;
    void *v3, *v8;
    bool v4;
    uint64_t v5;
    uint64_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (this->f0xb0_64 != (uint64_t)&g_1423a1290) {
        if (a3 > -1) {
            sub_141370b50((void *)this + 176, a2 + 160);
        } else if ((a3 & 0x40) == 0) {
            v1 = *(uint128_u *)(a2 + 32);
            local_68 = *(uint128_u *)(a2 + 16);
            v2 = *(uint128_u *)(a2 + 48);
            local_58 = v1;
            local_48 = v2;
            sub_141370bc0((void *)this + 176, &local_68);
        } else {
            sub_141360d10(&local_68, a2 + 16, a2 + 160);
            sub_141370bc0((void *)this + 176, &local_68);
        }
        if ((a3 & 2) != 0) {
            sub_141370ab0((void *)this + 176, a2 + 192);
        }
    } else {
        v3 = a2 + 192;
        v4 = (uint8_t)sub_141361820(v3, &g_1423a0ff0) == 0;
        if (a3 > -1) {
            v5 = sub_141370900(this->f0x30_64 + 3400, &local_78, a2 + 160, v3, v4);
        } else {
            if ((a3 & 0x40) == 0) {
                v6 = *(uint128_u *)(a2 + 32);
                local_68 = *(uint128_u *)(a2 + 16);
                v7 = *(uint128_u *)(a2 + 48);
                local_58 = v6;
                local_48 = v7;
            } else {
                sub_141360d10(&local_68, a2 + 16, a2 + 160);
            }
            v5 = sub_141370960(this->f0x30_64 + 3400, &local_78, &local_68, v3, (uint32_t)v4 | 0x10);
        }
        sub_141370760((void *)this + 176, v5);
        v8 = (void *)local_78;
        if ((void *)v8 != &g_1423a1290) {
            sub_1413709c0(*(uint64_u *)v8);
        }
    }
    return;
}
