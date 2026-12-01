/* class_141c4d2d0::vf96 @ 0x140644130
 * name: class_141c4d2d0::vf96 (vtable); C name class_141c4d2d0__vf96
 * 576 bytes, 27 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14064414b class_141b7eaa0::vf96
 *   0x140644157 sub_14083ead0
 *   0x14064418d sub_14091e6f0
 *   0x140644199 sub_140921f00
 *   0x1406441c6 sub_1403c39d0
 *   0x1406441f1 (indirect)
 *   0x140644214 (indirect)
 *   0x140644258 (indirect)
 *   0x140644276 (indirect)
 *   0x1406442a4 (indirect)
 *   0x1406442bd sub_14053af80
 *   0x1406442c9 sub_14053e2c0
 *   0x140644303 (indirect)
 * structure: 16 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141c4a700 u"EditorMeshes.MatineeCam_SM"
 * globals:
 *   0x1424f66d0 g_1424f66d0 read|write 8
 *   0x1424fb470 g_1424fb470 read 8
 *   0x1424ffb20 g_1424ffb20 read|write 8
 * class: class_141c4d2d0 (slot 96, overrides class_141b7eaa0::vf96; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 96 of 0x141c4d2d0 vtable_141c4d2d0 [code]
 *   slot 96 of 0x141c4d968 vtable_141c4d968 [code]
 * interface:
 *   signature: i64@rax class_141c4d2d0__vf96(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4d2d0; /* likely: a class, its layout is in types.h; fields used here: f0x26c_32, f0x270_32, f0x3e8_64, f0x3f0_64 */

struct s_140644130_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140644130_33 * */
    uint8_t _pad_0x58[48];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint8_t f0x98_8;
    uint8_t _pad_0x99[495];
    uint64_t f0x288_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140644130_32) == 656, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140644130_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140644130_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140644130_33) == 136, "");

struct class_141c4b790; /* likely: a class, its layout is in types.h */

struct s_140644130_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[604];
    uint32_t f0x25c_32;
    uint32_t f0x260_32;
    uint32_t f0x264_32;
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140644130_34) == 620, "");

// 0x140644130 class_141c4d2d0__vf96 (576 bytes)
// likely: the result (heuristic)
uint64_t class_141c4d2d0__vf96(struct class_141c4d2d0 *this)
{
    struct s_140644130_32 *v1, *v4;
    uint64_t v2, v3, v5, v6;
    bool v7;
    void *v8;
    struct class_141c4b790 *v9, *v10;
    struct s_140644130_34 *v11;
    uint32_t v12;

    class_141b7eaa0__vf96((struct class_141b7eaa0 *)this);
    sub_14083ead0((void *)this + 632);
    v1 = (struct s_140644130_32 *)this->f0x3f0_64;
    if (v1 != NULL) {
        if (v1->f0x288_64 == 0) {
            v2 = *(uint64_u *)&g_1424ffb20;
            if (v2 == 0) {
                *(uint64_u *)&g_1424ffb20 = sub_14091e6f0(u"Engine");
                sub_140921f00();
                v2 = *(uint64_u *)&g_1424ffb20;
            }
            v3 = sub_1403c39d0(v2, 0, u"EditorMeshes.MatineeCam_SM", 0, 0, 0, 1) /* likely */;
            v4 = (struct s_140644130_32 *)this->f0x3f0_64;
            if ((v4->f0x98_8 & 1) == 0) {
                if ((uint32_t)VCALL(v4, 86)(v4) /* likely */ != 0) {
                    v4 = NULL;
                    v5 = 0;
                    v6 = 0;
                    goto L_b11;
                }
            }
            if (v4->f0x88_64 == 0) {
                v4 = NULL;
                v5 = 0;
                v6 = 0;
            } else {
                if ((v4->f0x98_8 & 1) != 0) {
                    VCALL(v4, 82)(v4, 1) /* likely */;
                }
                v6 = v4->f0x90_64;
                v4->f0x90_64 = 0;
                v5 = v4->f0x88_64;
                v4->f0x88_64 = 0;
            }
        L_b11:
            v1 = (struct s_140644130_32 *)this->f0x3f0_64;
            v1->f0x288_64 = v3;
            if (v4 != NULL) {
                v7 = (uint32_t)VCALL(v4, 86)(v4) /* likely */ == 0;
                if (v7 || (v4->f0x98_8 & 1) == 0) {
                    v4->f0x88_64 = v5;
                    v4->f0x90_64 = v6;
                    if (!v7) {
                        VCALL(v4, 80)(v4) /* likely */;
                    }
                } else {
                    VCALL(v4, 82)(v4, 1) /* likely */;
                    v4->f0x88_64 = v5;
                    v4->f0x90_64 = v6;
                    VCALL(v4, 80)(v4) /* likely */;
                }
                v8 = *(ptr_u *)&g_1424f66d0;
                if (v8 == NULL) {
                    *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
                    sub_14053e2c0();
                    v8 = *(ptr_u *)&g_1424f66d0;
                    if (v8 == NULL) {
                        v9 = *(ptr_u *)&g_1424fb470;
                        v1 = (struct s_140644130_32 *)v9->vt->vf21_DumpTempAllocsToFile(v9, v4) /* likely */;
                        goto L_b24;
                    }
                }
                v1 = (struct s_140644130_32 *)v4->f0x50_64;
                if (v1 != NULL) {
                    while (v1 != v8) {
                        v1 = *(ptr_u *)((void *)v1 + 128);
                        if (v1 == NULL) goto L_b24;
                    }
                    v10 = *(ptr_u *)&g_1424fb470;
                    v1 = (struct s_140644130_32 *)v10->vt->vf21_DumpTempAllocsToFile(v10, v4) /* likely */;
                }
            }
        }
    }
L_b24:
    v11 = (struct s_140644130_34 *)this->f0x3e8_64;
    if (v11 != NULL) {
        v11->f0x25c_32 = this->f0x270_32;
        *(uint32_u *)(this->f0x3e8_64 + 612) = 0x41200000;
        *(uint32_u *)(this->f0x3e8_64 + 616) = 0x447a0000;
        v12 = this->f0x26c_32;
        *(uint32_u *)(this->f0x3e8_64 + 608) = v12;
        v1 = (struct s_140644130_32 *)(uint64_t)v12;
    }
    return (uint64_t)v1;
}
