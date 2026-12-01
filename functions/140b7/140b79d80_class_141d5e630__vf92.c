/* class_141d5e630::vf92 @ 0x140b79d80
 * name: class_141d5e630::vf92 (vtable); C name class_141d5e630__vf92
 * 174 bytes, 7 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b79db3 sub_140324c10
 *   0x140b79de2 sub_140375a70
 *   0x140b79e03 sub_1404647c0
 *   0x140b79e21 sub_140b947f0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d5e630 (slot 92, overrides class_141b842f8::vf92) [likely]
 * vtable slots:
 *   slot 92 of 0x141d5e630 vtable_141d5e630 [code]
 * interface:
 *   signature: i64@rax class_141d5e630__vf92(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b79d80_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b79d80_2) == 16, "");

struct class_141d5e630; /* likely: a class, its layout is in types.h; fields used here: f0x278_64 */

struct s_140b79d80_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[436];
            uint8_t f0x1b4_8;
            uint8_t _pad_0x1b5[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[436];
            uint32_t f0x1b4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b79d80_1) == 440, "");

struct s_140b947f0_0; /* likely: accessed elsewhere (types.h) */

// 0x140b79d80 class_141d5e630__vf92 (174 bytes)
// likely: the result (heuristic)
uint64_t class_141d5e630__vf92(struct class_141d5e630 *this, struct s_140b79d80_1 *a2, struct s_140b79d80_2 *a3)
{
    int32_t v1;
    uint64_t v2, v3;
    uint128_t v4;
    struct s_140b947f0_0 *v5;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a3->f0xc_32;
    a3->f0x8_32 = 0;
    if (v1 > -1) {
        v2 = (uint32_t)v1;
    } else {
        a3->f0xc_32 = 0;
        v3 = a3->f0x0_64;
        if (v3 == 0) {
            v2 = (uint32_t)v1;
        } else {
            v2 = sub_140324c10(v3, 0, 8) /* likely */;
            a3->f0x0_64 = v2;
        }
    }
    if ((int8_t)a2->f0x1b4_8 <= -1) {
        v4 = sub_140375a70(0, *(uint128_u *)((void *)this + 224), *(uint128_u *)((void *)this + 240), *(uint128_u *)((void *)this + 256), /*out rax*/ &v2);
        local_58 = v4;
        local_48 = __clobbered_xmm1;
        local_38 = __clobbered_xmm2;
        local_28 = __clobbered_xmm3;
        sub_1404647c0(a2, &local_58);
        a2->f0x1b4_32 = a2->f0x1b4_32 & 0xfffffffd;
        v5 = (struct s_140b947f0_0 *)this->f0x278_64;
        if (v5 != NULL) {
            v2 = sub_140b947f0(v5, a2, a3);
        }
    }
    return v2;
}
