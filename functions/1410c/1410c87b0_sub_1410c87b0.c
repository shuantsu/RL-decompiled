/* sub_1410c87b0 @ 0x1410c87b0
 * 374 bytes, 26 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410c8883 (indirect)
 *   0x1410c88f7 sub_1410c1ac0
 *   0x1410c88ff sub_1410c1c40
 *   0x1410c8907 sub_1410c1dc0
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f3e710 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * class: class_141f3e6c0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_1410c87b0(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3e6c0; /* likely: a class, its layout is in types.h; fields used here: f0x134_8, f0x135_8, f0x136_8, f0x137_8, f0x138_8, f0x148_64, f0x158_64, f0x160_64 */

struct s_1410c87b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c87b0_32) == 153, "");

// 0x1410c87b0 sub_1410c87b0 (374 bytes)
// likely: the result (heuristic)
int32_t sub_1410c87b0(struct class_141f3e6c0 *this)
{
    struct s_1410c87b0_32 *v1;
    uint32_t v2, v3, v4, v5;
    bool v6;
    void *v7;
    uint64_t v8, v9, v10, v11;

    v1 = (struct s_1410c87b0_32 *)this->f0x158_64;
    if (v1->f0x98_8 == 0) {
        v2 = 0;
    } else {
        this->f0x135_8 = 0;
        v3 = v1->f0x80_32;
        if (v3 == 1) {
            v2 = this->f0x138_8;
        } else if (v3 == 2 || v3 == 3) {
            v2 = 1;
        } else {
            v2 = 0;
        }
        this->f0x136_8 = v2;
        v4 = v1->f0x88_32;
        if (v4 == 1) {
            v2 = v2 + this->f0x138_8;
        } else if (v4 == 2 || v4 == 3) {
            v2 = v2 + 1;
        }
        this->f0x137_8 = v2;
        v5 = v1->f0x90_32;
        if (v5 == 1) {
            v2 = v2 + this->f0x138_8;
        } else if (v5 == 2 || v5 == 3) {
            v2 = v2 + 1;
        }
    }
    this->f0x134_8 = v2;
    v6 = v2 == 0;
    if (!v6) {
        v7 = (void *)this->f0x160_64;
        v8 = v2;
        v9 = VCALL(v7, 1)(v7, v8 * 160, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkRoomVerb\\AkRoomVerbFX.cpp", 355) /* likely */;
        this->f0x148_64 = v9;
        if (v9 == 0) {
            return 52;
        }
        if (!v6) {
            v10 = 0;
            do {
                v11 = v10 + v9;
                if (v11 != 0) {
                    *(uint128_u *)(v11 + 16) = 0;
                    *(uint128_u *)(v11 + 32) = 0;
                    *(uint128_u *)(v11 + 48) = 0;
                    *(uint128_u *)(v11 + 64) = 0;
                    *(uint128_u *)(v11 + 80) = 0;
                    *(uint128_u *)(v11 + 96) = 0;
                    *(uint128_u *)(v11 + 112) = 0;
                    *(uint128_u *)(v11 + 128) = 0;
                    *(uint128_u *)(v11 + 144) = 0;
                    *(uint64_u *)v11 = 0;
                    *(uint64_u *)(v11 + 8) = 0;
                    v9 = this->f0x148_64;
                }
                v10 = v10 + 160;
                v8 = v8 - 1;
            } while (v8 != 0);
        }
    }
    sub_1410c1ac0(this);
    sub_1410c1c40(this);
    sub_1410c1dc0(this);
    return 1;
}
