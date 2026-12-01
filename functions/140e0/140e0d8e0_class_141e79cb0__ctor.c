/* class_141e79cb0::class_141e79cb0 @ 0x140e0d8e0
 * name: class_141e79cb0::class_141e79cb0 (vtable); C name class_141e79cb0__ctor
 * 828 bytes, 26 blocks, 203 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f6430, unwind sub_1419f6450
 * calls:
 *   0x140e0d8fc class_141a8a4c0::class_141a8a4c0
 *   0x140e0da83 class_141a8a4c0::class_141a8a4c0
 *   0x140e0dabf (indirect)
 *   0x140e0dadd (indirect)
 *   0x140e0daff (indirect)
 *   0x140e0db1d (indirect)
 *   0x140e0db31 (indirect)
 *   0x140e0db3d (indirect)
 *   0x140e0db71 sub_140324c10
 *   0x140e0db95 sub_1402d7bd0
 *   0x140e0dbb2 sub_140324c10
 *   0x140e0dbcb (indirect)
 *   0x140e0dbe1 sub_1403a3420
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a681c8 g_141a681c8 addr|arg|stored
 *   0x141a8c588 g_141a8c588 stored
 *   0x141b559f0 g_141b559f0 stored
 *   0x141e79cb0 g_141e79cb0 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1424f20d8 g_1424f20d8 read 4
 * constructor candidate of class_141e79cb0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141e79cb0__ctor(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e79cb0; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x3c_32, f0x98_64, f0xa0_32, f0xa0_64, f0xa4_32, f0xa8_32, f0xb0_64, f0xb8_32, f0xbc_32, f0xc0_32, f0xc4_32, f0xc8_32, f0xcc_64, f0xd4_64, f0xdc_32, … (57 in all) */

struct s_140e0d8e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[16];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[12];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[16];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0d8e0_1) == 84, "");

// 0x140e0d8e0 class_141e79cb0__ctor (828 bytes)
// likely: the result (heuristic)
struct class_141e79cb0 *class_141e79cb0__ctor(struct class_141e79cb0 *this, struct s_140e0d8e0_1 *a2, uint32_t a3)
{
    uint32_t v1, v2, v12;
    uint64_t v3, v6, v9, v10, v13, v17, v18;
    int32_t v4, v5, v7, v8, v11, v14, v15, v16;
    bool v19;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[4]; // in the caller's frame: entry sp + 24

    shadow_0 = (uint64_t)this;
    class_141a8a4c0__ctor((struct class_141a8a4c0 *)this, a2);
    this->vt = (void *)&g_141e79cb0;
    this->f0x98_64 = 0;
    this->f0xa0_64 = 0;
    this->f0xa8_32 = a3;
    v1 = a2->f0x2c_32;
    this->f0xb0_64 = (uint64_t)&g_141a681c8;
    this->f0xb8_32 = *(uint32_u *)&g_1422b5170;
    this->f0xbc_32 = 0;
    this->f0xc0_32 = *(uint32_u *)&g_1422b5178;
    this->f0xc4_32 = *(uint32_u *)&g_1424f20d8;
    this->f0xcc_64 = 0;
    this->f0xd4_64 = 0;
    this->f0xec_64 = 0;
    this->f0xe0_32 = 1;
    this->f0xe4_32 = 1;
    this->f0xe8_32 = 1;
    this->f0xf4_64 = 0;
    this->f0xfc_64 = 0;
    this->f0x104_64 = 0;
    this->f0x10c_64 = 0;
    this->f0x114_64 = 1;
    this->f0x11c_64 = 0;
    this->f0x124_64 = 0;
    this->f0x12c_64 = 0;
    this->f0x134_64 = 0;
    this->f0x140_32 = 0;
    this->f0x148_64 = (uint64_t)&this->f0x98_64;
    this->f0xb0_64 = (uint64_t)&g_141b559f0;
    this->f0xc8_32 = 1;
    this->f0xdc_32 = v1;
    v2 = a2->f0x2c_32;
    this->f0x150_64 = (uint64_t)&g_141a681c8;
    this->f0x158_32 = *(uint32_u *)&g_1422b5170;
    this->f0x15c_32 = 0;
    this->f0x160_32 = *(uint32_u *)&g_1422b5178;
    this->f0x164_32 = *(uint32_u *)&g_1424f20d8;
    this->f0x168_32 = 0;
    this->f0x170_64 = 0;
    this->f0x178_32 = 0;
    this->f0x18c_64 = 0;
    this->f0x180_32 = 1;
    this->f0x184_32 = 1;
    this->f0x188_32 = 1;
    this->f0x194_64 = 0;
    this->f0x19c_64 = 0;
    this->f0x1a4_64 = 0;
    this->f0x1ac_64 = 0;
    this->f0x1b4_64 = 1;
    this->f0x1bc_64 = 0;
    this->f0x1c4_64 = 0;
    this->f0x1cc_64 = 0;
    this->f0x1d4_64 = 0;
    this->f0x1e0_32 = 0;
    this->f0x1e8_64 = (uint64_t)&this->f0x98_64;
    this->f0x150_64 = (uint64_t)&g_141a8c588;
    this->f0x16c_32 = 1;
    this->f0x17c_32 = v2;
    this->f0x1f0_64 = (uint64_t)a2;
    class_141a8a4c0__ctor((struct class_141a8a4c0 *)this, a2->f0x18_32 == 0 ? (uint64_t)&this->f0x150_64 : (uint64_t)&this->f0xb0_64);
    if (this->f0x18_32 == 0) {
        return this;
    }
    *(uint32_u *)shadow_2 = 0;
    *(uint32_u *)shadow_1 = 0;
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, shadow_2, 4, &g_141a681c8) /* likely */;
    } else {
        v3 = (uint64_t)&shadow_2[3];
        v4 = 3;
        do {
            VCALL(a2, 1)(a2, v3, 1) /* likely */;
            v5 = v4 - 1;
            v3 = v3 - 1;
            v4 = v5;
        } while (v4 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, shadow_1, 4) /* likely */;
    } else {
        v6 = (uint64_t)&shadow_1[3];
        v7 = 3;
        do {
            VCALL(a2, 1)(a2, v6, 1) /* likely */;
            v8 = v7 - 1;
            v6 = v6 - 1;
            v7 = v8;
        } while (v7 > -1);
    }
    if (*(int32_u *)shadow_2 >= 1) {
        v9 = VCALL(a2, 12)(a2) /* likely */;
        v10 = VCALL(a2, 11)(a2) /* likely */;
        v11 = *(uint32_u *)shadow_2;
        if (v11 <= (int64_t)(v9 - v10)) {
            this->f0xa0_32 = 0;
            if (this->f0xa4_32 == (uint32_t)v11) {
                v12 = v11;
            } else {
                this->f0xa4_32 = v11;
                v13 = this->f0x98_64;
                if (v13 != 0 || v11 >= 1) {
                    this->f0x98_64 = sub_140324c10(v13, (int64_t)v11, 8) /* likely */;
                    v12 = *(uint32_u *)shadow_2;
                } else {
                    v12 = v11;
                }
            }
            v14 = this->f0xa0_32 + v12;
            this->f0xa0_32 = v14;
            v15 = this->f0xa4_32;
            if (v14 > v15) {
                v16 = (uint32_t)sub_1402d7bd0((uint32_t)v14, (uint32_t)v15, 1);
                this->f0xa4_32 = v16;
                v17 = this->f0x98_64;
                if (v17 != 0 || v16 >= 1) {
                    this->f0x98_64 = sub_140324c10(v17, (uint32_t)v16, 8) /* likely */;
                }
            }
            VCALL(a2, 1)(a2, this->f0x98_64, this->f0xa0_32) /* likely */;
            v18 = sub_1403a3420(this->f0x98_64, this->f0xa0_32, this->f0xa8_32);
            v19 = *(uint32_u *)shadow_1 != (uint32_t)v18;
            this->f0x3c_32 = v19;
            if (v19) {
                a2->f0x3c_32 = 1;
                return this;
            }
            return this;
        }
    }
    this->f0x3c_32 = 1;
    a2->f0x3c_32 = 1;
    return this;
}
