/* class_141ccc898::vf106 @ 0x1408718b0
 * name: class_141ccc898::vf106 (vtable); C name class_141ccc898__vf106
 * 464 bytes, 33 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140871911 _wcsicmp (import)
 *   0x1408719bc sub_140324c10
 *   0x1408719df memcpy (import)
 *   0x1408719ef sub_1403c4d50
 *   0x140871a2a _wcsicmp (import)
 *   0x140871a53 sub_140324820
 * structure: 16 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cb1cf8 u"Default"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141ccc898 (slot 106, overrides class_141ccc040::vf106) [likely]
 * vtable slots:
 *   slot 106 of 0x141ccc898 vtable_141ccc898 [code]
 * interface:
 *   signature: i32@rax class_141ccc898__vf106(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ccc040::vf104 at 0x14089a329, through class_141ccc040::vf106
 */
struct class_141ccc898; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x108_32, f0x140_64, f0x148_32 */

struct s_1408718b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408718b0_32) == 60, "");

// 0x1408718b0 class_141ccc898__vf106 (464 bytes)
// likely: the result (heuristic)
int32_t class_141ccc898__vf106(struct class_141ccc898 *this, int32_t a2)
{
    uint64_t rdi; // = rdi at entry
    uint64_t v1, v2, v3, v4, v6, v11, v13, v14, v15;
    int32_t v5, v12, v16, v17;
    uint32_t v7, v8, v10, v19;
    struct s_1408718b0_32 *v9;
    void *v18;
    int64_t v20;
    uint64_t local_38;
    uint8_t local_30[8];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    if (a2 < 0 || a2 >= (int32_t)this->f0x108_32) {
        return 0xffffffff;
    }
    v1 = (int64_t)a2 * 72;
    v2 = v1 + this->f0x100_64;
    if (*(uint32_u *)(v2 + 24) == 0) {
        v3 = (uint64_t)&g_141a682c0;
    } else {
        v3 = *(uint64_u *)(v2 + 16);
    }
    v4 = _wcsicmp(v3, u"Default") /* likely */;
    v5 = this->f0x148_32;
    if ((uint32_t)v4 != 0) {
        if (v5 < 1) {
            return 0xffffffff;
        }
        v6 = 0;
        v7 = 0;
        v8 = 0;
        do {
            v9 = *(ptr_u *)(v6 + this->f0x140_64);
            if (v9 == NULL) {
                rdi = (rdi & 0xffffffffffffff00) | 0;
            } else {
                if (v9->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v9 + 72, &local_38);
                    v10 = *(uint32_u *)local_30;
                } else {
                    local_38 = 0;
                    *(uint32_u *)local_30 = 16;
                    *(uint32_u *)&local_30[4] = 16;
                    v11 = sub_140324c10(0, 32, 8) /* likely */;
                    local_38 = v11;
                    v12 = *(uint32_u *)local_30;
                    if (v12 == 0) {
                        v10 = v12;
                    } else {
                        memcpy(v11, u"<uninitialized>", (int64_t)v12 << 1) /* likely */;
                        v10 = *(uint32_u *)local_30;
                    }
                }
                v7 = v7 | 7;
                v13 = v1 + this->f0x100_64;
                if (*(uint32_u *)(v13 + 24) == 0) {
                    v14 = (uint64_t)&g_141a682c0;
                } else {
                    v14 = *(uint64_u *)(v13 + 16);
                }
                if ((uint32_t)_wcsicmp(v10 != 0 ? local_38 : (uint64_t)&g_141a682c0, v14) /* likely */ != 0) {
                    rdi = (rdi & 0xffffffffffffff00) | 0;
                } else {
                    rdi = (rdi & 0xffffffffffffff00) | 1;
                }
            }
            if (((uint8_t)v7 & 1) != 0) {
                v7 = v7 & 0xfffffffe;
                *(uint64_u *)local_30 = 0;
                v15 = local_38;
                if (v15 != 0) {
                    sub_140324820(v15) /* likely */;
                    local_38 = 0;
                }
            }
            if ((uint8_t)rdi != 0) {
                return v8;
            }
            v16 = v8 + 1;
            v6 = v6 + 16;
            v8 = v16;
        } while ((int32_t)v8 < (int32_t)this->f0x148_32);
    } else {
        v17 = v5 - 1;
        if (v17 >= 0) {
            v18 = (void *)(this->f0x140_64 + 8 + ((int64_t)v17 << 4));
            v19 = v17;
            v20 = v17;
            do {
                if ((*(uint8_t *)v18 & 2) != 0) {
                    return v19;
                }
                v20 = v20 - 1;
                v18 = v18 - 16;
                v19 = v19 - 1;
            } while (v20 > -1);
        }
    }
    return 0xffffffff;
}
