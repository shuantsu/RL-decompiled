/* class_141e45d90::vf91 @ 0x140dd52f0
 * name: class_141e45d90::vf91 (vtable); C name class_141e45d90__vf91
 * 435 bytes, 18 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f5d90
 * calls:
 *   0x140dd531f sub_140396550
 *   0x140dd5345 sub_14038f5c0
 *   0x140dd5357 sub_140dd11d0
 *   0x140dd536e sub_1403a0380
 *   0x140dd539c sub_140324c10
 *   0x140dd53bf memcpy (import)
 *   0x140dd53d0 (indirect)
 *   0x140dd53e6 sub_140324820
 *   0x140dd5408 sub_140dd4960
 *   0x140dd541c sub_1403a75f0
 *   0x140dd5441 sub_1402d7bd0
 *   0x140dd5467 sub_140324c10
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e445d0 u"Must set a URL before calling ProcessRequest."
 *   0x141e44630 u"User-Agent"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x142384718 g_142384718 read|write 8
 *   0x142384720 g_142384720 read|write 4
 *   0x142384724 g_142384724 read|write 4
 * class: class_141e45d90 (slot 91, overrides class_141c73d28::vf91) [likely]
 * vtable slots:
 *   slot 91 of 0x141e45d90 vtable_141e45d90 [code]
 * interface:
 *   signature: i32@rax class_141e45d90__vf91(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e45d90; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0x98_64 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140dd11d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140dd4960_1; /* likely: accessed elsewhere (types.h) */

// 0x140dd52f0 class_141e45d90__vf91 (435 bytes)
// likely: the result (heuristic)
int32_t class_141e45d90__vf91(struct class_141e45d90 *this)
{
    struct s_140dd11d0_0 *v1;
    uint64_t v2, v3, v4, v6, v7;
    int32_t v5, v8, v9, v10, v12;
    void *v11, *v13;
    uint64_t local_18;
    uint8_t local_10[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (this->f0x98_64 != 0) {
        if (this->f0x80_64 == 0) {
            v1 = (struct s_140dd11d0_0 *)sub_14038f5c0(80) /* likely */;
            shadow_0 = (uint64_t)v1;
            if (v1 != NULL) {
                v1 = (struct s_140dd11d0_0 *)sub_140dd11d0(v1);
            }
            this->f0x80_64 = (uint64_t)v1;
        }
        v2 = (uint64_t)this->vt->vf90;
        v3 = sub_1403a0380();
        local_18 = 0;
        *(uint32_u *)local_10 = 11;
        *(uint32_u *)&local_10[4] = 11;
        v4 = sub_140324c10(0, 22, 8) /* likely */;
        local_18 = v4;
        v5 = *(uint32_u *)local_10;
        if (v5 != 0) {
            memcpy(v4, u"User-Agent", (int64_t)v5 << 1) /* likely */;
        }
        ((fn_t)v2)(this, &local_18, v3) /* likely */;
        *(uint64_u *)local_10 = 0;
        v6 = local_18;
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
        }
        v7 = sub_140dd4960(this->f0x80_64, this->f0x98_64, (void *)this + 136, (void *)this + 160);
        if (v7 == 0) {
            return 0;
        }
        sub_1403a75f0(this);
        v8 = *(uint32_u *)&g_142384720;
        v9 = v8 + 1;
        *(uint32_u *)&g_142384720 = v9;
        v10 = *(uint32_u *)&g_142384724;
        if (v9 <= v10) {
            v11 = *(ptr_u *)&g_142384718;
        } else {
            v12 = (uint32_t)sub_1402d7bd0((uint32_t)v9, (uint32_t)v10, 16);
            *(uint32_u *)&g_142384724 = v12;
            v11 = *(ptr_u *)&g_142384718;
            if (v11 != NULL || v12 >= 1) {
                v11 = (void *)sub_140324c10(v11, (uint32_t)(v12 << 4), 8) /* likely */;
                *(ptr_u *)&g_142384718 = v11;
            }
        }
        v13 = v11 + ((int64_t)v8 << 4);
        *(ptr_u *)v13 = this;
        *(uint64_u *)(v13 + 8) = v7;
        return 1;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 216, u"Must set a URL before calling ProcessRequest.") /* likely */;
    return 0;
}
