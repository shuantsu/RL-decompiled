/* class_141ceea18::vf13 @ 0x140957170
 * name: class_141ceea18::vf13 (vtable); C name class_141ceea18__vf13
 * 680 bytes, 23 blocks, 163 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140957183 sub_1403b6a50
 *   0x140957195 (indirect)
 *   0x1409571ae (indirect)
 *   0x1409571bb sub_140944f20
 *   0x1409571ca sub_140944f20
 *   0x1409571d9 sub_140944f20
 *   0x1409571e8 sub_140944f20
 *   0x1409571fa (indirect)
 *   0x140957211 (indirect)
 *   0x140957248 sub_14043afe0
 *   0x14095725a (indirect)
 *   0x14095726a (indirect)
 *   0x14095727a sub_14038f7b0
 *   0x140957287 sub_14038f7b0
 *   0x140957294 sub_14038f7b0
 *   0x1409572a1 sub_14038f7b0
 *   0x1409572ae sub_140314130
 *   0x1409572e3 (indirect)
 *   0x140957301 (indirect)
 *   0x14095733f (indirect)
 *   0x140957358 (indirect)
 *   0x140957368 (indirect)
 *   0x140957378 (indirect)
 *   0x140957388 (indirect)
 *   0x140957398 (indirect)
 *   0x1409573a5 sub_14043afe0
 *   0x1409573b4 sub_14043afe0
 *   0x1409573c3 sub_14043afe0
 *   0x1409573dc sub_14046a2e0
 *   0x140957401 GetOutermost
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ceea18 (slot 13, overrides sub_1403b6a50) [likely]
 * vtable slots:
 *   slot 13 of 0x141ceea18 vtable_141ceea18 [code]
 * interface:
 *   signature: i64@rax class_141ceea18__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, rsi, rdi, r8, r9, r13, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140957170_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[12];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[28];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140957170_1) == 80, "");

struct class_141ceea18; /* likely: a class, its layout is in types.h; fields used here: f0x10_32 */

struct s_14038f7b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140314130_0; /* likely: accessed elsewhere (types.h) */

struct s_140957170_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140957170_32) == 84, "");

struct s_140957170_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140957170_33) == 300, "");

// 0x140957170 class_141ceea18__vf13 (680 bytes)
// likely: the result (heuristic)
uint64_t class_141ceea18__vf13(struct class_141ceea18 *this, struct s_140957170_1 *a2)
{
    void *v1, *v3, *v6;
    struct s_140957170_32 *v2;
    int32_t v4, v5, v7, v8;
    uint32_t v9;
    struct s_140957170_33 *v10;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    sub_1403b6a50(this, a2);
    VCALL(a2, 7)(a2, (void *)this + 136) /* likely */;
    if ((int32_t)a2->f0x8_32 >= 575) {
        VCALL(a2, 7)(a2, (void *)this + 144) /* likely */;
    }
    sub_140944f20(a2, (void *)this + 176) /* likely */;
    sub_140944f20(a2, (void *)this + 204) /* likely */;
    sub_140944f20(a2, (void *)this + 232) /* likely */;
    sub_140944f20(a2, (void *)this + 260) /* likely */;
    VCALL(a2, 7)(a2, (void *)this + 288) /* likely */;
    if ((int32_t)a2->f0x8_32 <= 495) {
        VCALL(a2, 7)(a2, shadow_0) /* likely */;
    }
    if (a2->f0x18_32 == 0 && a2->f0x1c_32 == 0) {
        sub_14043afe0(a2, (void *)this + 120);
        VCALL(a2, 7)(a2, (void *)this + 152) /* likely */;
        VCALL(a2, 7)(a2, (void *)this + 168) /* likely */;
        v1 = (void *)this + 304;
        v2 = (struct s_140957170_32 *)sub_140314130(sub_14038f7b0(sub_14038f7b0(sub_14038f7b0(sub_14038f7b0(a2, v1), (void *)this + 320), (void *)this + 344), (void *)this + 376), (void *)this + 360);
        if (v2->f0x50_32 == 0) {
            VCALL(v2, 1)(v2, (void *)this + 336, 4) /* likely */;
        } else {
            v3 = (void *)this + 339;
            v4 = 3;
            do {
                VCALL(v2, 1)(v2, v3, 1) /* likely */;
                v5 = v4 - 1;
                v3 = v3 - 1;
                v4 = v5;
            } while (v4 > -1);
        }
        if (v2->f0x50_32 == 0) {
            VCALL(v2, 1)(v2, (void *)this + 392, 4) /* likely */;
        } else {
            v6 = (void *)this + 395;
            v7 = 3;
            do {
                VCALL(v2, 1)(v2, v6, 1) /* likely */;
                v8 = v7 - 1;
                v6 = v6 - 1;
                v7 = v8;
            } while (v7 > -1);
        }
        VCALL(a2, 7)(a2, (void *)this + 296) /* likely */;
        VCALL(a2, 7)(a2, (void *)this + 400) /* likely */;
        VCALL(a2, 7)(a2, (void *)this + 408) /* likely */;
        VCALL(a2, 7)(a2, (void *)this + 416) /* likely */;
        sub_14043afe0(a2, (void *)this + 536);
        sub_14043afe0(a2, (void *)this + 552);
        sub_14043afe0(a2, (void *)this + 568);
    }
    sub_14046a2e0(a2, (void *)this + 912);
    v9 = this->f0x10_32;
    if ((v9 >> 9) & 1 || a2->f0x2c_32 == 0) {
        v10 = (struct s_140957170_33 *)(uint64_t)v9;
    } else {
        a2->f0x4c_32 = 1;
        v10 = (struct s_140957170_33 *)GetOutermost(this);
        v10->f0x128_32 = v10->f0x128_32 | 0x20000;
    }
    return (uint64_t)v10;
}
