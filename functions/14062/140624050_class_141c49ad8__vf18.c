/* class_141c49ad8::vf18 @ 0x140624050
 * name: class_141c49ad8::vf18 (vtable); C name class_141c49ad8__vf18
 * 575 bytes, 32 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14062408b sub_1403a6150
 *   0x1406240bc sub_1403a6150
 *   0x1406240e8 sub_1403a6150
 *   0x140624119 (indirect)
 *   0x140624139 (indirect)
 *   0x14062413f sub_140613830
 *   0x140624149 sub_140613830
 *   0x140624161 (indirect)
 *   0x140624194 sub_1403a6150
 *   0x1406241c9 sub_1403a6150
 *   0x1406241f5 sub_1403a6150
 *   0x140624210 sub_14033eb60
 *   0x14062421c sub_14033eb60
 *   0x140624228 sub_14033eb60
 *   0x140624234 sub_14033eb60
 *   0x140624240 sub_14033eb60
 *   0x14062424c sub_14033eb60
 *   0x140624258 sub_14033eb60
 *   0x140624264 sub_14033eb60
 *   0x140624281 (indirect)
 * structure: 18 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x1424fb428 g_1424fb428 read 8
 *   0x1424fb430 g_1424fb430 read 8
 *   0x1424fb438 g_1424fb438 read 8
 *   0x1424fb440 g_1424fb440 read 8
 *   0x1424fb448 g_1424fb448 read 8
 *   0x1424fb450 g_1424fb450 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141c49ad8 (slot 18, overrides sub_140623fe0; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 18 of 0x141c49ad8 vtable_141c49ad8 [code]
 *   slot 18 of 0x141c49e10 vtable_141c49e10 [code]
 * interface:
 *   signature: void class_141c49ad8__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c49ad8; /* likely: a class, its layout is in types.h; fields used here: f0xa4_32 */

struct s_140624050_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140624050_32) == 60, "");

struct s_140624050_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140624050_33) == 8, "");

struct s_140624050_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140624050_34) == 1888, "");

struct s_140624050_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140624050_35) == 8, "");

// 0x140624050 class_141c49ad8__vf18 (575 bytes)
// likely: that there is no result (heuristic)
void class_141c49ad8__vf18(struct class_141c49ad8 *this, void *a2)
{
    struct s_140624050_32 *v1;
    bool v2;
    struct s_140624050_33 *v3, *v4, *v5;
    struct s_140624050_34 *v6;
    void *v7, *v8, *v12;
    struct s_140624050_35 *v9, *v10, *v11;
    uint8_t local_38[8];
    uint8_t local_30[8];
    uint8_t local_28[16];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = *(ptr_u *)a2;
    v2 = v1 == NULL;
    if (!v2) {
        v3 = (void *)v1 + 72;
        if (v1->f0x38_32 == -1) {
            v4 = (struct s_140624050_33 *)sub_1403a6150(shadow_1, u"<uninitialized>", 1);
        } else {
            v4 = v3;
        }
        if (v4->f0x0_64 != *(uint64_u *)&g_1424fb428) {
            if (v1->f0x38_32 == -1) {
                v5 = (struct s_140624050_33 *)sub_1403a6150(shadow_2, u"<uninitialized>", 1);
            } else {
                v5 = v3;
            }
            if (v5->f0x0_64 != *(uint64_u *)&g_1424fb430) {
                if (v1->f0x38_32 == -1) {
                    v3 = (struct s_140624050_33 *)sub_1403a6150(shadow_3, u"<uninitialized>", 1);
                }
                if (v3->f0x0_64 != *(uint64_u *)&g_1424fb438) goto L_b19;
            }
        }
    }
    v6 = *(ptr_u *)&g_1424fb810;
    if (v6 == NULL) {
        v7 = NULL;
    } else {
        v8 = (void *)v6->f0x758_64;
        if (v8 == NULL) {
            v7 = NULL;
        } else {
            v7 = (void *)VCALL(v8, 85)(v8) /* likely */;
            if (v7 != NULL) {
                VCALL(v7, 89)(v7, 1) /* likely */;
                sub_140613830(this);
                goto L_b17;
            }
        }
    }
    sub_140613830(this);
    if (v7 != NULL) {
    L_b17:
        this->vt->vf58(this, 1, 0) /* likely */;
    }
    if (v2) {
        return;
    }
L_b19:
    if (v1->f0x38_32 == -1) {
        v9 = (struct s_140624050_35 *)sub_1403a6150(local_38, u"<uninitialized>", 1);
        v10 = (void *)v1 + 72;
    } else {
        v9 = (void *)v1 + 72;
        v10 = v9;
    }
    if (v9->f0x0_64 != *(uint64_u *)&g_1424fb440) {
        if (v1->f0x38_32 == -1) {
            v11 = (struct s_140624050_35 *)sub_1403a6150(local_30, u"<uninitialized>", 1);
        } else {
            v11 = v10;
        }
        if (v11->f0x0_64 != *(uint64_u *)&g_1424fb450) {
            if (v1->f0x38_32 == -1) {
                v10 = (struct s_140624050_35 *)sub_1403a6150(local_28, u"<uninitialized>", 1);
            }
            if (v10->f0x0_64 != *(uint64_u *)&g_1424fb448) {
                return;
            }
        }
    }
    sub_14033eb60((void *)this + 320);
    sub_14033eb60((void *)this + 408);
    sub_14033eb60((void *)this + 584);
    sub_14033eb60((void *)this + 936);
    sub_14033eb60((void *)this + 1024);
    sub_14033eb60((void *)this + 672);
    sub_14033eb60((void *)this + 760);
    sub_14033eb60((void *)this + 848);
    v12 = (void *)(uint64_t)this->vt;
    this->f0xa4_32 = 0;
    ((struct class_141c49ad8_vtbl *)v12)->vf58(this, 1, 0) /* likely */;
    return;
}
