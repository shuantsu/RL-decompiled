/* class_141d69868::vf78 @ 0x140bbafc0
 * name: class_141d69868::vf78 (vtable); C name class_141d69868__vf78
 * 348 bytes, 20 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bbb015 _wcsicmp (import)
 *   0x140bbb035 sub_140395de0
 *   0x140bbb04c sub_140324820
 *   0x140bbb079 sub_140324820
 *   0x140bbb091 (indirect)
 *   0x140bbb0a1 (indirect)
 *   0x140bbb0d9 (indirect)
 *   0x140bbb0ec (indirect)
 *   0x140bbb0fc (indirect)
 *   0x140bbb102 sub_140b9f9e0
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d69290 u"Engine"
 *   0x141d692a0 u"ConnectionFailed"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141d6928c g_141d6928c arg
 * class: class_141d69868 (slot 78, overrides class_141b91da8::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141d69868 vtable_141d69868 [code]
 * interface:
 *   signature: void class_141d69868__vf78(i64 a0@rcx, v128 a1@xmm1 (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d69868; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64, f0xf0_64, f0x108_64, f0x110_32, f0x114_32 */

struct s_140bbafc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[200];
    uint64_t f0xd0_64; /* struct s_140bbafc0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bbafc0_32) == 216, "");

struct s_140bbafc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[72];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bbafc0_33) == 204, "");

struct s_140bbafc0_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bbafc0_34) == 16, "");

// 0x140bbafc0 class_141d69868__vf78 (348 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void class_141d69868__vf78(struct class_141d69868 *this, uint128_t a2)
{
    uint64_t v1, v3, v4, v9;
    struct s_140bbafc0_34 *v2;
    struct s_140bbafc0_32 *v5, *v6, *v8;
    void *v7, *v11, *v12;
    struct s_140bbafc0_33 *v10;
    uint64_t local_28;
    uint64_t local_20;

    if (*(uint32_u *)(*(uint64_u *)(this->f0xe0_64 + 208) + 200) == 1) {
        if (this->f0x110_32 == 0) {
            v1 = (uint64_t)&g_141a682c0;
        } else {
            v1 = this->f0x108_64;
        }
        if ((uint32_t)_wcsicmp(v1, &g_141d6928c) /* likely */ == 0) {
            v2 = (struct s_140bbafc0_34 *)sub_140395de0(&local_28, u"ConnectionFailed", u"Engine", 0);
            if ((void *)&this->f0x108_64 != v2) {
                v3 = this->f0x108_64;
                if (v3 != 0) {
                    sub_140324820(v3) /* likely */;
                }
                this->f0x108_64 = v2->f0x0_64;
                v2->f0x0_64 = 0;
                this->f0x110_32 = v2->f0x8_32;
                this->f0x114_32 = v2->f0xc_32;
                v2->f0x8_64 = 0;
            }
            local_20 = 0;
            v4 = local_28;
            if (v4 != 0) {
                sub_140324820(v4) /* likely */;
            }
            return;
        }
    }
    v5 = (struct s_140bbafc0_32 *)this->f0xe0_64;
    VCALL(v5, 90)(v5) /* likely */;
    v6 = (struct s_140bbafc0_32 *)this->f0xe0_64;
    VCALL(v6, 89)(v6) /* likely */;
    v7 = (void *)this->f0xf0_64;
    if (v7 == NULL) {
        sub_140b9f9e0();
        return;
    }
    v8 = (struct s_140bbafc0_32 *)this->f0xe0_64;
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v10 = (struct s_140bbafc0_33 *)v8->f0xd0_64;
        if (v10 == NULL) {
            v9 = 0;
        } else {
            v9 = v10->f0x78_64;
        }
    }
    VCALL(v7, 90)(v7, a2) /* likely */;
    v11 = (void *)this->f0xf0_64;
    VCALL(v11, 88)(v11, v9) /* likely */;
    v12 = (void *)this->f0xf0_64;
    VCALL(v12, 89)(v12) /* likely */;
    sub_140b9f9e0();
    return;
}
