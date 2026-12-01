/* class_142051230::vf24_off80 @ 0x141621a00
 * name: class_142051230::vf24_off80 (vtable); C name class_142051230__vf24_off80
 * 249 bytes, 16 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141621a5c (indirect)
 *   0x141621a6a (indirect)
 *   0x141621a7e sub_1413e9e40
 *   0x141621a89 (indirect)
 *   0x141621a9f (indirect)
 *   0x141621aaa sub_1413e8fc0
 *   0x141621ab7 sub_1413d2340
 *   0x141621ac4 sub_1413d1a30
 *   0x141621ae2 sub_1414609d0
 * tail calls:
 *   sub_14135f720
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142051230 (slot 24 of its table at +0x50, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 24 of 0x142051488 vtable_142051488 [code]
 * interface:
 *   signature: void class_142051230__vf24_off80(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141621a00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141621a00_0) == 25, "");

struct s_141621a00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[32];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[58];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[76];
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141621a00_32) == 185, "");

// 0x141621a00 class_142051230__vf24_off80 (249 bytes)
// likely: that there is no result (heuristic)
void class_142051230__vf24_off80(struct s_141621a00_0 *a1, uint8_t a2)
{
    void *v1, *v6;
    struct s_141621a00_32 *v2, *v7, *v8;
    uint32_t v3, v4, v5;

    v1 = (void *)a1 - 56;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        v2->f0x8_32 = v2->f0x8_32 + 1;
    }
    if ((v2->f0xb8_8 & 0xc) != 0 || (v2->f0x6a_16 & 0x1000) != 0 || (int32_t)v2->f0x2c_32 < -1 || a2 == 0) {
        sub_14135f720(v2); return;
    }
    if ((a1->f0x18_8 & 2) != 0) {
        sub_14135f720(v2); return;
    }
    v3 = (uint32_t)VCALL(v2, 108)(v2) /* likely */;
    if ((uint32_t)VCALL(v2, 116)(v2) /* likely */ != 0) {
        v4 = v3;
    } else {
        sub_1413e9e40(v2);
        v5 = (uint32_t)VCALL(v2, 108)(v2) /* likely */;
        if (v5 != v3) {
            v6 = (void *)a1 - 80;
            VCALL(v6, 27)(v6, v5) /* likely */;
            sub_1413e8fc0(v2, v5);
            v7 = *(ptr_u *)v1;
            a1->f0x18_8 = a1->f0x18_8 | 2;
            if ((uint8_t)sub_1413d2340(v7) != 0) {
                sub_1413d1a30(*(uint64_u *)v1);
            }
        }
        v4 = v5;
    }
    if (v4 == 0) {
        v8 = *(ptr_u *)v1;
        sub_1414609d0((void *)v8 + 216, v8);
    }
    sub_14135f720(v2); return;
}
