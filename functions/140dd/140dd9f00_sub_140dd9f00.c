/* sub_140dd9f00 @ 0x140dd9f00
 * 793 bytes, 10 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dda02d (indirect)
 *   0x140dda0e5 (indirect)
 *   0x140dda180 (indirect)
 *   0x140dda1e3 (indirect)
 *   0x140dda1f6 (indirect)
 *   0x140dda1ff __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e47ae0 u"SetOutputMatrix (mono)"
 *   0x141e47b10 u"SetOutputMatrix (stereo)"
 *   0x141e47b48 u"SetOutputMatrix (4 channel)"
 *   0x141e47b80 u"SetOutputMatrix (6 channel)"
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * class: class_141e48388 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_140dd9f00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dd9f00_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd9f00_1) == 24, "");

struct class_141e48388; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x48_64, f0x5c_64, f0x80_64 */

struct s_140dd9f00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd9f00_32) == 116, "");

struct s_140dd9f00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[656];
    uint64_t f0x290_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd9f00_33) == 664, "");

// 0x140dd9f00 sub_140dd9f00 (793 bytes)
// likely: the result (heuristic)
uint64_t sub_140dd9f00(struct class_141e48388 *this, struct s_140dd9f00_1 *a2)
{
    uint64_t v1, v6, v7, v8;
    uint32_t v2, v4, v9, v11, v12, v15, v16;
    void *v3, *v5, *v10, *v13, *v14;
    uint8_t local_d8[48];
    uint8_t local_a8[32];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[20];
    uint8_t local_54[12];
    uint128_t local_48;
    uint32_t local_38;
    uint64_t local_34;
    uint64_t local_2c;
    uint64_t local_24;
    uint32_t local_1c;

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_d8;
    v2 = *(uint32_u *)(this->f0x80_64 + 112);
    if (v2 == 1) {
        v3 = (void *)this->f0x38_64;
        v4 = a2->f0x14_32;
        v5 = (void *)this->f0x48_64;
        *(uint128_u *)local_a8 = *(uint128_u *)a2;
        *(uint32_u *)&local_a8[16] = a2->f0x10_32;
        *(uint32_u *)&local_a8[20] = v4;
        v6 = *(uint64_u *)(*(uint64_u *)v3 + 656);
        VCALL(v5, 16)(v5, this->f0x5c_64, 1, 6, local_a8, 0, /*out rax*/ &v7) /* likely */;
        v8 = (uint64_t)u"SetOutputMatrix (mono)";
    } else if (v2 == 2) {
        v9 = a2->f0x4_32;
        v3 = (void *)this->f0x38_64;
        v10 = (void *)this->f0x48_64;
        *(uint32_u *)local_a8 = a2->f0x0_32;
        v11 = a2->f0xc_32;
        *(uint32_u *)&local_a8[24] = v11;
        *(uint32_u *)&local_a8[28] = v11;
        *(uint32_u *)local_88 = a2->f0x10_32;
        *(uint32_u *)&local_88[12] = a2->f0x14_32;
        *(uint32_u *)&local_a8[12] = v9;
        *(uint64_u *)&local_a8[4] = 0;
        *(uint64_u *)&local_a8[16] = 0;
        *(uint64_u *)&local_88[4] = 0;
        v6 = *(uint64_u *)(*(uint64_u *)v3 + 656);
        VCALL(v10, 16)(v10, this->f0x5c_64, 2, 6, local_a8, 0, /*out rax*/ &v7) /* likely */;
        v8 = (uint64_t)u"SetOutputMatrix (stereo)";
    } else if (v2 == 4) {
        v12 = a2->f0xc_32;
        v3 = (void *)this->f0x38_64;
        v13 = (void *)this->f0x48_64;
        *(uint32_u *)local_a8 = a2->f0x0_32;
        *(uint32_u *)&local_a8[20] = a2->f0x4_32;
        *(uint128_u *)local_88 = 0;
        *(uint32_u *)&local_68[8] = a2->f0x10_32;
        *(uint32_u *)&local_54[8] = a2->f0x14_32;
        *(uint64_u *)&local_a8[4] = 0;
        *(uint64_u *)&local_a8[12] = 0;
        *(uint64_u *)&local_a8[24] = 0;
        *(uint64_u *)local_68 = 0;
        *(uint64_u *)&local_68[12] = 0;
        *(uint64_u *)local_54 = 0;
        *(uint128_u *)local_78 = ((uint128_t)v12 << 96) | (((uint128_t)v12 << 64) | (((uint64_t)v12 << 32) | v12));
        v6 = *(uint64_u *)(*(uint64_u *)v3 + 656);
        VCALL(v13, 16)(v13, this->f0x5c_64, 4, 6, local_a8, 0, /*out rax*/ &v7) /* likely */;
        v8 = (uint64_t)u"SetOutputMatrix (4 channel)";
    } else {
        if (v2 != 6) {
            return v1;
        }
        v3 = (void *)this->f0x38_64;
        v14 = (void *)this->f0x48_64;
        *(uint32_u *)local_a8 = a2->f0x0_32;
        *(uint32_u *)&local_a8[28] = a2->f0x4_32;
        *(uint32_u *)&local_78[8] = a2->f0x8_32;
        *(uint32_u *)local_54 = a2->f0xc_32;
        local_48 = 0;
        v15 = a2->f0x14_32;
        *(uint128_u *)local_88 = 0;
        *(uint128_u *)local_68 = 0;
        v16 = a2->f0x10_32;
        local_1c = v15;
        local_38 = v16;
        *(uint64_u *)&local_a8[4] = 0;
        *(uint64_u *)&local_a8[12] = 0;
        *(uint64_u *)&local_a8[20] = 0;
        *(uint64_u *)local_78 = 0;
        *(uint32_u *)&local_78[12] = 0;
        *(uint32_u *)&local_68[16] = 0;
        *(uint64_u *)&local_54[4] = 0;
        local_34 = 0;
        local_2c = 0;
        local_24 = 0;
        v6 = *(uint64_u *)(*(uint64_u *)v3 + 656);
        VCALL(v14, 16)(v14, this->f0x5c_64, 6, 6, local_a8, 0, /*out rax*/ &v7) /* likely */;
        v8 = (uint64_t)u"SetOutputMatrix (6 channel)";
    }
    v1 = ((fn_t)v6)(v3, v8, (uint32_t)v7) /* likely */;
    return v1;
}
