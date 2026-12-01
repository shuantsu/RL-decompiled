/* class_141cc6408::vf99 @ 0x1408628c0
 * name: class_141cc6408::vf99 (vtable); C name class_141cc6408__vf99
 * 373 bytes, 24 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408628f8 sub_140877290
 *   0x140862905 sub_1406ce4c0
 *   0x140862965 sub_140324c10
 *   0x140862988 memcpy (import)
 *   0x140862998 sub_1403c4d50
 *   0x1408629cc sub_140893760
 *   0x1408629e7 sub_140324820
 * structure: 13 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cb26a8 u"NULL"
 *   0x141cb26b8 u"New set Object value: %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141cc6408 (slot 99, overrides sub_140864a10) [likely]
 * vtable slots:
 *   slot 99 of 0x141cc6408 vtable_141cc6408 [code]
 * interface:
 *   signature: void class_141cc6408__vf99(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cc6408; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x150_64, f0x158_32, f0x160_64, f0x168_64 */

struct s_1408628c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408628c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408628c0_32) == 136, "");

struct s_1408628c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408628c0_33) == 60, "");

// 0x1408628c0 class_141cc6408__vf99 (373 bytes)
// likely: that there is no result (heuristic)
void class_141cc6408__vf99(struct class_141cc6408 *this)
{
    struct class_141cc6408 *v1;
    uint64_t v2, v5, v8, v12, v13;
    struct s_1408628c0_32 *v3;
    struct s_1408628c0_33 *v4;
    uint8_t v6;
    uint32_t v7, v10, v11;
    int32_t v9, v14, v15;
    uint64_t local_18;
    uint8_t local_10[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    if (this->f0x168_64 == 0) {
        this->f0x168_64 = this->f0x160_64;
    }
    v1 = (struct class_141cc6408 *)sub_140877290(this);
    if (v1 == NULL) {
        v2 = sub_1406ce4c0();
        if (v2 == 0) {
            v1 = this;
        } else {
            v3 = (struct s_1408628c0_32 *)this->f0x50_64;
            if (v3 == NULL) {
                v1 = NULL;
            } else {
                while ((uint64_t)v3 != v2) {
                    v3 = (struct s_1408628c0_32 *)v3->f0x80_64;
                    if (v3 == NULL) {
                        v1 = NULL;
                        goto L_b9;
                    }
                }
                v1 = this;
            }
        }
    }
L_b9:
    v4 = (struct s_1408628c0_33 *)this->f0x168_64;
    if (v4 == NULL) {
        v5 = (uint64_t)u"NULL";
        v6 = 0;
    } else if (v4->f0x38_32 != -1) {
        sub_1403c4d50((void *)v4 + 72, &local_18);
        v7 = *(uint32_u *)local_10;
        shadow_0 = 7;
        v5 = v7 != 0 ? local_18 : (uint64_t)&g_141a682c0;
        v6 = 7;
    } else {
        local_18 = 0;
        *(uint32_u *)local_10 = 16;
        *(uint32_u *)&local_10[4] = 16;
        v8 = sub_140324c10(0, 32, 8) /* likely */;
        local_18 = v8;
        v9 = *(uint32_u *)local_10;
        if (v9 == 0) {
            v10 = v9;
            shadow_0 = 7;
            v5 = v10 != 0 ? local_18 : (uint64_t)&g_141a682c0;
            v6 = 7;
        } else {
            memcpy(v8, u"<uninitialized>", (int64_t)v9 << 1) /* likely */;
            v11 = *(uint32_u *)local_10;
            shadow_0 = 7;
            v5 = v11 != 0 ? local_18 : (uint64_t)&g_141a682c0;
            v6 = 7;
        }
    }
    sub_140893760(v1, u"New set Object value: %s", v5) /* likely */;
    if ((v6 & 1) != 0) {
        *(uint64_u *)local_10 = 0;
        v12 = local_18;
        if (v12 != 0) {
            sub_140324820(v12) /* likely */;
        }
    }
    if ((int32_t)this->f0x158_32 >= 1) {
        v13 = 0;
        v14 = 0;
        do {
            *(uint64_u *)(v13 + this->f0x150_64) = this->f0x168_64;
            v15 = v14 + 1;
            v13 = v13 + 8;
            v14 = v15;
        } while (v14 < (int32_t)this->f0x158_32);
    }
    return;
}
