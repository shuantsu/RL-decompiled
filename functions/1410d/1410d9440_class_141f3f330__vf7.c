/* class_141f3f330::vf7 @ 0x1410d9440
 * name: class_141f3f330::vf7 (vtable); C name class_141f3f330__vf7
 * 887 bytes, 54 blocks, 220 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410d9466 sub_1410da210
 *   0x1410d94a6 sub_1410d9f50
 *   0x1410d94b4 sub_1410d9bc0
 *   0x1410d94c5 sub_1410d9da0
 *   0x1410d94ef sub_1410d9f50
 *   0x1410d94f7 sub_1410d9ed0
 *   0x1410d9502 sub_1410d8ff0
 *   0x1410d9561 sub_1410d9bc0
 *   0x1410d9572 sub_1410d9ab0
 *   0x1410d9583 sub_1410d9da0
 *   0x1410d958b sub_1410d9d50
 *   0x1410d959d sub_1410d9ed0
 *   0x1410d95a5 sub_1410d9ab0
 *   0x1410d95b6 sub_1410d9d50
 *   0x1410d960b sub_1410d97c0
 *   0x1410d965a sub_1410d8f50
 *   0x1410d966c sub_1410d9e20
 *   0x1410d96c1 sub_1410d97c0
 *   0x1410d9710 sub_1410d8f50
 *   0x1410d9722 sub_1410d9e20
 *   0x1410d9771 (indirect)
 *   0x1410d9786 sub_1410dbda0
 *   0x1410d9799 (indirect)
 * structure: 23 ifs, 0 switches, 1 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f3f380 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * class: class_141f3f330 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x141f3f330 vtable_141f3f330 [code]
 * interface:
 *   signature: void class_141f3f330__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, r15, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410d9440_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d9440_1) == 18, "");

struct class_141f3f330; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x40_32, f0x90_32, f0xb8_64, f0xc8_64, f0xd8_64, f0xe8_64, f0x100_32, f0x104_32, f0x108_32, f0x10c_32, f0x118_8, f0x11c_32, f0x120_32, f0x124_32, … (23 in all) */

struct s_1410d9440_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint8_t f0x8_8;
            uint8_t f0x9_8;
            uint8_t f0xa_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint16_t f0x8_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d9440_32) == 11, "");

// 0x1410d9440 class_141f3f330__vf7 (887 bytes)
// likely: that there is no result (heuristic)
void class_141f3f330__vf7(struct class_141f3f330 *this, struct s_1410d9440_1 *a2)
{
    struct s_1410d9440_32 *v1, *v3, *v14;
    uint32_t v2, v5, v6, v7, v8, v9, v11, v20;
    uint8_t v4, v10, v12, v13;
    uint64_t v15, v16;
    void *v17, *v18, *v19;

    sub_1410da210(this->f0x8_64, (void *)this + 256);
    v1 = (struct s_1410d9440_32 *)this->f0x8_64;
    v2 = 0;
    for (;;) {
        if (*(uint8_t *)((void *)v1 + v2 + 8) == 0) goto continue_1410d9489;
        if ((int8_t)v1->f0x8_8 < 0 || (v1->f0x9_8 & 0x40) != 0) {
            sub_1410d9f50(this);
            if ((uint32_t)sub_1410d9bc0(this, this->f0x1b0_32) != 1) break;
            sub_1410d9da0(this);
        }
        v3 = (struct s_1410d9440_32 *)this->f0x8_64;
        v4 = v3->f0x8_8;
        if ((v4 & 0x20) != 0 || (v4 & 0x40) != 0 || (v3->f0x9_8 & 0x20) != 0 || (v4 & 1) != 0 || (v4 & 2) != 0) {
            sub_1410d9f50(this);
            sub_1410d9ed0(this);
            sub_1410d8ff0(this, a2->f0x8_32);
            v5 = a2->f0x8_32;
            if (this->f0x134_8 != 0 || this->f0x118_8 != 0) {
                v6 = this->f0x1a0_32;
                v7 = v5 >> 12;
                v8 = v6 >> 12;
                if ((v7 & v8) == 0) {
                    v9 = v6 ^ v5;
                    if ((uint8_t)v9 != 0 || (v9 & 0xf00) != 0 || v7 != v8) goto L_1410d954c;
                }
                v10 = 1;
                goto L_b21;
            }
        L_1410d954c:
            v10 = 0;
        L_b21:
            v11 = this->f0x1b0_32;
            this->f0x1ac_8 = v10;
            if ((uint32_t)sub_1410d9bc0(this, v11) != 1) break;
            if ((uint32_t)sub_1410d9ab0(this) != 1) break;
            sub_1410d9da0(this);
            sub_1410d9d50(this);
        }
        if ((*(uint8_t *)(this->f0x8_64 + 8) & 4) != 0) {
            sub_1410d9ed0(this);
            if ((uint32_t)sub_1410d9ab0(this) != 1) break;
            sub_1410d9d50(this);
        }
        v12 = *(uint8_t *)(this->f0x8_64 + 9);
        if ((v12 & 2) != 0 || (v12 & 8) != 0 || (v12 & 4) != 0 || (v12 & 0x10) != 0) {
            if (this->f0x100_32 == 0) {
                sub_1410d9e20((void *)this + 184, this->f0x10_64);
            } else {
                if (this->f0xb8_64 == 0 || this->f0xc8_64 == 0) {
                    if ((uint32_t)sub_1410d97c0((void *)this + 184, this->f0x10_64, this->f0x1a0_8, 1) != 1) break;
                }
                sub_1410d8f50((void *)this + 184, this->f0x100_32 - 1, (float)(int64_t)(uint64_t)this->f0x1a8_32, this->f0x108_32, this->f0x104_32, this->f0x10c_32);
            }
        }
        v13 = *(uint8_t *)(this->f0x8_64 + 10);
        if ((v13 & 1) != 0 || (v13 & 4) != 0 || (v13 & 2) != 0 || (v13 & 8) != 0) {
            if (this->f0x11c_32 == 0) {
                sub_1410d9e20((void *)this + 216, this->f0x10_64);
            } else {
                if (this->f0xd8_64 == 0 || this->f0xe8_64 == 0) {
                    if ((uint32_t)sub_1410d97c0((void *)this + 216, this->f0x10_64, this->f0x1a0_8, 1) != 1) break;
                }
                sub_1410d8f50((void *)this + 216, this->f0x11c_32 - 1, (float)(int64_t)(uint64_t)this->f0x1a8_32, this->f0x124_32, this->f0x120_32, this->f0x128_32);
            }
        }
    L_b47:
        v14 = (struct s_1410d9440_32 *)this->f0x8_64;
        v14->f0x8_16 = 0;
        v14->f0xa_8 = 0;
        v15 = (uint32_t)a2->f0x10_16 << 3;
        if (this->f0x118_8 == 0) {
            v16 = 0;
        } else {
            v16 = this->f0x40_32 << 2;
        }
        if (this->f0x134_8 != 0) {
            v16 = this->f0x90_32 << 2;
        }
        v17 = (void *)this->f0x10_64;
        v18 = (void *)VCALL(v17, 1)(v17, (uint32_t)(v16 + v15), "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkHarmonizer\\AkHarmonizerFX.cpp", 366) /* likely */;
        if (v18 == NULL) break;
        sub_1410dbda0(a2, (void *)this + 24, v18);
        v19 = (void *)this->f0x10_64;
        VCALL(v19, 2)(v19, v18) /* likely */;
        break;
    continue_1410d9489:
        v20 = v2 + 1;
        if (v20 >= 3) goto L_b47;
        v2 = v20;
    }
    return;
}
