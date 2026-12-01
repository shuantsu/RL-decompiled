/* class_141f424e8::vf6 @ 0x14111fae0
 * name: class_141f424e8::vf6 (vtable); C name class_141f424e8__vf6
 * 311 bytes, 14 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14111fb61 (indirect)
 *   0x14111fb92 (indirect)
 *   0x14111fb9b (indirect)
 *   0x14111fbc6 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f42530 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\AudioLinkBusSe..."
 * class: class_141f424e8 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x141f424e8 vtable_141f424e8 [code]
 * interface:
 *   signature: i32@rax class_141f424e8__vf6(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f424e8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x2c_64, f0x30_8, f0x30_32, f0x34_32, f0x38_8, f0x3c_8, f0x3c_32 */

struct s_14111fae0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111fae0_3) == 20, "");

struct s_14111fae0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
            uint64_t f0xc_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad1_0xc[4];
            uint16_t f0x10_16;
            uint16_t f0x12_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111fae0_32) == 20, "");

struct s_14111fae0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111fae0_33) == 12, "");

// 0x14111fae0 class_141f424e8__vf6 (311 bytes)
// likely: the result (heuristic)
int32_t class_141f424e8__vf6(struct class_141f424e8 *this, void *a2, uint64_t a3, struct s_14111fae0_3 *a4, uint64_t a5)
{
    struct s_14111fae0_33 *v1;
    uint32_t v2, v10;
    struct s_14111fae0_32 *v3, *v9;
    void *v4, *v5;
    uint16_t v6;
    uint8_t v7;
    uint64_t v8;

    v1 = (struct s_14111fae0_33 *)a5;
    this->f0x8_64 = (uint64_t)a4;
    this->f0x10_64 = (uint64_t)a2;
    this->f0x18_64 = a3;
    this->f0x2c_64 = v1->f0x0_64;
    this->f0x34_32 = v1->f0x8_32;
    v2 = a4->f0x10_32;
    if (v2 == 0) {
        this->f0x3c_32 = this->f0x30_8;
    } else if (v2 == 1) {
        this->f0x3c_32 = 2;
    } else if (v2 == 2) {
        this->f0x3c_32 = v2 - 1;
    }
    this->f0x38_8 = a4->f0xc_8;
    v3 = (struct s_14111fae0_32 *)VCALL(a2, 1)(a2, 24, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\AudioLinkBusSend\\AudioLinkBusSend\\SoundEnginePlugin\\AudioLinkBusSendFX.cpp", 102) /* likely */;
    if (v3 != NULL) {
        v3->f0x8_8 = 0;
        v3->f0x8_32 = v3->f0x8_32 & 0xff;
        v3->f0xc_64 = 43;
        v3->f0x0_64 = 0;
    }
    v4 = (void *)this->f0x18_64;
    this->f0x20_64 = (uint64_t)v3;
    v5 = (void *)VCALL(v4, 1)(v4) /* likely */;
    v6 = (uint16_t)VCALL(v5, 2)(v5) /* likely */;
    v7 = this->f0x3c_8;
    this->f0x30_8 = v7;
    v8 = VCALL(a2, 1)(a2, (v7 * (uint64_t)v6) << 2, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\AudioLinkBusSend\\AudioLinkBusSend\\SoundEnginePlugin\\AudioLinkBusSendFX.cpp", 113) /* likely */;
    v9 = (struct s_14111fae0_32 *)this->f0x20_64;
    if (v9 == NULL || v8 == 0) {
        return 2;
    }
    v10 = this->f0x30_32;
    v9->f0x0_64 = v8;
    v9->f0x10_16 = v6;
    v9->f0x12_16 = 0;
    v9->f0x8_32 = v10;
    return 1;
}
