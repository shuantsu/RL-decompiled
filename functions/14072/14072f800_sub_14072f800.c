/* sub_14072f800 @ 0x14072f800
 * 541 bytes, 32 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14072f86c (indirect)
 *   0x14072f8a5 sub_1408db2a0
 *   0x14072f8b1 sub_1408ddd90
 *   0x14072f8f7 sub_14080aef0
 *   0x14072f903 sub_14080ccd0
 *   0x14072f972 (indirect)
 *   0x14072f9b1 (indirect)
 *   0x14072fa12 (indirect)
 * structure: 17 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fe9f8 g_1424fe9f8 read|write 8
 *   0x1424ff820 g_1424ff820 read|write 8
 * class: class_141b7eaa0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14072f800(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0xe0_64, f0x1d0_64, f0x1d8_64 */

struct s_14072f800_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_14072f800_35 * */
    uint8_t _pad_0x58[432];
    uint64_t f0x208_64; /* struct s_14072f800_33 * */
    uint8_t _pad_0x210[552];
    uint64_t f0x438_64; /* struct s_14072f800_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072f800_32) == 1088, "");

struct s_14072f800_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14072f800_34 * */
    uint8_t _pad_0x58[56];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072f800_33) == 152, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14072f800_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14072f800_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072f800_34) == 136, "");

struct s_14072f800_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14072f800_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072f800_35) == 136, "");

// 0x14072f800 sub_14072f800 (541 bytes)
// likely: that there is no result (heuristic)
void sub_14072f800(struct class_141b7eaa0 *this)
{
    struct s_14072f800_32 *v1, *v9, *v11;
    uint64_t v2, v3;
    struct s_14072f800_33 *v4;
    void *v5, *v6, *v8, *v12;
    struct s_14072f800_34 *v7;
    struct s_14072f800_35 *v10;
    uint8_t local_28[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_14072f800_32 *)this->f0xe0_64;
    if (v1 != NULL) {
        v2 = this->f0x1d8_64;
        v3 = (uint64_t)this->vt->vf108;
        v4 = (struct s_14072f800_33 *)this->f0x1d0_64;
        shadow_0 = 0;
        ((fn_t)v3)(this, 0, local_28, 1, 0, 0, 0, 0x3f800000) /* likely */;
        if (v2 == 0) {
            v5 = (void *)(uint64_t)this->vt;
            shadow_0 = 0;
            ((struct class_141b7eaa0_vtbl *)v5)->vf108(this, v1, local_28, 0, 0, 0, 0, 0x3f800000) /* likely */;
        } else {
            if (v4 == NULL || v4->f0x90_64 != (uint64_t)v1) {
                v4 = (struct s_14072f800_33 *)v1->f0x208_64;
                if (v4 != NULL) {
                    v6 = *(ptr_u *)&g_1424ff820;
                    if (v6 == NULL) {
                        *(uint64_u *)&g_1424ff820 = sub_1408db2a0(u"Engine");
                        sub_1408ddd90();
                        v6 = *(ptr_u *)&g_1424ff820;
                        if (v6 == NULL) goto L_b12;
                    }
                    v7 = (struct s_14072f800_34 *)v4->f0x50_64;
                    if (v7 == NULL) {
                        v4 = NULL;
                    } else {
                        while (v7 != v6) {
                            v7 = (struct s_14072f800_34 *)v7->f0x80_64;
                            if (v7 == NULL) {
                                v4 = NULL;
                                break;
                            }
                        }
                    }
                }
            }
        L_b12:
            v8 = *(ptr_u *)&g_1424fe9f8;
            if (v8 == NULL) {
                *(uint64_u *)&g_1424fe9f8 = sub_14080aef0(u"Engine");
                sub_14080ccd0();
                v8 = *(ptr_u *)&g_1424fe9f8;
                if (v8 == NULL) {
                    v9 = v1;
                    goto L_b20;
                }
            }
            v10 = (struct s_14072f800_35 *)v1->f0x50_64;
            while (v10 != NULL) {
                if (v10 == v8) {
                    v9 = v1;
                    goto L_b20;
                }
                v10 = (struct s_14072f800_35 *)v10->f0x80_64;
            }
            v9 = NULL;
        L_b20:
            if (v4 == NULL && v9 != NULL) {
                v4 = (struct s_14072f800_33 *)v9->f0x438_64;
            }
            this->vt->vf108(this, v1, local_28, 0, v4, v2, 0, 0x3f800000) /* likely */;
        }
    }
    v11 = (struct s_14072f800_32 *)this->f0xe0_64;
    if (v11 != NULL) {
        if (v11->f0x40_64 != this->f0x40_64) {
            v12 = (void *)(uint64_t)this->vt;
            shadow_0 = 0;
            ((struct class_141b7eaa0_vtbl *)v12)->vf108(this, 0, local_28, 1, 0, 0, 0, 0x3f800000) /* likely */;
        }
    }
    return;
}
