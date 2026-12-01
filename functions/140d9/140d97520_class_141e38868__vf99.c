/* class_141e38868::vf99 @ 0x140d97520
 * name: class_141e38868::vf99 (vtable); C name class_141e38868__vf99
 * 546 bytes, 37 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d9754f sub_140876610
 *   0x140d97577 (indirect)
 *   0x140d975fe enum AKRESULT AK::SoundEngine::SetSwitch(wchar_t const*, wchar_t const*, uint64_t)
 *   0x140d97652 sub_1405b61e0
 *   0x140d9765e sub_1405ba710
 *   0x140d976d4 sub_140d9d6b0
 *   0x140d976f0 enum AKRESULT AK::SoundEngine::SetSwitch(wchar_t const*, wchar_t const*, uint64_t)
 *   0x140d97727 sub_140324820
 * structure: 23 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141e325b0 u"Target"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x142510000 g_142510000 read 1
 * class: class_141e38868 (slot 99, overrides sub_140864a10) [likely]
 * vtable slots:
 *   slot 99 of 0x141e38868 vtable_141e38868 [code]
 * interface:
 *   signature: void class_141e38868__vf99(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e38868; /* likely: a class, its layout is in types.h; fields used here: f0x160_64, f0x168_32, f0x170_64, f0x178_32 */

struct s_140d97520_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d97520_32) == 1888, "");

struct s_140d97520_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140d97520_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d97520_33) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140d97520_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140d97520_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d97520_34) == 136, "");

// 0x140d97520 class_141e38868__vf99 (546 bytes)
// likely: that there is no result (heuristic)
void class_141e38868__vf99(struct class_141e38868 *this)
{
    struct s_140d97520_32 *v1;
    void *v2, *v12;
    uint64_t v3, v9, v14, v15, v16, v18, v19, v20;
    uint32_t v4, v6;
    bool v5, v7;
    int32_t v8, v10, v17;
    struct s_140d97520_33 *v11;
    struct s_140d97520_34 *v13;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    sub_140876610(this, &local_48, u"Target");
    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 != NULL) {
        v2 = (void *)v1->f0x758_64;
        if (v2 != NULL) {
            v3 = VCALL(v2, 86)(v2) /* likely */;
            shadow_2 = v3;
            if (v3 != 0) {
                v4 = this->f0x168_32;
                v5 = v4 == 0;
                if ((v5 ? 0 : v4 - 1) != 0) {
                    v6 = this->f0x178_32;
                    v7 = v6 == 0;
                    if ((v7 ? 0 : v6 - 1) != 0) {
                        v8 = *(uint32_u *)local_40;
                        if (v8 != 0) {
                            if (v8 >= 1) {
                                shadow_1 = 0;
                                v9 = 0;
                                v10 = 0;
                                do {
                                    v11 = *(ptr_u *)*(uint64_u *)(local_48 + v9);
                                    if (v11 != NULL) {
                                        if (*(uint64_u *)&g_1424f7ea8 == 0) {
                                            *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
                                            sub_1405ba710();
                                        }
                                        v12 = *(ptr_u *)&g_1424f7ea8;
                                        if (v12 != NULL) {
                                            v13 = (struct s_140d97520_34 *)v11->f0x50_64;
                                            if (v13 == NULL) {
                                                v11 = NULL;
                                            } else {
                                                while (v13 != v12) {
                                                    v13 = (struct s_140d97520_34 *)v13->f0x80_64;
                                                    if (v13 == NULL) {
                                                        v11 = NULL;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (this->f0x178_32 == 0) {
                                        v14 = (uint64_t)&g_141a682c0;
                                    } else {
                                        v14 = this->f0x170_64;
                                    }
                                    if (this->f0x168_32 == 0) {
                                        v15 = (uint64_t)&g_141a682c0;
                                    } else {
                                        v15 = this->f0x160_64;
                                    }
                                    if (v11 == NULL) {
                                        v16 = 2;
                                    } else {
                                        v16 = sub_140d9d6b0(__noarg, v11, 0, 0);
                                        if (v16 == 0) goto continue_b33;
                                    }
                                    if (*(uint8_t *)&g_142510000 != 0) {
                                        AK__SoundEngine__SetSwitch_wchar_t_const_ptr_wchar_t_const_ptr_uint64_t(v15, v14, v16);
                                    }
                                continue_b33:
                                    v17 = v10 + 1;
                                    v9 = v9 + 8;
                                    v10 = v17;
                                } while (v10 < *(int32_u *)local_40);
                            }
                        } else {
                            if (v7) {
                                v18 = (uint64_t)&g_141a682c0;
                            } else {
                                v18 = this->f0x170_64;
                            }
                            if (v5) {
                                v19 = (uint64_t)&g_141a682c0;
                            } else {
                                v19 = this->f0x160_64;
                            }
                            if (*(uint8_t *)&g_142510000 != 0) {
                                AK__SoundEngine__SetSwitch_wchar_t_const_ptr_wchar_t_const_ptr_uint64_t(v19, v18, 2);
                            }
                        }
                    }
                }
            }
        }
    }
    *(uint64_u *)local_40 = 0;
    v20 = local_48;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
    }
    return;
}
