/* class_141c49ad8::vf8 @ 0x140624920
 * name: class_141c49ad8::vf8 (vtable); C name class_141c49ad8__vf8
 * 728 bytes, 39 blocks, 168 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14062493b sub_1403b2430
 *   0x14062495d sub_14039f4e0
 *   0x1406249a3 _wcsicmp (import)
 *   0x1406249b3 sub_1403ab830
 *   0x1406249cd _wcsicmp (import)
 *   0x140624a63 sub_1406079c0
 *   0x140624a8e sub_1402d34a0
 *   0x140624a9f sub_140324820
 *   0x140624adc sub_140324c10
 *   0x140624b4a (indirect)
 *   0x140624b65 (indirect)
 *   0x140624b7a sub_14033eb60
 *   0x140624b86 sub_14033eb60
 *   0x140624b92 sub_14033eb60
 *   0x140624b9e sub_14033eb60
 *   0x140624baa sub_14033eb60
 *   0x140624bb6 sub_14033eb60
 *   0x140624bc2 sub_14033eb60
 *   0x140624bce sub_14033eb60
 *   0x140624bda sub_14033eb60
 * structure: 22 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c3f0b0 u"INT"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422cef78 g_1422cef78 read|write 4
 *   0x1422cef7c g_1422cef7c read|write 4
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141c49ad8 (slot 8, overrides sub_1405fa950; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 8 of 0x141c49ad8 vtable_141c49ad8 [code]
 *   slot 8 of 0x141c49e10 vtable_141c49e10 [code]
 * interface:
 *   signature: void class_141c49ad8__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c49ad8; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x40_64, f0x7c_32, f0x488_64, f0x490_32, f0x494_32 */

struct s_140624920_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140624920_32) == 1888, "");

// 0x140624920 class_141c49ad8__vf8 (728 bytes)
// likely: that there is no result (heuristic)
void class_141c49ad8__vf8(struct class_141c49ad8 *this)
{
    uint64_t v1, v3, v5, v6, v7, v9, v14, v15, v16, v17, v18;
    int32_t v2, v8, v13, v19;
    void *v4, *v10, *v22, *v23;
    uint32_t v11, v12;
    struct class_141c49ad8 *v20;
    struct s_140624920_32 *v21;

    sub_1403b2430(this);
    if ((int32_t)this->f0x490_32 >= 1) {
        if (*(uint32_u *)&g_1422cef78 == -1) {
            sub_14039f4e0();
            if ((int32_t)this->f0x490_32 >= 1) {
                v1 = 0;
                v2 = 0;
                do {
                    v3 = this->f0x488_64 + v1;
                    v4 = (void *)(v3 + 8);
                    if (*(uint32_u *)v4 == 0) {
                        v5 = (uint64_t)&g_141a682c0;
                    } else {
                        v5 = *(uint64_u *)v3;
                    }
                    if ((uint32_t)_wcsicmp(v5, u"INT") /* likely */ == 0) {
                        *(uint32_u *)&g_1422cef7c = v2;
                    }
                    v6 = sub_1403ab830();
                    if (*(uint32_u *)v4 == 0) {
                        v7 = (uint64_t)&g_141a682c0;
                    } else {
                        v7 = *(uint64_u *)v3;
                    }
                    if ((uint32_t)_wcsicmp(v7, v6) /* likely */ == 0) {
                        *(uint32_u *)&g_1422cef78 = v2;
                    }
                    v8 = v2 + 1;
                    v1 = v1 + 40;
                    v2 = v8;
                } while (v2 < (int32_t)this->f0x490_32);
            }
            if (*(uint32_u *)&g_1422cef78 == -1) {
                *(uint32_u *)&g_1422cef78 = *(uint32_u *)&g_1422cef7c != -1 ? *(uint32_u *)&g_1422cef7c : 0;
            }
        }
        v9 = this->f0x488_64 + (int64_t)*(int32_u *)&g_1422cef78 * 40;
        v10 = (void *)(v9 + 32);
        v11 = (((*(uint32_u *)v10 << 5) ^ this->f0x7c_32) & 0x40) ^ this->f0x7c_32;
        this->f0x7c_32 = v11;
        v12 = (((*(uint32_u *)v10 << 5) ^ v11) & 0x20) ^ v11;
        this->f0x7c_32 = v12;
        this->f0x7c_32 = (((*(uint32_u *)v10 << 5) ^ v12) & 0x80) ^ v12;
        sub_1406079c0((void *)this + 1128, v9 + 16);
        v13 = this->f0x490_32;
        if (v13 >= 1) {
            v14 = 0;
            v15 = v13;
            do {
                v16 = this->f0x488_64 + v14;
                sub_1402d34a0(v16 + 16);
                *(uint64_u *)(v16 + 8) = 0;
                v17 = *(uint64_u *)v16;
                if (v17 != 0) {
                    sub_140324820(v17) /* likely */;
                    *(uint64_u *)v16 = 0;
                }
                v14 = v14 + 40;
                v15 = v15 - 1;
            } while (v15 != 0);
        }
        this->f0x490_32 = 0;
        if (this->f0x494_32 != 0) {
            this->f0x494_32 = 0;
            v18 = this->f0x488_64;
            if (v18 != 0) {
                this->f0x488_64 = sub_140324c10(v18, 0, 8) /* likely */;
            }
        }
        v19 = *(uint32_u *)&g_1422cef7c;
        if (*(uint32_u *)&g_1422cef78 != (uint32_t)v19 && v19 >= 0) {
            this->f0x7c_32 = this->f0x7c_32 & 0xffffffdf;
        }
    }
    if (*(uint32_u *)&g_1423b8e00 != 0) {
        return;
    }
    v20 = this;
    do {
        if ((v20->f0x10_32 >> 9) & 1) {
            return;
        }
        v20 = (struct class_141c49ad8 *)v20->f0x40_64;
    } while (v20 != NULL);
    v21 = *(ptr_u *)&g_1424fb810;
    if (v21 == NULL) {
        return;
    }
    v22 = (void *)v21->f0x758_64;
    if (v22 == NULL) {
        return;
    }
    v23 = (void *)VCALL(v22, 85)(v22) /* likely */;
    if (v23 == NULL) {
        if (*(uint32_u *)&g_1423c1728 != 0) {
            sub_14033eb60((void *)this + 208);
            sub_14033eb60((void *)this + 584);
            sub_14033eb60((void *)this + 936);
            sub_14033eb60((void *)this + 1024);
            sub_14033eb60((void *)this + 320);
            sub_14033eb60((void *)this + 408);
            sub_14033eb60((void *)this + 672);
            sub_14033eb60((void *)this + 760);
            sub_14033eb60((void *)this + 848);
        }
    } else {
        VCALL(v23, 87)(v23, this) /* likely */;
    }
    return;
}
