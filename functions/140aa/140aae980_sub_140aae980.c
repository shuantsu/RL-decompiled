/* sub_140aae980 @ 0x140aae980
 * 444 bytes, 23 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aaea0b sub_140afc070
 *   0x140aaea17 sub_140afe170
 *   0x140aaea5f sub_140a5acf0
 * structure: 18 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x142508d60 g_142508d60 read|write 8
 * interface:
 *   signature: i32@rax sub_140aae980(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140aae980_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1352];
    uint32_t f0x548_32;
    uint8_t _pad_0x54c[180];
    uint64_t f0x600_64; /* pointer */
    uint8_t _pad_0x608[3296];
    uint8_t f0x12e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aae980_0) == 4841, "");

struct s_140aae980_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140aae980_32 * */
    uint64_t f0x10_64; /* struct s_140aae980_33 * */
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[32];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aae980_1) == 88, "");

struct s_140aae980_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            uint8_t f0x90_8;
            uint8_t _pad_0x91[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint32_t f0x90_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aae980_32) == 148, "");

struct s_140aae980_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140aae980_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aae980_33) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140aae980_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140aae980_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aae980_34) == 136, "");

// 0x140aae980 sub_140aae980 (444 bytes)
// likely: the result (heuristic)
int32_t sub_140aae980(struct s_140aae980_0 *a1, struct s_140aae980_1 *a2)
{
    uint32_t v1;
    struct s_140aae980_33 *v2;
    void *v3;
    struct s_140aae980_32 *v4;
    struct s_140aae980_34 *v5;
    uint64_t v6, v8;
    int64_t v7, v9;
    uint8_t local_48[64];

    if ((a1->f0x12e8_8 & 2) == 0) {
        return 0;
    }
    if (a1->f0x548_32 != 0) {
        return 0;
    }
    if ((*(uint8_t *)(a2->f0x8_64 + 144) & 0x20) == 0) {
        return 0;
    }
    if ((*(uint32_u *)(a1->f0x600_64 + ((int64_t)(int32_t)a2->f0x30_32 << 2)) & 0x100) != 0) {
        return 1;
    }
    v1 = a2->f0x54_32;
    if ((v1 >> 26) & 1) {
        return 1;
    }
    if ((v1 >> 27) & 1) {
        return 0;
    }
    v2 = (struct s_140aae980_33 *)a2->f0x10_64;
    if (v2 != NULL) {
        v3 = *(ptr_u *)&g_142508d60;
        if (v3 == NULL) {
            *(uint64_u *)&g_142508d60 = sub_140afc070(u"Engine");
            sub_140afe170();
            v3 = *(ptr_u *)&g_142508d60;
            if (v3 == NULL) {
                v4 = (struct s_140aae980_32 *)a2->f0x8_64;
                if (v4 == NULL) {
                    return (uint64_t)v4;
                }
                return (v4->f0x90_32 >> 10) & 1;
            }
        }
        v5 = (struct s_140aae980_34 *)v2->f0x50_64;
        while (v5 != NULL) {
            if (v5 != v3) goto continue_140aaea3e;
            v4 = (struct s_140aae980_32 *)a2->f0x8_64;
            if (v4 == NULL) {
                return (uint64_t)v4;
            }
            return (v4->f0x90_32 >> 10) & 1;
        continue_140aaea3e:
            v5 = (struct s_140aae980_34 *)v5->f0x80_64;
        }
    }
    if ((uint32_t)sub_140a5acf0(a2, local_48, (void *)a1 + 5052) == 0) {
        return 0;
    }
    v6 = (uint64_t)local_48;
    v7 = 0;
    for (;;) {
        v8 = v6;
        v9 = 0;
        do {
            if (as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)((void *)v2 + 208 - (uint64_t)local_48 + v8) - *(float_u *)v8) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.0001f) {
                return 1;
            }
            v9 = v9 + 1;
            v8 = v8 + 4;
        } while (v9 < 4);
        v7 = v7 + 1;
        if (v7 >= 4) {
            return 0;
        }
        v6 = v6 + 16;
    }
}
