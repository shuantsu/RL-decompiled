/* class_141dfde18::vf99 @ 0x140cdfa90
 * name: class_141dfde18::vf99 (vtable); C name class_141dfde18__vf99
 * 458 bytes, 31 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cdfaab sub_140864a10
 *   0x140cdfacc sub_140876610
 *   0x140cdfafb sub_140cfe210
 *   0x140cdfb07 sub_140cffc60
 *   0x140cdfb54 sub_140cfe790
 *   0x140cdfb93 _wcsicmp (import)
 *   0x140cdfbc4 sub_140cdf6f0
 *   0x140cdfc25 sub_140324820
 *   0x140cdfc3a sub_140324820
 * structure: 19 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ca7de0 u"GFxUI"
 *   0x141dfb9b0 u"Movie Player"
 *   0x141dfb9d0 u"Result"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x14250ba78 g_14250ba78 read|write 8
 * class: class_141dfde18 (slot 99, overrides sub_140864a10) [likely]
 * vtable slots:
 *   slot 99 of 0x141dfde18 vtable_141dfde18 [code]
 * interface:
 *   signature: void class_141dfde18__vf99(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfde18; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x108_32, f0x110_64, f0x118_32, f0x160_64 */

struct s_140cdfa90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140cdfa90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdfa90_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140cdfa90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140cdfa90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdfa90_33) == 136, "");

struct s_140cdf6f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140cdfa90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdfa90_34) == 36, "");

// 0x140cdfa90 class_141dfde18__vf99 (458 bytes)
// likely: that there is no result (heuristic)
void class_141dfde18__vf99(struct class_141dfde18 *this)
{
    struct s_140cdfa90_32 *v1;
    void *v2, *v8;
    struct s_140cdfa90_33 *v3;
    uint64_t v4, v6, v7, v9, v14, v16, v17;
    int32_t v5, v10, v12, v13;
    struct s_140cdf6f0_0 *v11;
    uint32_t v15;
    uint64_t local_58;
    uint8_t local_50[8];
    uint8_t local_48[16];
    uint64_t local_38;
    uint64_t local_30;

    sub_140864a10(this);
    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    sub_140876610(this, &local_58, u"Movie Player");
    if (*(int32_u *)local_50 < 1) {
        v1 = NULL;
    } else {
        v1 = *(ptr_u *)*(uint64_u *)local_58;
        if (v1 != NULL) {
            v2 = *(ptr_u *)&g_14250ba78;
            if (v2 == NULL) {
                *(uint64_u *)&g_14250ba78 = sub_140cfe210(u"GFxUI");
                sub_140cffc60();
                v2 = *(ptr_u *)&g_14250ba78;
                if (v2 == NULL) goto L_b8;
            }
            v3 = (struct s_140cdfa90_33 *)v1->f0x50_64;
            if (v3 == NULL) {
                v1 = NULL;
            } else {
                while (v3 != v2) {
                    v3 = (struct s_140cdfa90_33 *)v3->f0x80_64;
                    if (v3 == NULL) {
                        v1 = NULL;
                        break;
                    }
                }
            }
        }
    }
L_b8:
    this->f0x160_64 = (uint64_t)v1;
    if (v1 != NULL) {
        sub_140cfe790(v1, local_48, (void *)this + 360);
        if ((int32_t)this->f0x118_32 >= 1) {
            v4 = 0;
            v5 = 0;
            do {
                v6 = this->f0x110_64 + v4;
                if (*(uint32_u *)(v6 + 32) == 0) {
                    v7 = (uint64_t)&g_141a682c0;
                } else {
                    v7 = *(uint64_u *)(v6 + 24);
                }
                if ((uint32_t)_wcsicmp(v7, u"Result") /* likely */ != 0) goto continue_b20;
                v8 = (void *)this->f0x110_64;
                if (*(int32_u *)(v8 + v4 + 16) < 1) goto continue_b20;
                v9 = 0;
                v10 = 0;
                do {
                    v11 = *(ptr_u *)(v9 + *(uint64_u *)(v8 + v4 + 8));
                    if (v11 != NULL) {
                        sub_140cdf6f0(v11, local_48);
                    }
                    v12 = v10 + 1;
                    v8 = (void *)this->f0x110_64;
                    v9 = v9 + 8;
                    v10 = v12;
                } while (v10 < *(int32_u *)(v8 + v4 + 16));
            continue_b20:
                v13 = v5 + 1;
                v4 = v4 + 88;
                v5 = v13;
            } while (v5 < (int32_t)this->f0x118_32);
        }
        if ((int32_t)this->f0x108_32 >= 1) {
            v14 = this->f0x100_64 + 32;
            v15 = *(uint32_u *)v14;
            if (((uint8_t)v15 & 2) == 0 && (((uint8_t)v15 & 4) == 0 || *(uint32_u *)&g_1423b8e00 == 0)) {
                *(uint32_u *)v14 = v15 | 1;
            }
        }
        local_30 = 0;
        v16 = local_38;
        if (v16 != 0) {
            sub_140324820(v16) /* likely */;
        }
    }
    *(uint64_u *)local_50 = 0;
    v17 = local_58;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
    }
    return;
}
