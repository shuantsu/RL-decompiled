/* class_141dfdac8::vf99 @ 0x140cdf940
 * name: class_141dfdac8::vf99 (vtable); C name class_141dfdac8__vf99
 * 334 bytes, 24 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cdf957 sub_140864a10
 *   0x140cdf977 sub_140876610
 *   0x140cdf9a9 sub_140cfe210
 *   0x140cdf9b5 sub_140cffc60
 *   0x140cdfa03 sub_140cfb430
 *   0x140cdfa73 sub_140324820
 * structure: 15 ifs, 0 switches, 1 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ca7de0 u"GFxUI"
 *   0x141dfb950 u"Movie Player"
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x14250ba78 g_14250ba78 read|write 8
 * class: class_141dfdac8 (slot 99, overrides sub_140864a10) [likely]
 * vtable slots:
 *   slot 99 of 0x141dfdac8 vtable_141dfdac8 [code]
 * interface:
 *   signature: void class_141dfdac8__vf99(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfdac8; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x108_32, f0x160_64, f0x168_32 */

struct s_140cdf940_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140cdf940_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdf940_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140cdf940_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140cdf940_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdf940_33) == 136, "");

struct s_140cdf940_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[68];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdf940_34) == 108, "");

// 0x140cdf940 class_141dfdac8__vf99 (334 bytes)
// likely: that there is no result (heuristic)
void class_141dfdac8__vf99(struct class_141dfdac8 *this)
{
    void *v1, *v3;
    struct s_140cdf940_32 *v2;
    struct s_140cdf940_33 *v4;
    uint64_t v5, v7, v9;
    uint32_t v6, v8;
    uint64_t local_18;
    uint8_t local_10[8];

    sub_140864a10(this);
    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    sub_140876610(this, &local_18, u"Movie Player");
    if (*(int32_u *)local_10 < 1) {
        this->f0x160_64 = 0;
        v1 = (void *)this + 264;
    } else {
        v2 = *(ptr_u *)*(uint64_u *)local_18;
        if (v2 != NULL) {
            v3 = *(ptr_u *)&g_14250ba78;
            if (v3 == NULL) {
                *(uint64_u *)&g_14250ba78 = sub_140cfe210(u"GFxUI");
                sub_140cffc60();
                v3 = *(ptr_u *)&g_14250ba78;
                if (v3 == NULL) goto L_b9;
            }
            v4 = (struct s_140cdf940_33 *)v2->f0x50_64;
            if (v4 == NULL) {
                v2 = NULL;
            } else {
                while (v4 != v3) {
                    v4 = (struct s_140cdf940_33 *)v4->f0x80_64;
                    if (v4 == NULL) {
                        v2 = NULL;
                        break;
                    }
                }
            }
        }
    L_b9:
        this->f0x160_64 = (uint64_t)v2;
        if (v2 != NULL) {
            sub_140cfb430(v2, this->f0x168_32 & 1);
            if ((int32_t)this->f0x108_32 < 1) goto L_b21;
            v5 = this->f0x100_64 + 32;
            v6 = *(uint32_u *)v5;
            if (((uint8_t)v6 & 2) != 0 || (((uint8_t)v6 & 4) != 0 && *(uint32_u *)&g_1423b8e00 != 0)) goto L_b21;
            *(uint32_u *)v5 = v6 | 1;
            goto L_b21;
        }
        v1 = (void *)this + 264;
    }
    if (*(int32_u *)v1 >= 2) {
        v7 = this->f0x100_64 + 104;
        v8 = *(uint32_u *)v7;
        if (((uint8_t)v8 & 2) == 0) {
            if (((uint8_t)v8 & 4) == 0) {
                *(uint32_u *)v7 = v8 | 1;
            } else if (*(uint32_u *)&g_1423b8e00 == 0) {
                *(uint32_u *)v7 = v8 | 1;
            }
        }
    }
L_b21:
    *(uint64_u *)local_10 = 0;
    v9 = local_18;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    return;
}
