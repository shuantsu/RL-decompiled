/* class_141f24370::vf12 @ 0x1410ad220
 * name: class_141f24370::vf12 (vtable); C name class_141f24370__vf12
 * 207 bytes, 9 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410ad267 (indirect)
 *   0x1410ad290 sub_1410af540
 *   0x1410ad2a2 sub_1410af700
 *   0x1410ad2cf (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f243e0 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * class: class_141f24370 (slot 12, introduced)
 * vtable slots:
 *   slot 12 of 0x141f24370 vtable_141f24370 [code]
 * interface:
 *   signature: void class_141f24370__vf12(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410ad220_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ad220_1) == 20, "");

struct class_141f24370; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x2c_8, f0x34_32, f0x38_64 */

struct s_1410af540_1; /* likely: accessed elsewhere (types.h) */

// 0x1410ad220 class_141f24370__vf12 (207 bytes)
// likely: that there is no result (heuristic)
void class_141f24370__vf12(struct class_141f24370 *this, struct s_1410ad220_1 *a2)
{
    uint16_t v1;
    uint32_t v2;
    void *v3, *v5, *v8;
    uint64_t v4, v7;
    uint8_t v6;

    v1 = a2->f0x10_16;
    v2 = (this->f0x2c_8 == 0 ? (uint32_t)v1 : (uint32_t)((uint64_t)v1 << 2)) << 4;
    this->f0x34_32 = v2;
    v3 = (void *)this->f0x10_64;
    v4 = VCALL(v3, 1)(v3, v2, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Sources\\AkSynthOne\\AkSynthOne.cpp", 174) /* likely */;
    this->f0x38_64 = v4;
    if (v4 != 0) {
        if (v1 != 0) {
            v5 = (void *)this + 64;
            sub_1410af540(v5, this->f0x8_64, v1);
            v6 = (uint8_t)sub_1410af700(v5, v1, a2->f0x0_64, this->f0x38_64);
            a2->f0xc_32 = 45;
            a2->f0x12_16 = v6 == 0 ? 0 : v1;
        }
        v7 = this->f0x38_64;
        if (v7 != 0) {
            v8 = (void *)this->f0x10_64;
            VCALL(v8, 2)(v8, v7) /* likely */;
            this->f0x38_64 = 0;
        }
        this->f0x34_32 = 0;
    } else {
        a2->f0x12_16 = 0;
    }
    return;
}
