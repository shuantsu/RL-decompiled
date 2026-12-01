/* class_141e37e78::vf99 @ 0x140d97270
 * name: class_141e37e78::vf99 (vtable); C name class_141e37e78__vf99
 * 467 bytes, 31 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d972a7 sub_140876610
 *   0x140d972cf (indirect)
 *   0x140d97329 enum AKRESULT AK::SoundEngine::PostTrigger(wchar_t const*, uint64_t)
 *   0x140d97372 sub_1405b61e0
 *   0x140d9737e sub_1405ba710
 *   0x140d973da sub_140d9d6b0
 *   0x140d973f3 enum AKRESULT AK::SoundEngine::PostTrigger(wchar_t const*, uint64_t)
 *   0x140d97420 sub_140324820
 * structure: 20 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141e32560 u"Target"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x142510000 g_142510000 read 1
 * class: class_141e37e78 (slot 99, overrides sub_140864a10) [likely]
 * vtable slots:
 *   slot 99 of 0x141e37e78 vtable_141e37e78 [code]
 * interface:
 *   signature: void class_141e37e78__vf99(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e37e78; /* likely: a class, its layout is in types.h; fields used here: f0x160_64, f0x168_32 */

struct s_140d97270_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d97270_32) == 1888, "");

struct s_140d97270_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140d97270_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d97270_33) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140d97270_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140d97270_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d97270_34) == 136, "");

// 0x140d97270 class_141e37e78__vf99 (467 bytes)
// likely: that there is no result (heuristic)
void class_141e37e78__vf99(struct class_141e37e78 *this)
{
    struct s_140d97270_32 *v1;
    void *v2, *v9;
    uint32_t v3;
    bool v4;
    int32_t v5, v7, v13;
    uint64_t v6, v11, v12, v14, v15;
    struct s_140d97270_33 *v8;
    struct s_140d97270_34 *v10;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    sub_140876610(this, &local_38, u"Target");
    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 != NULL) {
        v2 = (void *)v1->f0x758_64;
        if (v2 != NULL) {
            if (VCALL(v2, 86)(v2) /* likely */ != 0) {
                v3 = this->f0x168_32;
                v4 = v3 == 0;
                if ((v4 ? 0 : v3 - 1) != 0) {
                    v5 = *(uint32_u *)local_30;
                    if (v5 != 0) {
                        if (v5 >= 1) {
                            shadow_1 = 0;
                            v6 = 0;
                            v7 = 0;
                            do {
                                v8 = *(ptr_u *)*(uint64_u *)(v6 + local_38);
                                if (v8 != NULL) {
                                    if (*(uint64_u *)&g_1424f7ea8 == 0) {
                                        *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
                                        sub_1405ba710();
                                    }
                                    v9 = *(ptr_u *)&g_1424f7ea8;
                                    if (v9 != NULL) {
                                        v10 = (struct s_140d97270_34 *)v8->f0x50_64;
                                        if (v10 == NULL) {
                                            v8 = NULL;
                                        } else {
                                            while (v10 != v9) {
                                                v10 = (struct s_140d97270_34 *)v10->f0x80_64;
                                                if (v10 == NULL) {
                                                    v8 = NULL;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                }
                                if (this->f0x168_32 == 0) {
                                    v11 = (uint64_t)&g_141a682c0;
                                } else {
                                    v11 = this->f0x160_64;
                                }
                                if (v8 == NULL) {
                                    v12 = 0xffffffffffffffff;
                                } else {
                                    v12 = sub_140d9d6b0(__noarg, v8, 0, 0);
                                    if (v12 == 0) goto continue_b27;
                                }
                                if (*(uint8_t *)&g_142510000 != 0) {
                                    AK__SoundEngine__PostTrigger_wchar_t_const_ptr_uint64_t(v11, v12);
                                }
                            continue_b27:
                                v13 = v7 + 1;
                                v6 = v6 + 8;
                                v7 = v13;
                            } while (v7 < *(int32_u *)local_30);
                        }
                    } else {
                        if (v4) {
                            v14 = (uint64_t)&g_141a682c0;
                        } else {
                            v14 = this->f0x160_64;
                        }
                        if (*(uint8_t *)&g_142510000 != 0) {
                            AK__SoundEngine__PostTrigger_wchar_t_const_ptr_uint64_t(v14, 0xffffffffffffffff);
                        }
                    }
                }
            }
        }
    }
    *(uint64_u *)local_30 = 0;
    v15 = local_38;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
    }
    return;
}
