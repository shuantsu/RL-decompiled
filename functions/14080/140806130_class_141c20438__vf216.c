/* class_141c20438::vf216 @ 0x140806130
 * name: class_141c20438::vf216 (vtable); C name class_141c20438__vf216
 * 707 bytes, 26 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140806189 (indirect)
 *   0x14080637d sub_14094bd10
 *   0x1408063b7 (indirect)
 * structure: 14 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c20438 (slot 216, introduced; also inherited by 11 classes)
 * vtable slots:
 *   slot 216 of 0x141c20438 vtable_141c20438 [code]
 *   slot 216 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 216 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 216 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 216 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 216 of 0x141eda310 vtable_141eda310 [code]
 *   slot 216 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 216 of 0x141edb440 vtable_141edb440 [code]
 *   slot 216 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 216 of 0x141edc570 vtable_141edc570 [code]
 *   slot 216 of 0x141edce08 vtable_141edce08 [code]
 *   slot 216 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: void class_141c20438__vf216(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read r8, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x130_64, f0x2a0_64, f0x3b0_32, f0x3b0_64, f0x3b4_32, f0x3b8_32, f0x3bc_32, f0x3c8_32, f0x3cc_32, f0x3cc_64, f0x3d0_32, f0x3d4_32, f0x3d8_32, f0x3e8_32 */

struct s_140806130_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140806130_1) == 156, "");

struct s_140806130_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1000];
    uint32_t f0x3e8_32;
    uint8_t _pad_0x3ec[356];
    union { uint32_t f0x550_32; float f0x550_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140806130_32) == 1364, "");

struct s_14094bd10_0; /* likely: accessed elsewhere (types.h) */

struct s_140806130_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[632];
    uint64_t f0x280_64; /* pointer */
    uint8_t _pad_0x288[16];
    uint64_t f0x298_64; /* struct s_140806130_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140806130_33) == 672, "");

// 0x140806130 class_141c20438__vf216 (707 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void class_141c20438__vf216(struct class_141c20438 *this, struct s_140806130_1 *a2, uint128_t a3, uint64_t a4)
{
    uint128_t v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17;
    uint32_t v14, v18;
    struct s_140806130_33 *v19;
    void *v20;

    if (this->f0x2a0_64 == 0) {
        return;
    }
    if ((*(uint32_u *)(this->f0x130_64 + 1000) & 0x200) != 0) {
        return;
    }
    v1 = this->vt->vf217(this, a2) /* likely */;
    v2 = this->f0x3bc_f32;
    v3 = *(float_u *)(this->f0x130_64 + 1360);
    v4 = as_f32((uint32_t)a3) * as_f32((uint32_t)v1);
    v5 = v3 - 0.2f;
    if (v2 > v5) {
        v6 = this->f0x3b4_f32 - a2->f0x94_f32;
        v7 = this->f0x3b0_f32 - a2->f0x90_f32;
        v8 = this->f0x3b8_f32 - a2->f0x98_f32;
        if (2500.0f > v6 * v6 + v7 * v7 + v8 * v8) {
            if (this->f0x3c8_f32 >= v4 * 0.9f) {
                return;
            }
        }
    }
    v9 = this->f0x3d8_f32;
    if (v9 > v5) {
        v10 = this->f0x3d0_f32 - a2->f0x94_f32;
        v11 = this->f0x3cc_f32 - a2->f0x90_f32;
        v12 = this->f0x3d4_f32 - a2->f0x98_f32;
        if (2500.0f > v10 * v10 + v11 * v11 + v12 * v12) {
            if (this->f0x3e8_f32 >= v4 * 0.9f) {
                return;
            }
        }
    }
    v13 = v3 - 0.18f;
    if (!(v13 > v2)) {
        if (v13 > v9) {
            this->f0x3d8_f32 = v3;
            this->f0x3cc_64 = a2->f0x90_64;
            v14 = a2->f0x98_32;
            this->f0x3e8_f32 = v4;
            this->f0x3d4_32 = v14;
            goto L_b15;
        }
        v15 = this->f0x3b4_f32 - a2->f0x94_f32;
        v16 = this->f0x3b0_f32 - a2->f0x90_f32;
        v17 = this->f0x3b8_f32 - a2->f0x98_f32;
        if ((!(2500.0f > v15 * v15 + v16 * v16 + v17 * v17) || !(v4 >= this->f0x3c8_f32)) && !(v4 >= this->f0x3e8_f32)) goto L_b15;
    }
    this->f0x3bc_f32 = v3;
    this->f0x3b0_64 = a2->f0x90_64;
    v18 = a2->f0x98_32;
    this->f0x3c8_f32 = v4;
    this->f0x3b8_32 = v18;
L_b15:
    v19 = (struct s_140806130_33 *)sub_14094bd10(*(uint64_u *)&g_1424ffc98);
    if (v19 == NULL) {
        return;
    }
    do {
        v20 = (void *)v19->f0x280_64;
        if (v20 != NULL && v20 != this) {
            VCALL(v19, 221)(v19, a2, insert128(a3, as_u32(v4), 0, 32), a4) /* likely */;
        }
        v19 = (struct s_140806130_33 *)v19->f0x298_64;
    } while (v19 != NULL);
    return;
}
