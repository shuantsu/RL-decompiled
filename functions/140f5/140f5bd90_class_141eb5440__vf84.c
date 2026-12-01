/* class_141eb5440::vf84 @ 0x140f5bd90
 * name: class_141eb5440::vf84 (vtable); C name class_141eb5440__vf84
 * 669 bytes, 34 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f5bdf1 sub_14094d1d0
 *   0x140f5bdf9 sub_140f48b50
 *   0x140f5be04 sub_14094c550
 *   0x140f5be11 sub_140f48b50
 *   0x140f5beab sub_140f421f0
 *   0x140f5bec7 sub_14072ec30
 *   0x140f5bf40 sub_140f45760
 *   0x140f5bf53 sub_1402d2e70
 *   0x140f5bf7e sub_140f45760
 *   0x140f5bfcd sub_1403728e0
 *   0x140f5bfda sub_1402d2e70
 * structure: 17 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422c3f24 g_1422c3f24 read 4
 *   0x1422c3f28 g_1422c3f28 write 4,16
 *   0x1422c3f2c g_1422c3f2c write 4
 *   0x1422c3f30 g_1422c3f30 write 4
 *   0x1422c3f34 g_1422c3f34 write 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141eb5440 (slot 84, overrides class_141eb4b28::vf84) [likely]
 * vtable slots:
 *   slot 84 of 0x141eb5440 vtable_141eb5440 [code]
 * interface:
 *   signature: void class_141eb5440__vf84(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eb5440; /* likely: a class, its layout is in types.h; fields used here: f0xa8_32, f0xac_32, f0xf0_32, f0x153_8, f0x154_32, f0x158_32, f0x15c_32, f0x160_64 */

struct s_140f5bd90_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint64_t f0x50_64; /* struct s_140f5bd90_33 * */
            uint8_t _pad_0x58[576];
            uint8_t f0x298_8;
            uint8_t _pad_0x299[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[664];
            uint32_t f0x298_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5bd90_32) == 668, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f5bd90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f5bd90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5bd90_33) == 136, "");

struct s_14072ec30_0; /* likely: accessed elsewhere (types.h) */

// 0x140f5bd90 class_141eb5440__vf84 (669 bytes)
// likely: that there is no result (heuristic)
void class_141eb5440__vf84(struct class_141eb5440 *this, float a2)
{
    float v1, v2, v7, v8, v10, v11, v14, v15, v16;
    struct s_140f5bd90_32 *v3;
    uint64_t v4, v5, v18;
    struct s_140f5bd90_33 *v6;
    uint8_t v9;
    uint32_t v12, v13, v17;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint16_t shadow_1_1; // in the caller's frame: entry sp + 17
    uint8_t shadow_1_3; // in the caller's frame: entry sp + 19

    v1 = a2 + this->f0xf0_f32;
    v2 = this->f0xa8_f32;
    this->f0xf0_f32 = v1;
    if (v2 > v1) {
        return;
    }
    v3 = (struct s_140f5bd90_32 *)this->f0x160_64;
    if (v3 == NULL) {
        if (!(this->f0xac_f32 > v1)) {
            return;
        }
        sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0, /*out rax*/ &v4);
        v3 = (struct s_140f5bd90_32 *)sub_14094c550(v4, sub_140f48b50());
        if (v3 != NULL) {
            v5 = sub_140f48b50();
            if (v5 != 0) {
                v6 = (struct s_140f5bd90_33 *)v3->f0x50_64;
                if (v6 == NULL) {
                    v3 = NULL;
                } else {
                    while ((uint64_t)v6 != v5) {
                        v6 = (struct s_140f5bd90_33 *)v6->f0x80_64;
                        if (v6 == NULL) {
                            v3 = NULL;
                            break;
                        }
                    }
                }
            }
        }
        this->f0x160_64 = (uint64_t)v3;
        if (v3 == NULL) {
            return;
        }
    }
    v7 = this->f0xac_f32;
    v8 = this->f0xf0_f32;
    v9 = this->f0x153_8;
    shadow_1_1 = 0;
    shadow_1 = 0;
    shadow_1_3 = v9;
    if (!(v8 >= v7)) {
        v10 = this->f0x158_f32;
        if (!(v8 >= v7 - v10) || !(v10 > 0.0f)) {
            v11 = this->f0x154_f32;
            v12 = this->f0x15c_32;
            if (((uint8_t)v12 & 1) == 0) {
                v13 = v3->f0x298_32 & 1;
            } else {
                v13 = *(uint32_u *)&g_1422c3f24;
            }
            if (v13 != 0) {
                if (!(v11 > 0.0f)) {
                    return;
                }
            } else {
                if (!(v11 > 0.0f)) {
                    sub_1402d2e70(&local_28, (void *)this + 336);
                    sub_140f45760(this->f0x160_64, local_28, local_24, local_20, this->f0x15c_32 & 1);
                    return;
                }
                sub_140f45760(v3, 0.0, 0.0, 0.0, v12 & 1);
            }
            v10 = this->f0x154_f32;
            v14 = this->f0xa8_f32;
            v15 = this->f0xf0_f32;
            if (!(v10 + v14 > v15)) {
                return;
            }
            v16 = v15 - v14;
        } else {
            v16 = v7 - v8;
        }
        sub_1402d2e70(&local_28, sub_1403728e0(shadow_0, &shadow_1, (void *)this + 336, v16 / v10));
        v17 = local_24;
        *(uint32_u *)&g_1422c3f28 = local_28;
        *(uint32_u *)&g_1422c3f30 = local_20;
        *(uint32_u *)&g_1422c3f2c = v17;
        *(uint32_u *)&g_1422c3f34 = 0x3f800000;
    } else {
        v18 = this->f0x15c_32 & 1;
        if ((v3->f0x298_8 & 1) != 0) {
            *(uint64_u *)&g_1422c3f28 = 0;
            *(uint64_u *)((void *)&g_1422c3f28 + 8) = 0x3f80000000000000;
            sub_140f421f0(v3, 0, v18);
        }
        sub_14072ec30(*(uint64_u *)&g_1424ffc98, this->f0x160_64, 0, 1);
        this->f0x160_64 = 0;
    }
    return;
}
